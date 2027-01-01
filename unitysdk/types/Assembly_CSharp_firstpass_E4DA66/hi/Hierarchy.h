#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ROOTMOTION_HIERARCHY_CTOR_OFFSET UNITYSDK_OFFSET(0xBA63250)
#define ROOTMOTION_HIERARCHY_HIERARCHYISVALID_OFFSET UNITYSDK_OFFSET(0xBA62810)
#define ROOTMOTION_HIERARCHY_CONTAINSDUPLICATE_OFFSET UNITYSDK_OFFSET(0xBA60480)
#define ROOTMOTION_HIERARCHY_ISANCESTOR_OFFSET UNITYSDK_OFFSET(0xBA5B7A0)
#define ROOTMOTION_HIERARCHY_CONTAINSCHILD_OFFSET UNITYSDK_OFFSET(0xBA628E0)
#define ROOTMOTION_HIERARCHY_ADDANCESTORS_OFFSET UNITYSDK_OFFSET(0xBA62B00)
#define ROOTMOTION_HIERARCHY_GETANCESTOR_OFFSET UNITYSDK_OFFSET(0xBA62E00)
#define ROOTMOTION_HIERARCHY_GETFIRSTCOMMONANCESTOR_OFFSET UNITYSDK_OFFSET(0xBA62E80)
#define ROOTMOTION_HIERARCHY_GETFIRSTCOMMONANCESTOR_OFFSET_2 UNITYSDK_OFFSET(0xBA62FA0)
#define ROOTMOTION_HIERARCHY_GETFIRSTCOMMONANCESTORRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBA631D0)
#define ROOTMOTION_HIERARCHY_ISCOMMONANCESTOR_OFFSET UNITYSDK_OFFSET(0xBA63090)

namespace RootMotion {
namespace offsets {
struct Hierarchy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47832u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA63250u;
    static constexpr ::std::uintptr_t kRva_HierarchyIsValid = 0xBA62810u;
    static constexpr ::std::uintptr_t kRva_ContainsDuplicate = 0xBA60480u;
    static constexpr ::std::uintptr_t kRva_IsAncestor = 0xBA5B7A0u;
    static constexpr ::std::uintptr_t kRva_ContainsChild = 0xBA628E0u;
    static constexpr ::std::uintptr_t kRva_AddAncestors = 0xBA62B00u;
    static constexpr ::std::uintptr_t kRva_GetAncestor = 0xBA62E00u;
    static constexpr ::std::uintptr_t kRva_GetFirstCommonAncestor = 0xBA62E80u;
    static constexpr ::std::uintptr_t kRva_GetFirstCommonAncestor_2 = 0xBA62FA0u;
    static constexpr ::std::uintptr_t kRva_GetFirstCommonAncestorRecursive = 0xBA631D0u;
    static constexpr ::std::uintptr_t kRva_IsCommonAncestor = 0xBA63090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Hierarchy_TypeDefinitionIndex = 47832u;
#pragma pack(push, 1)
class Hierarchy : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA63250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_HIERARCHY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_HIERARCHY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HierarchyIsValid = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_HierarchyIsValid { static constexpr ::std::uintptr_t rva = 0xBA62810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HierarchyIsValid"; using Fn = Fn_HierarchyIsValid; };
    static ::System::Boolean HierarchyIsValid(::Il2CppArray<::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_HIERARCHY_HIERARCHYISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_HIERARCHY_HIERARCHYISVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ContainsDuplicate = ::UnityEngine::Object* (*)(::Il2CppArray<::UnityEngine::Object*>*, const ::MethodInfo*);
    struct Hook_ContainsDuplicate { static constexpr ::std::uintptr_t rva = 0xBA60480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsDuplicate"; using Fn = Fn_ContainsDuplicate; };
    static ::UnityEngine::Object* ContainsDuplicate(::Il2CppArray<::UnityEngine::Object*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_HIERARCHY_CONTAINSDUPLICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(::Il2CppArray<::UnityEngine::Object*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_HIERARCHY_CONTAINSDUPLICATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAncestor = ::System::Boolean (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IsAncestor { static constexpr ::std::uintptr_t rva = 0xBA5B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAncestor"; using Fn = Fn_IsAncestor; };
    static ::System::Boolean IsAncestor(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_HIERARCHY_ISANCESTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_HIERARCHY_ISANCESTOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ContainsChild = ::System::Boolean (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_ContainsChild { static constexpr ::std::uintptr_t rva = 0xBA628E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsChild"; using Fn = Fn_ContainsChild; };
    static ::System::Boolean ContainsChild(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_HIERARCHY_CONTAINSCHILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_HIERARCHY_CONTAINSCHILD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddAncestors = ::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Transform*>**, const ::MethodInfo*);
    struct Hook_AddAncestors { static constexpr ::std::uintptr_t rva = 0xBA62B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAncestors"; using Fn = Fn_AddAncestors; };
    static ::System::Void AddAncestors(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::Il2CppArray<::UnityEngine::Transform*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_HIERARCHY_ADDANCESTORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Transform*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_HIERARCHY_ADDANCESTORS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAncestor = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAncestor { static constexpr ::std::uintptr_t rva = 0xBA62E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAncestor"; using Fn = Fn_GetAncestor; };
    static ::UnityEngine::Transform* GetAncestor(::UnityEngine::Transform* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_HIERARCHY_GETANCESTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_HIERARCHY_GETANCESTOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFirstCommonAncestor = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetFirstCommonAncestor { static constexpr ::std::uintptr_t rva = 0xBA62E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstCommonAncestor"; using Fn = Fn_GetFirstCommonAncestor; };
    static ::UnityEngine::Transform* GetFirstCommonAncestor(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_HIERARCHY_GETFIRSTCOMMONANCESTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_HIERARCHY_GETFIRSTCOMMONANCESTOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFirstCommonAncestor_2 = ::UnityEngine::Transform* (*)(::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_GetFirstCommonAncestor_2 { static constexpr ::std::uintptr_t rva = 0xBA62FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstCommonAncestor"; using Fn = Fn_GetFirstCommonAncestor_2; };
    static ::UnityEngine::Transform* GetFirstCommonAncestor_2(::Il2CppArray<::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_HIERARCHY_GETFIRSTCOMMONANCESTOR_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_HIERARCHY_GETFIRSTCOMMONANCESTOR_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFirstCommonAncestorRecursive = ::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_GetFirstCommonAncestorRecursive { static constexpr ::std::uintptr_t rva = 0xBA631D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstCommonAncestorRecursive"; using Fn = Fn_GetFirstCommonAncestorRecursive; };
    static ::UnityEngine::Transform* GetFirstCommonAncestorRecursive(::UnityEngine::Transform* a1, ::Il2CppArray<::UnityEngine::Transform*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_HIERARCHY_GETFIRSTCOMMONANCESTORRECURSIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_HIERARCHY_GETFIRSTCOMMONANCESTORRECURSIVE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsCommonAncestor = ::System::Boolean (*)(::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_IsCommonAncestor { static constexpr ::std::uintptr_t rva = 0xBA63090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCommonAncestor"; using Fn = Fn_IsCommonAncestor; };
    static ::System::Boolean IsCommonAncestor(::UnityEngine::Transform* a1, ::Il2CppArray<::UnityEngine::Transform*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_HIERARCHY_ISCOMMONANCESTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_HIERARCHY_ISCOMMONANCESTOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Hierarchy) == 0x10, "Hierarchy size mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion
