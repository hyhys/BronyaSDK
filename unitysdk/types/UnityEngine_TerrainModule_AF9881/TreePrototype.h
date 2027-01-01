#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TREEPROTOTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x216495B0)
#define UNITYENGINE_TREEPROTOTYPE_GET_PREFAB_OFFSET UNITYSDK_OFFSET(0x21649570)
#define UNITYENGINE_TREEPROTOTYPE_SET_PREFAB_OFFSET UNITYSDK_OFFSET(0x21649580)
#define UNITYENGINE_TREEPROTOTYPE_GET_BENDFACTOR_OFFSET UNITYSDK_OFFSET(0x21649590)
#define UNITYENGINE_TREEPROTOTYPE_SET_BENDFACTOR_OFFSET UNITYSDK_OFFSET(0x216495A0)
#define UNITYENGINE_TREEPROTOTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x216495C0)
#define UNITYENGINE_TREEPROTOTYPE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21649730)
#define UNITYENGINE_TREEPROTOTYPE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x21649690)

namespace UnityEngine {
namespace offsets {
struct TreePrototype_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5346u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Prefab = 0x10u;
    static constexpr ::std::size_t kField_m_BendFactor = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216495B0u;
    static constexpr ::std::uintptr_t kRva_get_prefab = 0x21649570u;
    static constexpr ::std::uintptr_t kRva_set_prefab = 0x21649580u;
    static constexpr ::std::uintptr_t kRva_get_bendFactor = 0x21649590u;
    static constexpr ::std::uintptr_t kRva_set_bendFactor = 0x216495A0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x216495C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21649730u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x21649690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TreePrototype_TypeDefinitionIndex = 5346u;
#pragma pack(push, 1)
class TreePrototype : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* m_Prefab; // 0x10
    ::System::Single m_BendFactor; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216495B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TREEPROTOTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TREEPROTOTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_prefab = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_prefab { static constexpr ::std::uintptr_t rva = 0x21649570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_prefab"; using Fn = Fn_get_prefab; };
    ::UnityEngine::GameObject* get_prefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TREEPROTOTYPE_GET_PREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TREEPROTOTYPE_GET_PREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_prefab = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_prefab { static constexpr ::std::uintptr_t rva = 0x21649580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_prefab"; using Fn = Fn_set_prefab; };
    ::System::Void set_prefab(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TREEPROTOTYPE_SET_PREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TREEPROTOTYPE_SET_PREFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bendFactor = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_bendFactor { static constexpr ::std::uintptr_t rva = 0x21649590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bendFactor"; using Fn = Fn_get_bendFactor; };
    ::System::Single get_bendFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TREEPROTOTYPE_GET_BENDFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TREEPROTOTYPE_GET_BENDFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bendFactor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_bendFactor { static constexpr ::std::uintptr_t rva = 0x216495A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bendFactor"; using Fn = Fn_set_bendFactor; };
    ::System::Void set_bendFactor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TREEPROTOTYPE_SET_BENDFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TREEPROTOTYPE_SET_BENDFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x216495C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TREEPROTOTYPE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TREEPROTOTYPE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21649730u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TREEPROTOTYPE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TREEPROTOTYPE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::TreePrototype*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x21649690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::TreePrototype* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TREEPROTOTYPE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::TreePrototype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TREEPROTOTYPE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TreePrototype) == 0x20, "TreePrototype size mismatch");
static_assert(offsetof(TreePrototype, m_Prefab) == 0x10, "TreePrototype.m_Prefab offset mismatch");
static_assert(offsetof(TreePrototype, m_BendFactor) == 0x18, "TreePrototype.m_BendFactor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
