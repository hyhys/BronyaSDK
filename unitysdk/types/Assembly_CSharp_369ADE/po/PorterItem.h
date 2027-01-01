#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_PORTERITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF1916A0)
#define RPG_CLIENT_PROP_PORTERITEM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF190A10)
#define RPG_CLIENT_PROP_PORTERITEM_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xF191100)
#define RPG_CLIENT_PROP_PORTERITEM_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xF191190)
#define RPG_CLIENT_PROP_PORTERITEM_IJCPJLBLFBC_OFFSET UNITYSDK_OFFSET(0xF191250)
#define RPG_CLIENT_PROP_PORTERITEM_CAPHJABFHNC_OFFSET UNITYSDK_OFFSET(0xF191380)
#define RPG_CLIENT_PROP_PORTERITEM_HDAOMKFGHKH_OFFSET UNITYSDK_OFFSET(0xF191090)
#define RPG_CLIENT_PROP_PORTERITEM_CFAPCLMCCIM_OFFSET UNITYSDK_OFFSET(0xF191430)
#define RPG_CLIENT_PROP_PORTERITEM_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0xF191580)
#define RPG_CLIENT_PROP_PORTERITEM_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xF191610)

namespace RPG::Client::Prop {
namespace offsets {
struct PorterItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83414u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Item = 0x18u;
    static constexpr ::std::size_t kField_InteractText = 0x20u;
    static constexpr ::std::size_t kField_InteractTexts = 0x28u;
    static constexpr ::std::size_t kField_HintAnimatorStateName = 0x30u;
    static constexpr ::std::size_t kField_IsMatch = 0x38u;
    static constexpr ::std::size_t kField_CurPorterTarget = 0x40u;
    static constexpr ::std::size_t kField_m_Animator = 0x48u;
    static constexpr ::std::size_t kField_m_UITriggerProxy = 0x50u;
    static constexpr ::std::size_t kField_m_OwnerRef = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1916A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF190A10u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xF191100u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xF191190u;
    static constexpr ::std::uintptr_t kRva_IJCPJLBLFBC = 0xF191250u;
    static constexpr ::std::uintptr_t kRva_CAPHJABFHNC = 0xF191380u;
    static constexpr ::std::uintptr_t kRva_HDAOMKFGHKH = 0xF191090u;
    static constexpr ::std::uintptr_t kRva_CFAPCLMCCIM = 0xF191430u;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0xF191580u;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xF191610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PorterItem_TypeDefinitionIndex = 83414u;
#pragma pack(push, 1)
class PorterItem : public ::Il2CppObject {
public:
    ::System::Int32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::GameObject* Item; // 0x18
    ::System::String* InteractText; // 0x20
    ::Il2CppArray<::System::String*>* InteractTexts; // 0x28
    ::System::String* HintAnimatorStateName; // 0x30
    ::System::Boolean IsMatch; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::RPG::Client::Prop::PorterTarget* CurPorterTarget; // 0x40
    ::UnityEngine::Animator* m_Animator; // 0x48
    ::KFCMGNCLHMD* m_UITriggerProxy; // 0x50
    ::RPG::Client::Prop::PorterPuzzle* m_OwnerRef; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1916A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::Prop::PorterPuzzle*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF190A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::Prop::PorterPuzzle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERITEM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::PorterPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERITEM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xF191100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERITEM_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERITEM_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xF191190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERITEM_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERITEM_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IJCPJLBLFBC = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IJCPJLBLFBC { static constexpr ::std::uintptr_t rva = 0xF191250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJCPJLBLFBC"; using Fn = Fn_IJCPJLBLFBC; };
    ::System::Void IJCPJLBLFBC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERITEM_IJCPJLBLFBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERITEM_IJCPJLBLFBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAPHJABFHNC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CAPHJABFHNC { static constexpr ::std::uintptr_t rva = 0xF191380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAPHJABFHNC"; using Fn = Fn_CAPHJABFHNC; };
    ::System::Void CAPHJABFHNC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERITEM_CAPHJABFHNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERITEM_CAPHJABFHNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDAOMKFGHKH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HDAOMKFGHKH { static constexpr ::std::uintptr_t rva = 0xF191090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDAOMKFGHKH"; using Fn = Fn_HDAOMKFGHKH; };
    ::System::Void HDAOMKFGHKH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERITEM_HDAOMKFGHKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERITEM_HDAOMKFGHKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFAPCLMCCIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFAPCLMCCIM { static constexpr ::std::uintptr_t rva = 0xF191430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFAPCLMCCIM"; using Fn = Fn_CFAPCLMCCIM; };
    ::System::Void CFAPCLMCCIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERITEM_CFAPCLMCCIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERITEM_CFAPCLMCCIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0xF191580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERITEM_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERITEM_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xF191610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_PORTERITEM_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_PORTERITEM_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PorterItem) == 0x60, "PorterItem size mismatch");
static_assert(offsetof(PorterItem, ID) == 0x10, "PorterItem.ID offset mismatch");
static_assert(offsetof(PorterItem, Item) == 0x18, "PorterItem.Item offset mismatch");
static_assert(offsetof(PorterItem, InteractText) == 0x20, "PorterItem.InteractText offset mismatch");
static_assert(offsetof(PorterItem, InteractTexts) == 0x28, "PorterItem.InteractTexts offset mismatch");
static_assert(offsetof(PorterItem, HintAnimatorStateName) == 0x30, "PorterItem.HintAnimatorStateName offset mismatch");
static_assert(offsetof(PorterItem, IsMatch) == 0x38, "PorterItem.IsMatch offset mismatch");
static_assert(offsetof(PorterItem, CurPorterTarget) == 0x40, "PorterItem.CurPorterTarget offset mismatch");
static_assert(offsetof(PorterItem, m_Animator) == 0x48, "PorterItem.m_Animator offset mismatch");
static_assert(offsetof(PorterItem, m_UITriggerProxy) == 0x50, "PorterItem.m_UITriggerProxy offset mismatch");
static_assert(offsetof(PorterItem, m_OwnerRef) == 0x58, "PorterItem.m_OwnerRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
