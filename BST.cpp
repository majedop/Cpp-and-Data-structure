

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter node values: ";

    for (int i = 0; i < n; i++)
    {
        cin >> val;
        root = insert(root, val);
    }

    cout << "\nInorder: ";
    inorder(root);

    cout << "\nPreorder: ";
    preorder(root);

    cout << "\nPostorder: ";
    postorder(root);

    cout << "\n\nEnter value to search: ";
    cin >> searchVal;

    if (BST(root, searchVal))
        cout << "Value Found";
    else
        cout << "Value Not Found";

    return 0;
}
