#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguOwnerType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HKAJMEMCBLC_CTOR_OFFSET UNITYSDK_OFFSET(0x178091E0)
#define HKAJMEMCBLC_GET_ID_OFFSET UNITYSDK_OFFSET(0x17809270)
#define HKAJMEMCBLC_GET_NAME_OFFSET UNITYSDK_OFFSET(0x17809280)
#define HKAJMEMCBLC_SET_NAME_OFFSET UNITYSDK_OFFSET(0x17809290)
#define HKAJMEMCBLC_GET_BRIEFNAME_OFFSET UNITYSDK_OFFSET(0x178092A0)
#define HKAJMEMCBLC_SET_BRIEFNAME_OFFSET UNITYSDK_OFFSET(0x178092B0)
#define HKAJMEMCBLC_GET_DESC_OFFSET UNITYSDK_OFFSET(0x178092C0)
#define HKAJMEMCBLC_SET_DESC_OFFSET UNITYSDK_OFFSET(0x178092D0)
#define HKAJMEMCBLC_GET_DESCPARAMS_OFFSET UNITYSDK_OFFSET(0x178092E0)
#define HKAJMEMCBLC_SET_DESCPARAMS_OFFSET UNITYSDK_OFFSET(0x178092F0)
#define HKAJMEMCBLC_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17809300)
#define HKAJMEMCBLC_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17809310)
#define HKAJMEMCBLC_GET_ICONPATHF_OFFSET UNITYSDK_OFFSET(0x17809320)
#define HKAJMEMCBLC_SET_ICONPATHF_OFFSET UNITYSDK_OFFSET(0x17809330)
#define HKAJMEMCBLC_GET_SMALLICONPATH_OFFSET UNITYSDK_OFFSET(0x17809340)
#define HKAJMEMCBLC_SET_SMALLICONPATH_OFFSET UNITYSDK_OFFSET(0x17809350)
#define HKAJMEMCBLC_GET_SMALLICONPATHF_OFFSET UNITYSDK_OFFSET(0x17809360)
#define HKAJMEMCBLC_SET_SMALLICONPATHF_OFFSET UNITYSDK_OFFSET(0x17809370)
#define HKAJMEMCBLC_GET_COLLECTICONPATH_OFFSET UNITYSDK_OFFSET(0x17809380)
#define HKAJMEMCBLC_SET_COLLECTICONPATH_OFFSET UNITYSDK_OFFSET(0x17809390)
#define HKAJMEMCBLC_GET_RARITY_OFFSET UNITYSDK_OFFSET(0x178093A0)
#define HKAJMEMCBLC_SET_RARITY_OFFSET UNITYSDK_OFFSET(0x178093B0)
#define HKAJMEMCBLC_GET_TAG_OFFSET UNITYSDK_OFFSET(0x178093C0)
#define HKAJMEMCBLC_SET_TAG_OFFSET UNITYSDK_OFFSET(0x178093D0)
#define HKAJMEMCBLC_GET_KEYWORDS_OFFSET UNITYSDK_OFFSET(0x178093E0)
#define HKAJMEMCBLC_SET_KEYWORDS_OFFSET UNITYSDK_OFFSET(0x178093F0)
#define HKAJMEMCBLC_GET_MANACOST_OFFSET UNITYSDK_OFFSET(0x17809400)
#define HKAJMEMCBLC_SET_MANACOST_OFFSET UNITYSDK_OFFSET(0x17809410)
#define HKAJMEMCBLC_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x17809420)
#define HKAJMEMCBLC_SET_OWNER_OFFSET UNITYSDK_OFFSET(0x17809430)
#define HKAJMEMCBLC_GET_ISACQUIRED_OFFSET UNITYSDK_OFFSET(0x17809440)
#define HKAJMEMCBLC_SET_ISACQUIRED_OFFSET UNITYSDK_OFFSET(0x17809450)
#define HKAJMEMCBLC_GET_ISCOLLECTABLE_OFFSET UNITYSDK_OFFSET(0x17809460)
#define HKAJMEMCBLC_SET_ISCOLLECTABLE_OFFSET UNITYSDK_OFFSET(0x17809470)
#define HKAJMEMCBLC_GET_STORYDESC_OFFSET UNITYSDK_OFFSET(0x17809480)
#define HKAJMEMCBLC_SET_STORYDESC_OFFSET UNITYSDK_OFFSET(0x17809490)
#define HKAJMEMCBLC_GET_LOWERREPLACEIDLIST_OFFSET UNITYSDK_OFFSET(0x178094A0)
#define HKAJMEMCBLC_SET_LOWERREPLACEIDLIST_OFFSET UNITYSDK_OFFSET(0x178094B0)
#define HKAJMEMCBLC_GET_ISINHANDBOOK_OFFSET UNITYSDK_OFFSET(0x178094C0)
#define HKAJMEMCBLC_SET_ISINHANDBOOK_OFFSET UNITYSDK_OFFSET(0x178094D0)
#define HKAJMEMCBLC_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x178094E0)
#define HKAJMEMCBLC_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x178094F0)
#define HKAJMEMCBLC_BPAMJGFFJGJ_OFFSET UNITYSDK_OFFSET(0x17809500)
#define HKAJMEMCBLC_KILGDPBHGAI_OFFSET UNITYSDK_OFFSET(0x17809740)
#define HKAJMEMCBLC_FOKFEKAENDI_OFFSET UNITYSDK_OFFSET(0x17809980)
#define HKAJMEMCBLC_BLLOOGGOHMJ_OFFSET UNITYSDK_OFFSET(0x17809BC0)
#define HKAJMEMCBLC_FOCPINICNJF_OFFSET UNITYSDK_OFFSET(0x17809E00)
#define HKAJMEMCBLC_PLOLOEBPKKN_OFFSET UNITYSDK_OFFSET(0x1780A040)
#define HKAJMEMCBLC_OOINLBOOAPJ_OFFSET UNITYSDK_OFFSET(0x1780A0C0)

namespace offsets {
struct HKAJMEMCBLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85786u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Keywords_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconPathF_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LowerReplaceIDList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Tag_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_DescParams_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CollectIconPath_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Rarity_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SmallIconPath_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_SmallIconPathF_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_StoryDesc_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_BriefName_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_IsInHandbook_k_u_BackingField = 0x94u;
    static constexpr ::std::size_t kField_m_IsAcquired_k_u_BackingField = 0x95u;
    static constexpr ::std::size_t kField_m_IsCollectable_k_u_BackingField = 0x96u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_ManaCost_k_u_BackingField = 0x9Cu;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178091E0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x17809270u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x17809280u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x17809290u;
    static constexpr ::std::uintptr_t kRva_get_BriefName = 0x178092A0u;
    static constexpr ::std::uintptr_t kRva_set_BriefName = 0x178092B0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0x178092C0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0x178092D0u;
    static constexpr ::std::uintptr_t kRva_get_DescParams = 0x178092E0u;
    static constexpr ::std::uintptr_t kRva_set_DescParams = 0x178092F0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0x17809300u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0x17809310u;
    static constexpr ::std::uintptr_t kRva_get_IconPathF = 0x17809320u;
    static constexpr ::std::uintptr_t kRva_set_IconPathF = 0x17809330u;
    static constexpr ::std::uintptr_t kRva_get_SmallIconPath = 0x17809340u;
    static constexpr ::std::uintptr_t kRva_set_SmallIconPath = 0x17809350u;
    static constexpr ::std::uintptr_t kRva_get_SmallIconPathF = 0x17809360u;
    static constexpr ::std::uintptr_t kRva_set_SmallIconPathF = 0x17809370u;
    static constexpr ::std::uintptr_t kRva_get_CollectIconPath = 0x17809380u;
    static constexpr ::std::uintptr_t kRva_set_CollectIconPath = 0x17809390u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0x178093A0u;
    static constexpr ::std::uintptr_t kRva_set_Rarity = 0x178093B0u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0x178093C0u;
    static constexpr ::std::uintptr_t kRva_set_Tag = 0x178093D0u;
    static constexpr ::std::uintptr_t kRva_get_Keywords = 0x178093E0u;
    static constexpr ::std::uintptr_t kRva_set_Keywords = 0x178093F0u;
    static constexpr ::std::uintptr_t kRva_get_ManaCost = 0x17809400u;
    static constexpr ::std::uintptr_t kRva_set_ManaCost = 0x17809410u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0x17809420u;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0x17809430u;
    static constexpr ::std::uintptr_t kRva_get_IsAcquired = 0x17809440u;
    static constexpr ::std::uintptr_t kRva_set_IsAcquired = 0x17809450u;
    static constexpr ::std::uintptr_t kRva_get_IsCollectable = 0x17809460u;
    static constexpr ::std::uintptr_t kRva_set_IsCollectable = 0x17809470u;
    static constexpr ::std::uintptr_t kRva_get_StoryDesc = 0x17809480u;
    static constexpr ::std::uintptr_t kRva_set_StoryDesc = 0x17809490u;
    static constexpr ::std::uintptr_t kRva_get_LowerReplaceIDList = 0x178094A0u;
    static constexpr ::std::uintptr_t kRva_set_LowerReplaceIDList = 0x178094B0u;
    static constexpr ::std::uintptr_t kRva_get_IsInHandbook = 0x178094C0u;
    static constexpr ::std::uintptr_t kRva_set_IsInHandbook = 0x178094D0u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0x178094E0u;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0x178094F0u;
    static constexpr ::std::uintptr_t kRva_BPAMJGFFJGJ = 0x17809500u;
    static constexpr ::std::uintptr_t kRva_KILGDPBHGAI = 0x17809740u;
    static constexpr ::std::uintptr_t kRva_FOKFEKAENDI = 0x17809980u;
    static constexpr ::std::uintptr_t kRva_BLLOOGGOHMJ = 0x17809BC0u;
    static constexpr ::std::uintptr_t kRva_FOCPINICNJF = 0x17809E00u;
    static constexpr ::std::uintptr_t kRva_PLOLOEBPKKN = 0x1780A040u;
    static constexpr ::std::uintptr_t kRva_OOINLBOOAPJ = 0x1780A0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKAJMEMCBLC_TypeDefinitionIndex = 85786u;
#pragma pack(push, 1)
class HKAJMEMCBLC : public ::Il2CppObject {
public:
    using u_u_c = ::HKAJMEMCBLC__u_u_c;
    ::Il2CppObject* m_Keywords_k_u_BackingField; // 0x10
    ::System::String* m_IconPathF_k_u_BackingField; // 0x18
    ::Il2CppObject* m_LowerReplaceIDList_k_u_BackingField; // 0x20
    ::BIDHGAANLAL* m_Tag_k_u_BackingField; // 0x28
    ::System::String* m_IconPath_k_u_BackingField; // 0x30
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_DescParams_k_u_BackingField; // 0x38
    ::System::String* m_CollectIconPath_k_u_BackingField; // 0x40
    ::GHMOOMMNDDN* m_Rarity_k_u_BackingField; // 0x48
    ::System::String* m_SmallIconPath_k_u_BackingField; // 0x50
    ::System::String* m_SmallIconPathF_k_u_BackingField; // 0x58
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x60
    ::RPG::Client::TextID m_StoryDesc_k_u_BackingField; // 0x70
    ::RPG::Client::TextID m_BriefName_k_u_BackingField; // 0x80
    ::System::UInt32 m_ID_k_u_BackingField; // 0x90
    ::System::Boolean m_IsInHandbook_k_u_BackingField; // 0x94
    ::System::Boolean m_IsAcquired_k_u_BackingField; // 0x95
    ::System::Boolean m_IsCollectable_k_u_BackingField; // 0x96
    ::std::uint8_t _pad_0x97[0x1];
    ::System::UInt32 m_Priority_k_u_BackingField; // 0x98
    ::System::Int32 m_ManaCost_k_u_BackingField; // 0x9C
    ::RPG::GameCore::FateRinHouguOwnerType m_Owner_k_u_BackingField; // 0xA0
    ::std::uint8_t _pad_0xA4[0x4];
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178091E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x17809270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x17809280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x17809290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BriefName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BriefName { static constexpr ::std::uintptr_t rva = 0x178092A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BriefName"; using Fn = Fn_get_BriefName; };
    ::RPG::Client::TextID get_BriefName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_BRIEFNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_BRIEFNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BriefName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_BriefName { static constexpr ::std::uintptr_t rva = 0x178092B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BriefName"; using Fn = Fn_set_BriefName; };
    ::System::Void set_BriefName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_BRIEFNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_BRIEFNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0x178092C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0x178092D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DescParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParams { static constexpr ::std::uintptr_t rva = 0x178092E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParams"; using Fn = Fn_get_DescParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_DescParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_DESCPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_DESCPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DescParams = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_DescParams { static constexpr ::std::uintptr_t rva = 0x178092F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DescParams"; using Fn = Fn_set_DescParams; };
    ::System::Void set_DescParams(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_DESCPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_DESCPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0x17809300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0x17809310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPathF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPathF { static constexpr ::std::uintptr_t rva = 0x17809320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPathF"; using Fn = Fn_get_IconPathF; };
    ::System::String* get_IconPathF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_ICONPATHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_ICONPATHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPathF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPathF { static constexpr ::std::uintptr_t rva = 0x17809330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPathF"; using Fn = Fn_set_IconPathF; };
    ::System::Void set_IconPathF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_ICONPATHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_ICONPATHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallIconPath { static constexpr ::std::uintptr_t rva = 0x17809340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallIconPath"; using Fn = Fn_get_SmallIconPath; };
    ::System::String* get_SmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_SMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_SMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SmallIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SmallIconPath { static constexpr ::std::uintptr_t rva = 0x17809350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SmallIconPath"; using Fn = Fn_set_SmallIconPath; };
    ::System::Void set_SmallIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_SMALLICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_SMALLICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SmallIconPathF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallIconPathF { static constexpr ::std::uintptr_t rva = 0x17809360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallIconPathF"; using Fn = Fn_get_SmallIconPathF; };
    ::System::String* get_SmallIconPathF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_SMALLICONPATHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_SMALLICONPATHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SmallIconPathF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SmallIconPathF { static constexpr ::std::uintptr_t rva = 0x17809370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SmallIconPathF"; using Fn = Fn_set_SmallIconPathF; };
    ::System::Void set_SmallIconPathF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_SMALLICONPATHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_SMALLICONPATHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CollectIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CollectIconPath { static constexpr ::std::uintptr_t rva = 0x17809380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollectIconPath"; using Fn = Fn_get_CollectIconPath; };
    ::System::String* get_CollectIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_COLLECTICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_COLLECTICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CollectIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CollectIconPath { static constexpr ::std::uintptr_t rva = 0x17809390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CollectIconPath"; using Fn = Fn_set_CollectIconPath; };
    ::System::Void set_CollectIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_COLLECTICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_COLLECTICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rarity = ::GHMOOMMNDDN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0x178093A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::GHMOOMMNDDN* get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_RARITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHMOOMMNDDN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rarity = ::System::Void (*)(void*, ::GHMOOMMNDDN*, const ::MethodInfo*);
    struct Hook_set_Rarity { static constexpr ::std::uintptr_t rva = 0x178093B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rarity"; using Fn = Fn_set_Rarity; };
    ::System::Void set_Rarity(::GHMOOMMNDDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_RARITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMOOMMNDDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_RARITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tag = ::BIDHGAANLAL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0x178093C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::BIDHGAANLAL* get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BIDHGAANLAL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Tag = ::System::Void (*)(void*, ::BIDHGAANLAL*, const ::MethodInfo*);
    struct Hook_set_Tag { static constexpr ::std::uintptr_t rva = 0x178093D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Tag"; using Fn = Fn_set_Tag; };
    ::System::Void set_Tag(::BIDHGAANLAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_TAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BIDHGAANLAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_TAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Keywords = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Keywords { static constexpr ::std::uintptr_t rva = 0x178093E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Keywords"; using Fn = Fn_get_Keywords; };
    ::Il2CppObject* get_Keywords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_KEYWORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_KEYWORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Keywords = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Keywords { static constexpr ::std::uintptr_t rva = 0x178093F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Keywords"; using Fn = Fn_set_Keywords; };
    ::System::Void set_Keywords(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_KEYWORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_KEYWORDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ManaCost = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManaCost { static constexpr ::std::uintptr_t rva = 0x17809400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManaCost"; using Fn = Fn_get_ManaCost; };
    ::System::Int32 get_ManaCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_MANACOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_MANACOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ManaCost = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ManaCost { static constexpr ::std::uintptr_t rva = 0x17809410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ManaCost"; using Fn = Fn_set_ManaCost; };
    ::System::Void set_ManaCost(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_MANACOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_MANACOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Owner = ::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0x17809420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::RPG::GameCore::FateRinHouguOwnerType get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_OWNER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinHouguOwnerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0x17809430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::RPG::GameCore::FateRinHouguOwnerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinHouguOwnerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAcquired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAcquired { static constexpr ::std::uintptr_t rva = 0x17809440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAcquired"; using Fn = Fn_get_IsAcquired; };
    ::System::Boolean get_IsAcquired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_ISACQUIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_ISACQUIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAcquired = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAcquired { static constexpr ::std::uintptr_t rva = 0x17809450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAcquired"; using Fn = Fn_set_IsAcquired; };
    ::System::Void set_IsAcquired(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_ISACQUIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_ISACQUIRED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCollectable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCollectable { static constexpr ::std::uintptr_t rva = 0x17809460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCollectable"; using Fn = Fn_get_IsCollectable; };
    ::System::Boolean get_IsCollectable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_ISCOLLECTABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_ISCOLLECTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCollectable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCollectable { static constexpr ::std::uintptr_t rva = 0x17809470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCollectable"; using Fn = Fn_set_IsCollectable; };
    ::System::Void set_IsCollectable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_ISCOLLECTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_ISCOLLECTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryDesc { static constexpr ::std::uintptr_t rva = 0x17809480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryDesc"; using Fn = Fn_get_StoryDesc; };
    ::RPG::Client::TextID get_StoryDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_STORYDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_STORYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoryDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_StoryDesc { static constexpr ::std::uintptr_t rva = 0x17809490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryDesc"; using Fn = Fn_set_StoryDesc; };
    ::System::Void set_StoryDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_STORYDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_STORYDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LowerReplaceIDList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LowerReplaceIDList { static constexpr ::std::uintptr_t rva = 0x178094A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LowerReplaceIDList"; using Fn = Fn_get_LowerReplaceIDList; };
    ::Il2CppObject* get_LowerReplaceIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_LOWERREPLACEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_LOWERREPLACEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LowerReplaceIDList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_LowerReplaceIDList { static constexpr ::std::uintptr_t rva = 0x178094B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LowerReplaceIDList"; using Fn = Fn_set_LowerReplaceIDList; };
    ::System::Void set_LowerReplaceIDList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_LOWERREPLACEIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_LOWERREPLACEIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInHandbook = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInHandbook { static constexpr ::std::uintptr_t rva = 0x178094C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInHandbook"; using Fn = Fn_get_IsInHandbook; };
    ::System::Boolean get_IsInHandbook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_ISINHANDBOOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_ISINHANDBOOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInHandbook = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInHandbook { static constexpr ::std::uintptr_t rva = 0x178094D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInHandbook"; using Fn = Fn_set_IsInHandbook; };
    ::System::Void set_IsInHandbook(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_ISINHANDBOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_ISINHANDBOOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Priority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0x178094E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::UInt32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0x178094F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPAMJGFFJGJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BPAMJGFFJGJ { static constexpr ::std::uintptr_t rva = 0x17809500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPAMJGFFJGJ"; using Fn = Fn_BPAMJGFFJGJ; };
    ::System::Boolean BPAMJGFFJGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_BPAMJGFFJGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_BPAMJGFFJGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KILGDPBHGAI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KILGDPBHGAI { static constexpr ::std::uintptr_t rva = 0x17809740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KILGDPBHGAI"; using Fn = Fn_KILGDPBHGAI; };
    ::System::Boolean KILGDPBHGAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_KILGDPBHGAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_KILGDPBHGAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOKFEKAENDI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FOKFEKAENDI { static constexpr ::std::uintptr_t rva = 0x17809980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOKFEKAENDI"; using Fn = Fn_FOKFEKAENDI; };
    ::System::Boolean FOKFEKAENDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_FOKFEKAENDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_FOKFEKAENDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BLLOOGGOHMJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BLLOOGGOHMJ { static constexpr ::std::uintptr_t rva = 0x17809BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLLOOGGOHMJ"; using Fn = Fn_BLLOOGGOHMJ; };
    ::System::Boolean BLLOOGGOHMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_BLLOOGGOHMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_BLLOOGGOHMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FOCPINICNJF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FOCPINICNJF { static constexpr ::std::uintptr_t rva = 0x17809E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOCPINICNJF"; using Fn = Fn_FOCPINICNJF; };
    ::System::Boolean FOCPINICNJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_FOCPINICNJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_FOCPINICNJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLOLOEBPKKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PLOLOEBPKKN { static constexpr ::std::uintptr_t rva = 0x1780A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLOLOEBPKKN"; using Fn = Fn_PLOLOEBPKKN; };
    ::System::Boolean PLOLOEBPKKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_PLOLOEBPKKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_PLOLOEBPKKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OOINLBOOAPJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OOINLBOOAPJ { static constexpr ::std::uintptr_t rva = 0x1780A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOINLBOOAPJ"; using Fn = Fn_OOINLBOOAPJ; };
    ::System::Boolean OOINLBOOAPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKAJMEMCBLC_OOINLBOOAPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKAJMEMCBLC_OOINLBOOAPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKAJMEMCBLC) == 0xB8, "HKAJMEMCBLC size mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_Keywords_k_u_BackingField) == 0x10, "HKAJMEMCBLC.m_Keywords_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_IconPathF_k_u_BackingField) == 0x18, "HKAJMEMCBLC.m_IconPathF_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_LowerReplaceIDList_k_u_BackingField) == 0x20, "HKAJMEMCBLC.m_LowerReplaceIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_Tag_k_u_BackingField) == 0x28, "HKAJMEMCBLC.m_Tag_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_IconPath_k_u_BackingField) == 0x30, "HKAJMEMCBLC.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_DescParams_k_u_BackingField) == 0x38, "HKAJMEMCBLC.m_DescParams_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_CollectIconPath_k_u_BackingField) == 0x40, "HKAJMEMCBLC.m_CollectIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_Rarity_k_u_BackingField) == 0x48, "HKAJMEMCBLC.m_Rarity_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_SmallIconPath_k_u_BackingField) == 0x50, "HKAJMEMCBLC.m_SmallIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_SmallIconPathF_k_u_BackingField) == 0x58, "HKAJMEMCBLC.m_SmallIconPathF_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_Name_k_u_BackingField) == 0x60, "HKAJMEMCBLC.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_StoryDesc_k_u_BackingField) == 0x70, "HKAJMEMCBLC.m_StoryDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_BriefName_k_u_BackingField) == 0x80, "HKAJMEMCBLC.m_BriefName_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_ID_k_u_BackingField) == 0x90, "HKAJMEMCBLC.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_IsInHandbook_k_u_BackingField) == 0x94, "HKAJMEMCBLC.m_IsInHandbook_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_IsAcquired_k_u_BackingField) == 0x95, "HKAJMEMCBLC.m_IsAcquired_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_IsCollectable_k_u_BackingField) == 0x96, "HKAJMEMCBLC.m_IsCollectable_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_Priority_k_u_BackingField) == 0x98, "HKAJMEMCBLC.m_Priority_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_ManaCost_k_u_BackingField) == 0x9C, "HKAJMEMCBLC.m_ManaCost_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_Owner_k_u_BackingField) == 0xA0, "HKAJMEMCBLC.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(HKAJMEMCBLC, m_Desc_k_u_BackingField) == 0xA8, "HKAJMEMCBLC.m_Desc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
