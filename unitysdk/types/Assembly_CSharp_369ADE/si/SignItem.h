#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_SIGNITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF1CF680)
#define RPG_CLIENT_PROP_SIGNITEM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF1CEDF0)
#define RPG_CLIENT_PROP_SIGNITEM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xF1CF180)
#define RPG_CLIENT_PROP_SIGNITEM_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xF1CF240)
#define RPG_CLIENT_PROP_SIGNITEM_BDCKAIFPPJC_OFFSET UNITYSDK_OFFSET(0xF1CF300)
#define RPG_CLIENT_PROP_SIGNITEM_PAFJAKPDDBD_OFFSET UNITYSDK_OFFSET(0xF1CF340)
#define RPG_CLIENT_PROP_SIGNITEM_DGPBJOPODCD_OFFSET UNITYSDK_OFFSET(0xF1CF3A0)
#define RPG_CLIENT_PROP_SIGNITEM_OLHEHJEGAHF_OFFSET UNITYSDK_OFFSET(0xF1CF510)

namespace RPG::Client::Prop {
namespace offsets {
struct SignItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83538u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Item = 0x10u;
    static constexpr ::std::size_t kField_Signable = 0x18u;
    static constexpr ::std::size_t kField_SignText = 0x20u;
    static constexpr ::std::size_t kField_CancelSignText = 0x28u;
    static constexpr ::std::size_t kField_m_UITriggerProxy = 0x30u;
    static constexpr ::std::size_t kField_m_TextOptions = 0x38u;
    static constexpr ::std::size_t kField_m_OwnerRef = 0x40u;
    static constexpr ::std::size_t kField_m_IsSign = 0x48u;
    static constexpr ::std::size_t kField_m_Animator = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1CF680u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF1CEDF0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xF1CF180u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xF1CF240u;
    static constexpr ::std::uintptr_t kRva_BDCKAIFPPJC = 0xF1CF300u;
    static constexpr ::std::uintptr_t kRva_PAFJAKPDDBD = 0xF1CF340u;
    static constexpr ::std::uintptr_t kRva_DGPBJOPODCD = 0xF1CF3A0u;
    static constexpr ::std::uintptr_t kRva_OLHEHJEGAHF = 0xF1CF510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SignItem_TypeDefinitionIndex = 83538u;
#pragma pack(push, 1)
class SignItem : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* Item; // 0x10
    ::System::Boolean Signable; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* SignText; // 0x20
    ::System::String* CancelSignText; // 0x28
    ::KFCMGNCLHMD* m_UITriggerProxy; // 0x30
    ::Il2CppList<::System::String*>* m_TextOptions; // 0x38
    ::RPG::Client::Prop::SignPuzzle* m_OwnerRef; // 0x40
    ::System::Boolean m_IsSign; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::UnityEngine::Animator* m_Animator; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1CF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SIGNITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SIGNITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::Prop::SignPuzzle*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF1CEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::Prop::SignPuzzle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SIGNITEM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::SignPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SIGNITEM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xF1CF180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SIGNITEM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SIGNITEM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xF1CF240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SIGNITEM_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SIGNITEM_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDCKAIFPPJC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BDCKAIFPPJC { static constexpr ::std::uintptr_t rva = 0xF1CF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDCKAIFPPJC"; using Fn = Fn_BDCKAIFPPJC; };
    ::System::Boolean BDCKAIFPPJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SIGNITEM_BDCKAIFPPJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SIGNITEM_BDCKAIFPPJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAFJAKPDDBD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PAFJAKPDDBD { static constexpr ::std::uintptr_t rva = 0xF1CF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFJAKPDDBD"; using Fn = Fn_PAFJAKPDDBD; };
    ::System::Boolean PAFJAKPDDBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SIGNITEM_PAFJAKPDDBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SIGNITEM_PAFJAKPDDBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGPBJOPODCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DGPBJOPODCD { static constexpr ::std::uintptr_t rva = 0xF1CF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGPBJOPODCD"; using Fn = Fn_DGPBJOPODCD; };
    ::System::Void DGPBJOPODCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SIGNITEM_DGPBJOPODCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SIGNITEM_DGPBJOPODCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLHEHJEGAHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLHEHJEGAHF { static constexpr ::std::uintptr_t rva = 0xF1CF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLHEHJEGAHF"; using Fn = Fn_OLHEHJEGAHF; };
    ::System::Void OLHEHJEGAHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_SIGNITEM_OLHEHJEGAHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_SIGNITEM_OLHEHJEGAHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SignItem) == 0x58, "SignItem size mismatch");
static_assert(offsetof(SignItem, Item) == 0x10, "SignItem.Item offset mismatch");
static_assert(offsetof(SignItem, Signable) == 0x18, "SignItem.Signable offset mismatch");
static_assert(offsetof(SignItem, SignText) == 0x20, "SignItem.SignText offset mismatch");
static_assert(offsetof(SignItem, CancelSignText) == 0x28, "SignItem.CancelSignText offset mismatch");
static_assert(offsetof(SignItem, m_UITriggerProxy) == 0x30, "SignItem.m_UITriggerProxy offset mismatch");
static_assert(offsetof(SignItem, m_TextOptions) == 0x38, "SignItem.m_TextOptions offset mismatch");
static_assert(offsetof(SignItem, m_OwnerRef) == 0x40, "SignItem.m_OwnerRef offset mismatch");
static_assert(offsetof(SignItem, m_IsSign) == 0x48, "SignItem.m_IsSign offset mismatch");
static_assert(offsetof(SignItem, m_Animator) == 0x50, "SignItem.m_Animator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
