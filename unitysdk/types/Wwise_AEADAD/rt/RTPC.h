#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ba/BaseType.h"

#define AK_WWISE_RTPC_CTOR_OFFSET UNITYSDK_OFFSET(0x217159F0)
#define AK_WWISE_RTPC_GET_OBJECTREFERENCE_OFFSET UNITYSDK_OFFSET(0x217155F0)
#define AK_WWISE_RTPC_SET_OBJECTREFERENCE_OFFSET UNITYSDK_OFFSET(0x21715600)
#define AK_WWISE_RTPC_GET_WWISEOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x21715670)
#define AK_WWISE_RTPC_SETVALUE_OFFSET UNITYSDK_OFFSET(0x21715680)
#define AK_WWISE_RTPC_GETVALUE_OFFSET UNITYSDK_OFFSET(0x21715760)
#define AK_WWISE_RTPC_SETGLOBALVALUE_OFFSET UNITYSDK_OFFSET(0x21715860)
#define AK_WWISE_RTPC_GETGLOBALVALUE_OFFSET UNITYSDK_OFFSET(0x217159E0)

namespace AK::Wwise {
namespace offsets {
struct RTPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46885u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WwiseObjectReference = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217159F0u;
    static constexpr ::std::uintptr_t kRva_get_ObjectReference = 0x217155F0u;
    static constexpr int kSlot_get_ObjectReference = 4;
    static constexpr ::std::uintptr_t kRva_set_ObjectReference = 0x21715600u;
    static constexpr int kSlot_set_ObjectReference = 5;
    static constexpr ::std::uintptr_t kRva_get_WwiseObjectType = 0x21715670u;
    static constexpr int kSlot_get_WwiseObjectType = 6;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x21715680u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x21715760u;
    static constexpr ::std::uintptr_t kRva_SetGlobalValue = 0x21715860u;
    static constexpr ::std::uintptr_t kRva_GetGlobalValue = 0x217159E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RTPC_TypeDefinitionIndex = 46885u;
#pragma pack(push, 1)
class RTPC : public ::AK::Wwise::BaseType {
public:
    ::WwiseRtpcReference* WwiseObjectReference; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217159F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_RTPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_RTPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjectReference = ::WwiseObjectReference* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectReference { static constexpr ::std::uintptr_t rva = 0x217155F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ObjectReference"; using Fn = Fn_get_ObjectReference; };
    ::WwiseObjectReference* get_ObjectReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_RTPC_GET_OBJECTREFERENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::WwiseObjectReference* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_RTPC_GET_OBJECTREFERENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::WwiseObjectReference* CallVirtual_get_ObjectReference() {
        return ::unitysdk::invoke_virtual<::WwiseObjectReference*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ObjectReference = ::System::Void (*)(void*, ::WwiseObjectReference*, const ::MethodInfo*);
    struct Hook_set_ObjectReference { static constexpr ::std::uintptr_t rva = 0x21715600u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_ObjectReference"; using Fn = Fn_set_ObjectReference; };
    ::System::Void set_ObjectReference(::WwiseObjectReference* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_RTPC_SET_OBJECTREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::WwiseObjectReference*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_RTPC_SET_OBJECTREFERENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ObjectReference(::WwiseObjectReference* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_WwiseObjectType = ::WwiseObjectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_WwiseObjectType { static constexpr ::std::uintptr_t rva = 0x21715670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_WwiseObjectType"; using Fn = Fn_get_WwiseObjectType; };
    ::WwiseObjectType get_WwiseObjectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_RTPC_GET_WWISEOBJECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::WwiseObjectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_RTPC_GET_WWISEOBJECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::WwiseObjectType CallVirtual_get_WwiseObjectType() {
        return ::unitysdk::invoke_virtual<::WwiseObjectType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x21715680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::UnityEngine::GameObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_RTPC_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_RTPC_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetValue = ::System::Single (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x21715760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::System::Single GetValue(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_RTPC_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_RTPC_GETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetGlobalValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetGlobalValue { static constexpr ::std::uintptr_t rva = 0x21715860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGlobalValue"; using Fn = Fn_SetGlobalValue; };
    ::System::Void SetGlobalValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_RTPC_SETGLOBALVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_RTPC_SETGLOBALVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGlobalValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetGlobalValue { static constexpr ::std::uintptr_t rva = 0x217159E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalValue"; using Fn = Fn_GetGlobalValue; };
    ::System::Single GetGlobalValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_RTPC_GETGLOBALVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_RTPC_GETGLOBALVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RTPC) == 0x28, "RTPC size mismatch");
static_assert(offsetof(RTPC, WwiseObjectReference) == 0x20, "RTPC.WwiseObjectReference offset mismatch");
UNITYSDK_DIAG_POP
} // namespace AK::Wwise
