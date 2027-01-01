#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/js/JSONNode__Enumerator__Type.h"

#define HOUDINIENGINEUNITY_JSONNODE_ENUMERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x10D0)
#define HOUDINIENGINEUNITY_JSONNODE_ENUMERATOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1120)
#define HOUDINIENGINEUNITY_JSONNODE_ENUMERATOR_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x10C0)
#define HOUDINIENGINEUNITY_JSONNODE_ENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1180)
#define HOUDINIENGINEUNITY_JSONNODE_ENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x325C150)

namespace HoudiniEngineUnity {
namespace offsets {
struct JSONNode__Enumerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42302u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x0u;
    static constexpr ::std::size_t kField_m_Object = 0x8u;
    static constexpr ::std::size_t kField_m_Array = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1120u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x10C0u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0x1180u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x325C150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JSONNode__Enumerator_TypeDefinitionIndex = 42302u;
#pragma pack(push, 1)
struct JSONNode__Enumerator {
    using Type = ::HoudiniEngineUnity::JSONNode__Enumerator__Type;
    ::HoudiniEngineUnity::JSONNode__Enumerator__Type type; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::std::uint8_t m_Object[0x28]; // 0x8 (opaque: System.Collections.Generic.Dictionary<System.String, HoudiniEngineUnity.JSONNode>)
    ::std::uint8_t m_Array[0x18]; // 0x30 (opaque: System.Collections.Generic.List<HoudiniEngineUnity.JSONNode>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_ENUMERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_ENUMERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_ENUMERATOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_ENUMERATOR_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x10C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_ENUMERATOR_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_ENUMERATOR_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0x1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::Il2CppObject* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_ENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_ENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x325C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNODE_ENUMERATOR_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNODE_ENUMERATOR_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JSONNode__Enumerator) == 0x48, "JSONNode__Enumerator size mismatch");
static_assert(offsetof(JSONNode__Enumerator, type) == 0x0, "JSONNode__Enumerator.type offset mismatch");
static_assert(offsetof(JSONNode__Enumerator, m_Object) == 0x8, "JSONNode__Enumerator.m_Object offset mismatch");
static_assert(offsetof(JSONNode__Enumerator, m_Array) == 0x30, "JSONNode__Enumerator.m_Array offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
