#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sirenix_OdinInspector_Attrib_84362F/PropertyGroupAttribute.h"

#define HBJECOILDBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1766E510)
#define HBJECOILDBP_GET_TOGGLEMEMBERNAME_OFFSET UNITYSDK_OFFSET(0x1766E4D0)
#define HBJECOILDBP_SET_TOGGLEMEMBERNAME_OFFSET UNITYSDK_OFFSET(0x1766E4E0)
#define HBJECOILDBP_GET_EXPANDED_OFFSET UNITYSDK_OFFSET(0x1766E4F0)
#define HBJECOILDBP_SET_EXPANDED_OFFSET UNITYSDK_OFFSET(0x1766E500)
#define HBJECOILDBP_COMBINEVALUESWITH_OFFSET UNITYSDK_OFFSET(0x1766E580)

namespace offsets {
struct HBJECOILDBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77018u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ToggleMemberName_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Expanded_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1766E510u;
    static constexpr ::std::uintptr_t kRva_get_ToggleMemberName = 0x1766E4D0u;
    static constexpr ::std::uintptr_t kRva_set_ToggleMemberName = 0x1766E4E0u;
    static constexpr ::std::uintptr_t kRva_get_Expanded = 0x1766E4F0u;
    static constexpr ::std::uintptr_t kRva_set_Expanded = 0x1766E500u;
    static constexpr ::std::uintptr_t kRva_CombineValuesWith = 0x1766E580u;
    static constexpr int kSlot_CombineValuesWith = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBJECOILDBP_TypeDefinitionIndex = 77018u;
#pragma pack(push, 1)
class HBJECOILDBP : public ::Sirenix::OdinInspector::PropertyGroupAttribute {
public:
    ::System::String* m_ToggleMemberName_k_u_BackingField; // 0x28
    ::System::Boolean m_Expanded_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1766E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBJECOILDBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBJECOILDBP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ToggleMemberName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToggleMemberName { static constexpr ::std::uintptr_t rva = 0x1766E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToggleMemberName"; using Fn = Fn_get_ToggleMemberName; };
    ::System::String* get_ToggleMemberName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBJECOILDBP_GET_TOGGLEMEMBERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBJECOILDBP_GET_TOGGLEMEMBERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToggleMemberName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ToggleMemberName { static constexpr ::std::uintptr_t rva = 0x1766E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToggleMemberName"; using Fn = Fn_set_ToggleMemberName; };
    ::System::Void set_ToggleMemberName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBJECOILDBP_SET_TOGGLEMEMBERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBJECOILDBP_SET_TOGGLEMEMBERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Expanded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Expanded { static constexpr ::std::uintptr_t rva = 0x1766E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Expanded"; using Fn = Fn_get_Expanded; };
    ::System::Boolean get_Expanded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBJECOILDBP_GET_EXPANDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBJECOILDBP_GET_EXPANDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Expanded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Expanded { static constexpr ::std::uintptr_t rva = 0x1766E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Expanded"; using Fn = Fn_set_Expanded; };
    ::System::Void set_Expanded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBJECOILDBP_SET_EXPANDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBJECOILDBP_SET_EXPANDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CombineValuesWith = ::System::Void (*)(void*, ::Sirenix::OdinInspector::PropertyGroupAttribute*, const ::MethodInfo*);
    struct Hook_CombineValuesWith { static constexpr ::std::uintptr_t rva = 0x1766E580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CombineValuesWith"; using Fn = Fn_CombineValuesWith; };
    ::System::Void CombineValuesWith(::Sirenix::OdinInspector::PropertyGroupAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBJECOILDBP_COMBINEVALUESWITH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sirenix::OdinInspector::PropertyGroupAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBJECOILDBP_COMBINEVALUESWITH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CombineValuesWith(::Sirenix::OdinInspector::PropertyGroupAttribute* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBJECOILDBP) == 0x38, "HBJECOILDBP size mismatch");
static_assert(offsetof(HBJECOILDBP, m_ToggleMemberName_k_u_BackingField) == 0x28, "HBJECOILDBP.m_ToggleMemberName_k_u_BackingField offset mismatch");
static_assert(offsetof(HBJECOILDBP, m_Expanded_k_u_BackingField) == 0x30, "HBJECOILDBP.m_Expanded_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
