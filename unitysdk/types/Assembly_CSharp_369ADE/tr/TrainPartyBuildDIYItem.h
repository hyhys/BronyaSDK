#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF734D90)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0xF7341C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GETTAGFLAG_OFFSET UNITYSDK_OFFSET(0xF734DA0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_SETBELONGSLOTINFO_OFFSET UNITYSDK_OFFSET(0xF734E50)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GETTAGNAMETEXTIDLIST_OFFSET UNITYSDK_OFFSET(0xF734EA0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_BELONGSLOTID_OFFSET UNITYSDK_OFFSET(0xF734480)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_BELONGSLOTINFO_OFFSET UNITYSDK_OFFSET(0xF735090)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_SET_BELONGSLOTINFO_OFFSET UNITYSDK_OFFSET(0xF7350A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF7350B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_ITEMNAME_OFFSET UNITYSDK_OFFSET(0xF7350F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_BGDESC_OFFSET UNITYSDK_OFFSET(0xF72A3B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF735150)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_FIGUREICONPATH_OFFSET UNITYSDK_OFFSET(0xF7351B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_FRAMEITEMRARITYPATH_OFFSET UNITYSDK_OFFSET(0xF7351F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_TAGLIST_OFFSET UNITYSDK_OFFSET(0xF735050)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xF735230)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0xF735390)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_TAGFLAG_OFFSET UNITYSDK_OFFSET(0xF7356C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_SET_TAGFLAG_OFFSET UNITYSDK_OFFSET(0xF7356D0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyBuildDIYItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77700u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayTagList = 0x10u;
    static constexpr ::std::size_t kField_m_FigureIconPath = 0x18u;
    static constexpr ::std::size_t kField_m_TagList = 0x20u;
    static constexpr ::std::size_t kField_m_IconPath = 0x28u;
    static constexpr ::std::size_t kField_m_BelongSlotInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_FrameItemRarityPath = 0x38u;
    static constexpr ::std::size_t kField_m_BGDesc = 0x40u;
    static constexpr ::std::size_t kField_u_u_TagFlag_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ItemName = 0x58u;
    static constexpr ::std::size_t kField_m_Desc = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF734D90u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF7341C0u;
    static constexpr ::std::uintptr_t kRva_GetTagFlag = 0xF734DA0u;
    static constexpr ::std::uintptr_t kRva_SetBelongSlotInfo = 0xF734E50u;
    static constexpr ::std::uintptr_t kRva_GetTagNameTextIDList = 0xF734EA0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_get_BelongSlotID = 0xF734480u;
    static constexpr ::std::uintptr_t kRva_get_BelongSlotInfo = 0xF735090u;
    static constexpr ::std::uintptr_t kRva_set_BelongSlotInfo = 0xF7350A0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF7350B0u;
    static constexpr ::std::uintptr_t kRva_get_ItemName = 0xF7350F0u;
    static constexpr ::std::uintptr_t kRva_get_BGDesc = 0xF72A3B0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF735150u;
    static constexpr ::std::uintptr_t kRva_get_FigureIconPath = 0xF7351B0u;
    static constexpr ::std::uintptr_t kRva_get_FrameItemRarityPath = 0xF7351F0u;
    static constexpr ::std::uintptr_t kRva_get_TagList = 0xF735050u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xF735230u;
    static constexpr ::std::uintptr_t kRva_set_IsNew = 0xF735390u;
    static constexpr ::std::uintptr_t kRva_get_u_TagFlag = 0xF7356C0u;
    static constexpr ::std::uintptr_t kRva_set_u_TagFlag = 0xF7356D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildDIYItem_TypeDefinitionIndex = 77700u;
#pragma pack(push, 1)
class TrainPartyBuildDIYItem : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_DisplayTagList; // 0x10
    ::System::String* m_FigureIconPath; // 0x18
    ::Il2CppArray<::System::UInt32>* m_TagList; // 0x20
    ::System::String* m_IconPath; // 0x28
    ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo* m_BelongSlotInfo_k_u_BackingField; // 0x30
    ::System::String* m_FrameItemRarityPath; // 0x38
    ::RPG::Client::TextID m_BGDesc; // 0x40
    ::System::Int32 u_u_TagFlag_k_u_BackingField; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::TextID m_ItemName; // 0x58
    ::RPG::Client::TextID m_Desc; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF734D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF7341C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTagFlag = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTagFlag { static constexpr ::std::uintptr_t rva = 0xF734DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTagFlag"; using Fn = Fn_GetTagFlag; };
    ::System::Int32 GetTagFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GETTAGFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GETTAGFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBelongSlotInfo = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo*, const ::MethodInfo*);
    struct Hook_SetBelongSlotInfo { static constexpr ::std::uintptr_t rva = 0xF734E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBelongSlotInfo"; using Fn = Fn_SetBelongSlotInfo; };
    ::System::Void SetBelongSlotInfo(::RPG::Client::TrainParty::TrainPartyBuildSlotInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_SETBELONGSLOTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_SETBELONGSLOTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTagNameTextIDList = ::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTagNameTextIDList { static constexpr ::std::uintptr_t rva = 0xF734EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTagNameTextIDList"; using Fn = Fn_GetTagNameTextIDList; };
    ::Il2CppList<::RPG::Client::TextID>* GetTagNameTextIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GETTAGNAMETEXTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GETTAGNAMETEXTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_BelongSlotID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongSlotID { static constexpr ::std::uintptr_t rva = 0xF734480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongSlotID"; using Fn = Fn_get_BelongSlotID; };
    ::System::UInt32 get_BelongSlotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_BELONGSLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_BELONGSLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BelongSlotInfo = ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongSlotInfo { static constexpr ::std::uintptr_t rva = 0xF735090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongSlotInfo"; using Fn = Fn_get_BelongSlotInfo; };
    ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo* get_BelongSlotInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_BELONGSLOTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyBuildSlotInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_BELONGSLOTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BelongSlotInfo = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo*, const ::MethodInfo*);
    struct Hook_set_BelongSlotInfo { static constexpr ::std::uintptr_t rva = 0xF7350A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BelongSlotInfo"; using Fn = Fn_set_BelongSlotInfo; };
    ::System::Void set_BelongSlotInfo(::RPG::Client::TrainParty::TrainPartyBuildSlotInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_SET_BELONGSLOTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_SET_BELONGSLOTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF7350B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemName { static constexpr ::std::uintptr_t rva = 0xF7350F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemName"; using Fn = Fn_get_ItemName; };
    ::RPG::Client::TextID get_ItemName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_ITEMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_ITEMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BGDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGDesc { static constexpr ::std::uintptr_t rva = 0xF72A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGDesc"; using Fn = Fn_get_BGDesc; };
    ::RPG::Client::TextID get_BGDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_BGDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_BGDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF735150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FigureIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FigureIconPath { static constexpr ::std::uintptr_t rva = 0xF7351B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FigureIconPath"; using Fn = Fn_get_FigureIconPath; };
    ::System::String* get_FigureIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_FIGUREICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_FIGUREICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FrameItemRarityPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameItemRarityPath { static constexpr ::std::uintptr_t rva = 0xF7351F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrameItemRarityPath"; using Fn = Fn_get_FrameItemRarityPath; };
    ::System::String* get_FrameItemRarityPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_FRAMEITEMRARITYPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_FRAMEITEMRARITYPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TagList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagList { static constexpr ::std::uintptr_t rva = 0xF735050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagList"; using Fn = Fn_get_TagList; };
    ::Il2CppArray<::System::UInt32>* get_TagList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_TAGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_TAGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xF735230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNew { static constexpr ::std::uintptr_t rva = 0xF735390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNew"; using Fn = Fn_set_IsNew; };
    ::System::Void set_IsNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_SET_ISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_SET_ISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_TagFlag = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_TagFlag { static constexpr ::std::uintptr_t rva = 0xF7356C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TagFlag"; using Fn = Fn_get_u_TagFlag; };
    ::System::Int32 get_u_TagFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_TAGFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_GET_TAGFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_TagFlag = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_u_TagFlag { static constexpr ::std::uintptr_t rva = 0xF7356D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__TagFlag"; using Fn = Fn_set_u_TagFlag; };
    ::System::Void set_u_TagFlag(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_SET_TAGFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDIYITEM_SET_TAGFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildDIYItem) == 0x78, "TrainPartyBuildDIYItem size mismatch");
static_assert(offsetof(TrainPartyBuildDIYItem, m_DisplayTagList) == 0x10, "TrainPartyBuildDIYItem.m_DisplayTagList offset mismatch");
static_assert(offsetof(TrainPartyBuildDIYItem, m_FigureIconPath) == 0x18, "TrainPartyBuildDIYItem.m_FigureIconPath offset mismatch");
static_assert(offsetof(TrainPartyBuildDIYItem, m_TagList) == 0x20, "TrainPartyBuildDIYItem.m_TagList offset mismatch");
static_assert(offsetof(TrainPartyBuildDIYItem, m_IconPath) == 0x28, "TrainPartyBuildDIYItem.m_IconPath offset mismatch");
static_assert(offsetof(TrainPartyBuildDIYItem, m_BelongSlotInfo_k_u_BackingField) == 0x30, "TrainPartyBuildDIYItem.m_BelongSlotInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyBuildDIYItem, m_FrameItemRarityPath) == 0x38, "TrainPartyBuildDIYItem.m_FrameItemRarityPath offset mismatch");
static_assert(offsetof(TrainPartyBuildDIYItem, m_BGDesc) == 0x40, "TrainPartyBuildDIYItem.m_BGDesc offset mismatch");
static_assert(offsetof(TrainPartyBuildDIYItem, u_u_TagFlag_k_u_BackingField) == 0x50, "TrainPartyBuildDIYItem.u_u_TagFlag_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyBuildDIYItem, m_ItemName) == 0x58, "TrainPartyBuildDIYItem.m_ItemName offset mismatch");
static_assert(offsetof(TrainPartyBuildDIYItem, m_Desc) == 0x68, "TrainPartyBuildDIYItem.m_Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
