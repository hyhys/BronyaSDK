#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ba/BaseGroupType.h"

#define AK_WWISE_SWITCH_CTOR_OFFSET UNITYSDK_OFFSET(0x21715E20)
#define AK_WWISE_SWITCH_GET_OBJECTREFERENCE_OFFSET UNITYSDK_OFFSET(0x21715C70)
#define AK_WWISE_SWITCH_SET_OBJECTREFERENCE_OFFSET UNITYSDK_OFFSET(0x21715C80)
#define AK_WWISE_SWITCH_GET_WWISEOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x21715CF0)
#define AK_WWISE_SWITCH_GET_WWISEOBJECTGROUPTYPE_OFFSET UNITYSDK_OFFSET(0x21715D00)
#define AK_WWISE_SWITCH_SETVALUE_OFFSET UNITYSDK_OFFSET(0x21715D10)

namespace AK::Wwise {
namespace offsets {
struct Switch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46887u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WwiseObjectReference = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21715E20u;
    static constexpr ::std::uintptr_t kRva_get_ObjectReference = 0x21715C70u;
    static constexpr int kSlot_get_ObjectReference = 4;
    static constexpr ::std::uintptr_t kRva_set_ObjectReference = 0x21715C80u;
    static constexpr int kSlot_set_ObjectReference = 5;
    static constexpr ::std::uintptr_t kRva_get_WwiseObjectType = 0x21715CF0u;
    static constexpr int kSlot_get_WwiseObjectType = 6;
    static constexpr ::std::uintptr_t kRva_get_WwiseObjectGroupType = 0x21715D00u;
    static constexpr int kSlot_get_WwiseObjectGroupType = 9;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x21715D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Switch_TypeDefinitionIndex = 46887u;
#pragma pack(push, 1)
class Switch : public ::AK::Wwise::BaseGroupType {
public:
    ::WwiseSwitchReference* WwiseObjectReference; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21715E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_SWITCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_SWITCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjectReference = ::WwiseObjectReference* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectReference { static constexpr ::std::uintptr_t rva = 0x21715C70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ObjectReference"; using Fn = Fn_get_ObjectReference; };
    ::WwiseObjectReference* get_ObjectReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_SWITCH_GET_OBJECTREFERENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::WwiseObjectReference* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_SWITCH_GET_OBJECTREFERENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::WwiseObjectReference* CallVirtual_get_ObjectReference() {
        return ::unitysdk::invoke_virtual<::WwiseObjectReference*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ObjectReference = ::System::Void (*)(void*, ::WwiseObjectReference*, const ::MethodInfo*);
    struct Hook_set_ObjectReference { static constexpr ::std::uintptr_t rva = 0x21715C80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_ObjectReference"; using Fn = Fn_set_ObjectReference; };
    ::System::Void set_ObjectReference(::WwiseObjectReference* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_SWITCH_SET_OBJECTREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::WwiseObjectReference*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_SWITCH_SET_OBJECTREFERENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ObjectReference(::WwiseObjectReference* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_WwiseObjectType = ::WwiseObjectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_WwiseObjectType { static constexpr ::std::uintptr_t rva = 0x21715CF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_WwiseObjectType"; using Fn = Fn_get_WwiseObjectType; };
    ::WwiseObjectType get_WwiseObjectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_SWITCH_GET_WWISEOBJECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::WwiseObjectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_SWITCH_GET_WWISEOBJECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::WwiseObjectType CallVirtual_get_WwiseObjectType() {
        return ::unitysdk::invoke_virtual<::WwiseObjectType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_WwiseObjectGroupType = ::WwiseObjectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_WwiseObjectGroupType { static constexpr ::std::uintptr_t rva = 0x21715D00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_WwiseObjectGroupType"; using Fn = Fn_get_WwiseObjectGroupType; };
    ::WwiseObjectType get_WwiseObjectGroupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_SWITCH_GET_WWISEOBJECTGROUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::WwiseObjectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_SWITCH_GET_WWISEOBJECTGROUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::WwiseObjectType CallVirtual_get_WwiseObjectGroupType() {
        return ::unitysdk::invoke_virtual<::WwiseObjectType>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x21715D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AK_WWISE_SWITCH_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AK_WWISE_SWITCH_SETVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Switch) == 0x38, "Switch size mismatch");
static_assert(offsetof(Switch, WwiseObjectReference) == 0x30, "Switch.WwiseObjectReference offset mismatch");
UNITYSDK_DIAG_POP
} // namespace AK::Wwise
