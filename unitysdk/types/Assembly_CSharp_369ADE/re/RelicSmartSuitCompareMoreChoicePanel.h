#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF2BB080)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xF2BAFB0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_SET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xF2BAFC0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_CREATE_OFFSET UNITYSDK_OFFSET(0xF2BAFD0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_INIT_OFFSET UNITYSDK_OFFSET(0xF2BB090)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_INITSTRATEGY_OFFSET UNITYSDK_OFFSET(0xF2BB0E0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_CLEARCACHEDDATA_OFFSET UNITYSDK_OFFSET(0xF2BB190)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_SHOW_OFFSET UNITYSDK_OFFSET(0xF2BB2E0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_HIDE_OFFSET UNITYSDK_OFFSET(0xF2BB320)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_GETCURPAGERELICINFOS_OFFSET UNITYSDK_OFFSET(0xF2BB440)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_CANCONFIRM_OFFSET UNITYSDK_OFFSET(0xF2BB590)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_GETCONFIRMTEXTID_OFFSET UNITYSDK_OFFSET(0xF2BB6E0)
#define RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_CONFIRM_OFFSET UNITYSDK_OFFSET(0xF2BB860)

namespace RPG::Client::RelicSmartSuit {
namespace offsets {
struct RelicSmartSuitCompareMoreChoicePanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77791u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ViewModel = 0x10u;
    static constexpr ::std::size_t kField_m_Strategy = 0x18u;
    static constexpr ::std::size_t kField_m_IsShow_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2BB080u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xF2BAFB0u;
    static constexpr ::std::uintptr_t kRva_set_IsShow = 0xF2BAFC0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2BAFD0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF2BB090u;
    static constexpr ::std::uintptr_t kRva_m_InitStrategy = 0xF2BB0E0u;
    static constexpr ::std::uintptr_t kRva_ClearCachedData = 0xF2BB190u;
    static constexpr ::std::uintptr_t kRva_Show = 0xF2BB2E0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0xF2BB320u;
    static constexpr ::std::uintptr_t kRva_GetCurPageRelicInfos = 0xF2BB440u;
    static constexpr ::std::uintptr_t kRva_CanConfirm = 0xF2BB590u;
    static constexpr ::std::uintptr_t kRva_GetConfirmTextID = 0xF2BB6E0u;
    static constexpr ::std::uintptr_t kRva_Confirm = 0xF2BB860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicSmartSuitCompareMoreChoicePanel_TypeDefinitionIndex = 77791u;
#pragma pack(push, 1)
class RelicSmartSuitCompareMoreChoicePanel : public ::Il2CppObject {
public:
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel* m_ViewModel; // 0x10
    ::IJHOOMNNGPN* m_Strategy; // 0x18
    ::System::Boolean m_IsShow_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2BB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xF2BAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShow { static constexpr ::std::uintptr_t rva = 0xF2BAFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShow"; using Fn = Fn_set_IsShow; };
    ::System::Void set_IsShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_SET_ISSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_SET_ISSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareMoreChoicePanel* (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2BAFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareMoreChoicePanel* Create(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareMoreChoicePanel* (*)(::RPG::Client::RelicSmartSuit::RelicSmartSuitCompareViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF2BB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStrategy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStrategy { static constexpr ::std::uintptr_t rva = 0xF2BB0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStrategy"; using Fn = Fn_m_InitStrategy; };
    ::System::Void m_InitStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_INITSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_INITSTRATEGY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearCachedData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCachedData { static constexpr ::std::uintptr_t rva = 0xF2BB190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCachedData"; using Fn = Fn_ClearCachedData; };
    ::System::Void ClearCachedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_CLEARCACHEDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_CLEARCACHEDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xF2BB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0xF2BB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    ::System::Void Hide(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_HIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurPageRelicInfos = ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurPageRelicInfos { static constexpr ::std::uintptr_t rva = 0xF2BB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurPageRelicInfos"; using Fn = Fn_GetCurPageRelicInfos; };
    ::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* GetCurPageRelicInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_GETCURPAGERELICINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_GETCURPAGERELICINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanConfirm = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanConfirm { static constexpr ::std::uintptr_t rva = 0xF2BB590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanConfirm"; using Fn = Fn_CanConfirm; };
    ::System::Boolean CanConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_CANCONFIRM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_CANCONFIRM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConfirmTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetConfirmTextID { static constexpr ::std::uintptr_t rva = 0xF2BB6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfirmTextID"; using Fn = Fn_GetConfirmTextID; };
    ::RPG::Client::TextID GetConfirmTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_GETCONFIRMTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_GETCONFIRMTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Confirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Confirm { static constexpr ::std::uintptr_t rva = 0xF2BB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Confirm"; using Fn = Fn_Confirm; };
    ::System::Void Confirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_CONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICSMARTSUIT_RELICSMARTSUITCOMPAREMORECHOICEPANEL_CONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicSmartSuitCompareMoreChoicePanel) == 0x28, "RelicSmartSuitCompareMoreChoicePanel size mismatch");
static_assert(offsetof(RelicSmartSuitCompareMoreChoicePanel, m_ViewModel) == 0x10, "RelicSmartSuitCompareMoreChoicePanel.m_ViewModel offset mismatch");
static_assert(offsetof(RelicSmartSuitCompareMoreChoicePanel, m_Strategy) == 0x18, "RelicSmartSuitCompareMoreChoicePanel.m_Strategy offset mismatch");
static_assert(offsetof(RelicSmartSuitCompareMoreChoicePanel, m_IsShow_k_u_BackingField) == 0x20, "RelicSmartSuitCompareMoreChoicePanel.m_IsShow_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RelicSmartSuit
