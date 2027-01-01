#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ww/WwiseGroupValueObjectReference.h"

#define WWISESWITCHREFERENCE_CTOR_OFFSET UNITYSDK_OFFSET(0x217DD7D0)
#define WWISESWITCHREFERENCE_GET_WWISEOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x217DD730)
#define WWISESWITCHREFERENCE_GET_GROUPOBJECTREFERENCE_OFFSET UNITYSDK_OFFSET(0x217DD740)
#define WWISESWITCHREFERENCE_SET_GROUPOBJECTREFERENCE_OFFSET UNITYSDK_OFFSET(0x217DD750)
#define WWISESWITCHREFERENCE_GET_GROUPWWISEOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x217DD7C0)

namespace offsets {
struct WwiseSwitchReference_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46795u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WwiseSwitchGroupReference = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217DD7D0u;
    static constexpr ::std::uintptr_t kRva_get_WwiseObjectType = 0x217DD730u;
    static constexpr int kSlot_get_WwiseObjectType = 5;
    static constexpr ::std::uintptr_t kRva_get_GroupObjectReference = 0x217DD740u;
    static constexpr int kSlot_get_GroupObjectReference = 6;
    static constexpr ::std::uintptr_t kRva_set_GroupObjectReference = 0x217DD750u;
    static constexpr int kSlot_set_GroupObjectReference = 7;
    static constexpr ::std::uintptr_t kRva_get_GroupWwiseObjectType = 0x217DD7C0u;
    static constexpr int kSlot_get_GroupWwiseObjectType = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WwiseSwitchReference_TypeDefinitionIndex = 46795u;
#pragma pack(push, 1)
class WwiseSwitchReference : public ::WwiseGroupValueObjectReference {
public:
    ::WwiseSwitchGroupReference* WwiseSwitchGroupReference; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217DD7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WWISESWITCHREFERENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WWISESWITCHREFERENCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WwiseObjectType = ::WwiseObjectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_WwiseObjectType { static constexpr ::std::uintptr_t rva = 0x217DD730u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_WwiseObjectType"; using Fn = Fn_get_WwiseObjectType; };
    ::WwiseObjectType get_WwiseObjectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WWISESWITCHREFERENCE_GET_WWISEOBJECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::WwiseObjectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WWISESWITCHREFERENCE_GET_WWISEOBJECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::WwiseObjectType CallVirtual_get_WwiseObjectType() {
        return ::unitysdk::invoke_virtual<::WwiseObjectType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_GroupObjectReference = ::WwiseObjectReference* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupObjectReference { static constexpr ::std::uintptr_t rva = 0x217DD740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_GroupObjectReference"; using Fn = Fn_get_GroupObjectReference; };
    ::WwiseObjectReference* get_GroupObjectReference(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WWISESWITCHREFERENCE_GET_GROUPOBJECTREFERENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::WwiseObjectReference* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WWISESWITCHREFERENCE_GET_GROUPOBJECTREFERENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::WwiseObjectReference* CallVirtual_get_GroupObjectReference() {
        return ::unitysdk::invoke_virtual<::WwiseObjectReference*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_GroupObjectReference = ::System::Void (*)(void*, ::WwiseObjectReference*, const ::MethodInfo*);
    struct Hook_set_GroupObjectReference { static constexpr ::std::uintptr_t rva = 0x217DD750u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_GroupObjectReference"; using Fn = Fn_set_GroupObjectReference; };
    ::System::Void set_GroupObjectReference(::WwiseObjectReference* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WWISESWITCHREFERENCE_SET_GROUPOBJECTREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::WwiseObjectReference*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WWISESWITCHREFERENCE_SET_GROUPOBJECTREFERENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_GroupObjectReference(::WwiseObjectReference* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_GroupWwiseObjectType = ::WwiseObjectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupWwiseObjectType { static constexpr ::std::uintptr_t rva = 0x217DD7C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_GroupWwiseObjectType"; using Fn = Fn_get_GroupWwiseObjectType; };
    ::WwiseObjectType get_GroupWwiseObjectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WWISESWITCHREFERENCE_GET_GROUPWWISEOBJECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::WwiseObjectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WWISESWITCHREFERENCE_GET_GROUPWWISEOBJECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::WwiseObjectType CallVirtual_get_GroupWwiseObjectType() {
        return ::unitysdk::invoke_virtual<::WwiseObjectType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WwiseSwitchReference) == 0x38, "WwiseSwitchReference size mismatch");
static_assert(offsetof(WwiseSwitchReference, WwiseSwitchGroupReference) == 0x30, "WwiseSwitchReference.WwiseSwitchGroupReference offset mismatch");
UNITYSDK_DIAG_POP
