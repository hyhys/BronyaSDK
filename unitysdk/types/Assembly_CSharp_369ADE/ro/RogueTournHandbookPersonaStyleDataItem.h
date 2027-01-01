#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF41E020)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF41B360)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_SYNCUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF41E0A0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_STYLEID_OFFSET UNITYSDK_OFFSET(0xF41D7E0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_ICONPATHBIG_OFFSET UNITYSDK_OFFSET(0xF41E100)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_ICONPATHSMALL_OFFSET UNITYSDK_OFFSET(0xF41E150)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF41E1A0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF41E200)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_EXPGAINDESC_OFFSET UNITYSDK_OFFSET(0xF41E260)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_PASSIVEDESC_OFFSET UNITYSDK_OFFSET(0xF41E2B0)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF41D780)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_UNLOCKCONDITIONDESC_OFFSET UNITYSDK_OFFSET(0xF41E300)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_SET_UNLOCKCONDITIONDESC_OFFSET UNITYSDK_OFFSET(0xF41E310)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_STORY_OFFSET UNITYSDK_OFFSET(0xF41E320)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_SET_STORY_OFFSET UNITYSDK_OFFSET(0xF41E330)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_HANDBOOKORDER_OFFSET UNITYSDK_OFFSET(0xF41E340)
#define RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_SET_HANDBOOKORDER_OFFSET UNITYSDK_OFFSET(0xF41E350)

namespace RPG::Client {
namespace offsets {
struct RogueTournHandbookPersonaStyleDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70812u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StyleData = 0x10u;
    static constexpr ::std::size_t kField_m_Story_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UnlockConditionDesc_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_HandbookOrder_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_HasUnlockCondition = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsUnlockedByServer = 0x3Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF41E020u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF41B360u;
    static constexpr ::std::uintptr_t kRva_SyncUnlocked = 0xF41E0A0u;
    static constexpr int kSlot_SyncUnlocked = 4;
    static constexpr ::std::uintptr_t kRva_get_StyleID = 0xF41D7E0u;
    static constexpr ::std::uintptr_t kRva_get_IconPathBig = 0xF41E100u;
    static constexpr ::std::uintptr_t kRva_get_IconPathSmall = 0xF41E150u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF41E1A0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF41E200u;
    static constexpr ::std::uintptr_t kRva_get_ExpGainDesc = 0xF41E260u;
    static constexpr ::std::uintptr_t kRva_get_PassiveDesc = 0xF41E2B0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF41D780u;
    static constexpr int kSlot_get_IsUnlocked = 5;
    static constexpr ::std::uintptr_t kRva_get_UnlockConditionDesc = 0xF41E300u;
    static constexpr ::std::uintptr_t kRva_set_UnlockConditionDesc = 0xF41E310u;
    static constexpr ::std::uintptr_t kRva_get_Story = 0xF41E320u;
    static constexpr ::std::uintptr_t kRva_set_Story = 0xF41E330u;
    static constexpr ::std::uintptr_t kRva_get_HandbookOrder = 0xF41E340u;
    static constexpr ::std::uintptr_t kRva_set_HandbookOrder = 0xF41E350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournHandbookPersonaStyleDataItem_TypeDefinitionIndex = 70812u;
#pragma pack(push, 1)
class RogueTournHandbookPersonaStyleDataItem : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueTournPersonaStyle* m_StyleData; // 0x10
    ::RPG::Client::TextID m_Story_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_UnlockConditionDesc_k_u_BackingField; // 0x28
    ::System::UInt32 m_HandbookOrder_k_u_BackingField; // 0x38
    ::System::Boolean m_HasUnlockCondition; // 0x3C
    ::System::Boolean m_IsUnlockedByServer; // 0x3D
    ::std::uint8_t _tail_pad_0x3E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaStyle*, ::MMCJMOHNKCB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF41E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IRogueTournPersonaStyle* a1, ::MMCJMOHNKCB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaStyle*, ::MMCJMOHNKCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTournHandbookPersonaStyleDataItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF41B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTournHandbookPersonaStyleDataItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHandbookPersonaStyleDataItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SyncUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncUnlocked { static constexpr ::std::uintptr_t rva = 0xF41E0A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SyncUnlocked"; using Fn = Fn_SyncUnlocked; };
    ::System::Void SyncUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_SYNCUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_SYNCUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncUnlocked(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_StyleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StyleID { static constexpr ::std::uintptr_t rva = 0xF41D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StyleID"; using Fn = Fn_get_StyleID; };
    ::System::UInt32 get_StyleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_STYLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_STYLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPathBig = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPathBig { static constexpr ::std::uintptr_t rva = 0xF41E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPathBig"; using Fn = Fn_get_IconPathBig; };
    ::System::String* get_IconPathBig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_ICONPATHBIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_ICONPATHBIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPathSmall = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPathSmall { static constexpr ::std::uintptr_t rva = 0xF41E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPathSmall"; using Fn = Fn_get_IconPathSmall; };
    ::System::String* get_IconPathSmall(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_ICONPATHSMALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_ICONPATHSMALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF41E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF41E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExpGainDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpGainDesc { static constexpr ::std::uintptr_t rva = 0xF41E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpGainDesc"; using Fn = Fn_get_ExpGainDesc; };
    ::System::String* get_ExpGainDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_EXPGAINDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_EXPGAINDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassiveDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveDesc { static constexpr ::std::uintptr_t rva = 0xF41E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassiveDesc"; using Fn = Fn_get_PassiveDesc; };
    ::System::String* get_PassiveDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_PASSIVEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_PASSIVEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF41D780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUnlocked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_UnlockConditionDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockConditionDesc { static constexpr ::std::uintptr_t rva = 0xF41E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockConditionDesc"; using Fn = Fn_get_UnlockConditionDesc; };
    ::RPG::Client::TextID get_UnlockConditionDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_UNLOCKCONDITIONDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_UNLOCKCONDITIONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockConditionDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_UnlockConditionDesc { static constexpr ::std::uintptr_t rva = 0xF41E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockConditionDesc"; using Fn = Fn_set_UnlockConditionDesc; };
    ::System::Void set_UnlockConditionDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_SET_UNLOCKCONDITIONDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_SET_UNLOCKCONDITIONDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Story = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Story { static constexpr ::std::uintptr_t rva = 0xF41E320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Story"; using Fn = Fn_get_Story; };
    ::RPG::Client::TextID get_Story(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_STORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_STORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Story = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Story { static constexpr ::std::uintptr_t rva = 0xF41E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Story"; using Fn = Fn_set_Story; };
    ::System::Void set_Story(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_SET_STORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_SET_STORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HandbookOrder = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandbookOrder { static constexpr ::std::uintptr_t rva = 0xF41E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandbookOrder"; using Fn = Fn_get_HandbookOrder; };
    ::System::UInt32 get_HandbookOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_HANDBOOKORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_GET_HANDBOOKORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HandbookOrder = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HandbookOrder { static constexpr ::std::uintptr_t rva = 0xF41E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HandbookOrder"; using Fn = Fn_set_HandbookOrder; };
    ::System::Void set_HandbookOrder(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_SET_HANDBOOKORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNHANDBOOKPERSONASTYLEDATAITEM_SET_HANDBOOKORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournHandbookPersonaStyleDataItem) == 0x40, "RogueTournHandbookPersonaStyleDataItem size mismatch");
static_assert(offsetof(RogueTournHandbookPersonaStyleDataItem, m_StyleData) == 0x10, "RogueTournHandbookPersonaStyleDataItem.m_StyleData offset mismatch");
static_assert(offsetof(RogueTournHandbookPersonaStyleDataItem, m_Story_k_u_BackingField) == 0x18, "RogueTournHandbookPersonaStyleDataItem.m_Story_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHandbookPersonaStyleDataItem, m_UnlockConditionDesc_k_u_BackingField) == 0x28, "RogueTournHandbookPersonaStyleDataItem.m_UnlockConditionDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHandbookPersonaStyleDataItem, m_HandbookOrder_k_u_BackingField) == 0x38, "RogueTournHandbookPersonaStyleDataItem.m_HandbookOrder_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournHandbookPersonaStyleDataItem, m_HasUnlockCondition) == 0x3C, "RogueTournHandbookPersonaStyleDataItem.m_HasUnlockCondition offset mismatch");
static_assert(offsetof(RogueTournHandbookPersonaStyleDataItem, m_IsUnlockedByServer) == 0x3D, "RogueTournHandbookPersonaStyleDataItem.m_IsUnlockedByServer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
