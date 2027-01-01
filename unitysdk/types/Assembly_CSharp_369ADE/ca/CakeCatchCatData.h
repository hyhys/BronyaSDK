#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CAKECATCHCATDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDB79960)
#define RPG_CLIENT_CAKECATCHCATDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDB77780)
#define RPG_CLIENT_CAKECATCHCATDATA_INITCONFIG_OFFSET UNITYSDK_OFFSET(0xDB79970)
#define RPG_CLIENT_CAKECATCHCATDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDB799C0)
#define RPG_CLIENT_CAKECATCHCATDATA_GETCAKECATCHCOUNTHISTORY_OFFSET UNITYSDK_OFFSET(0xDB77EE0)
#define RPG_CLIENT_CAKECATCHCATDATA_ISATLASUNLOCKSTATUSSEEN_OFFSET UNITYSDK_OFFSET(0xDB79A00)
#define RPG_CLIENT_CAKECATCHCATDATA_ISATLASCAKESTORYSEEN_OFFSET UNITYSDK_OFFSET(0xDB79B00)
#define RPG_CLIENT_CAKECATCHCATDATA_SETATLASUNLOCKSTATUSSEEN_OFFSET UNITYSDK_OFFSET(0xDB79C30)
#define RPG_CLIENT_CAKECATCHCATDATA_SETATLASCAKESTORYSEEN_OFFSET UNITYSDK_OFFSET(0xDB79E00)
#define RPG_CLIENT_CAKECATCHCATDATA_ISARRANGEUNLOCKSTATUSSEEN_OFFSET UNITYSDK_OFFSET(0xDB7A010)
#define RPG_CLIENT_CAKECATCHCATDATA_SETARRANGEUNLOCKSTATUSSEEN_OFFSET UNITYSDK_OFFSET(0xDB7A110)
#define RPG_CLIENT_CAKECATCHCATDATA_GET_CATID_OFFSET UNITYSDK_OFFSET(0xDB7A270)
#define RPG_CLIENT_CAKECATCHCATDATA_SET_CATID_OFFSET UNITYSDK_OFFSET(0xDB7A280)
#define RPG_CLIENT_CAKECATCHCATDATA_GET_CATNAME_OFFSET UNITYSDK_OFFSET(0xDB7A290)
#define RPG_CLIENT_CAKECATCHCATDATA_GET_CATDESC_OFFSET UNITYSDK_OFFSET(0xDB7A3D0)
#define RPG_CLIENT_CAKECATCHCATDATA_GET_CATIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDB7A4B0)
#define RPG_CLIENT_CAKECATCHCATDATA_GET_CATMINIIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDB797E0)
#define RPG_CLIENT_CAKECATCHCATDATA_GET_CATTAILIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xDB79730)
#define RPG_CLIENT_CAKECATCHCATDATA_GET_NPCID_OFFSET UNITYSDK_OFFSET(0xDB77830)
#define RPG_CLIENT_CAKECATCHCATDATA_GET_CAUGHTTALKSENTENCEIDS_OFFSET UNITYSDK_OFFSET(0xDB7A560)
#define RPG_CLIENT_CAKECATCHCATDATA_GET_FINISHEDTALKSENTENCEIDS_OFFSET UNITYSDK_OFFSET(0xDB7A610)
#define RPG_CLIENT_CAKECATCHCATDATA_GET_TAILCOLOUR_OFFSET UNITYSDK_OFFSET(0xDB7A6C0)
#define RPG_CLIENT_CAKECATCHCATDATA_GET_MATERIALPATH_OFFSET UNITYSDK_OFFSET(0xDB7A760)
#define RPG_CLIENT_CAKECATCHCATDATA_GET_DARKMATERIALPATH_OFFSET UNITYSDK_OFFSET(0xDB7A810)
#define RPG_CLIENT_CAKECATCHCATDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDB7A8C0)
#define RPG_CLIENT_CAKECATCHCATDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDB7A370)

namespace RPG::Client {
namespace offsets {
struct CakeCatchCatData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65604u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CatID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB79960u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDB77780u;
    static constexpr ::std::uintptr_t kRva_InitConfig = 0xDB79970u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDB799C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetCakeCatchCountHistory = 0xDB77EE0u;
    static constexpr ::std::uintptr_t kRva_IsAtlasUnlockStatusSeen = 0xDB79A00u;
    static constexpr ::std::uintptr_t kRva_IsAtlasCakeStorySeen = 0xDB79B00u;
    static constexpr ::std::uintptr_t kRva_SetAtlasUnlockStatusSeen = 0xDB79C30u;
    static constexpr ::std::uintptr_t kRva_SetAtlasCakeStorySeen = 0xDB79E00u;
    static constexpr ::std::uintptr_t kRva_IsArrangeUnlockStatusSeen = 0xDB7A010u;
    static constexpr ::std::uintptr_t kRva_SetArrangeUnlockStatusSeen = 0xDB7A110u;
    static constexpr ::std::uintptr_t kRva_get_CatID = 0xDB7A270u;
    static constexpr ::std::uintptr_t kRva_set_CatID = 0xDB7A280u;
    static constexpr ::std::uintptr_t kRva_get_CatName = 0xDB7A290u;
    static constexpr ::std::uintptr_t kRva_get_CatDesc = 0xDB7A3D0u;
    static constexpr ::std::uintptr_t kRva_get_CatImagePath = 0xDB7A4B0u;
    static constexpr ::std::uintptr_t kRva_get_CatMiniImagePath = 0xDB797E0u;
    static constexpr ::std::uintptr_t kRva_get_CatTailImagePath = 0xDB79730u;
    static constexpr ::std::uintptr_t kRva_get_NPCID = 0xDB77830u;
    static constexpr ::std::uintptr_t kRva_get_CaughtTalkSentenceIDs = 0xDB7A560u;
    static constexpr ::std::uintptr_t kRva_get_FinishedTalkSentenceIDs = 0xDB7A610u;
    static constexpr ::std::uintptr_t kRva_get_TailColour = 0xDB7A6C0u;
    static constexpr ::std::uintptr_t kRva_get_MaterialPath = 0xDB7A760u;
    static constexpr ::std::uintptr_t kRva_get_DarkMaterialPath = 0xDB7A810u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xDB7A8C0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDB7A370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchCatData_TypeDefinitionIndex = 65604u;
#pragma pack(push, 1)
class CakeCatchCatData : public ::Il2CppObject {
public:
    ::System::UInt32 m_CatID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB79960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeCatchCatData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDB77780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeCatchCatData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeCatchCatData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitConfig = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InitConfig { static constexpr ::std::uintptr_t rva = 0xDB79970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitConfig"; using Fn = Fn_InitConfig; };
    ::System::Void InitConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_INITCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_INITCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDB799C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetCakeCatchCountHistory = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCakeCatchCountHistory { static constexpr ::std::uintptr_t rva = 0xDB77EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCakeCatchCountHistory"; using Fn = Fn_GetCakeCatchCountHistory; };
    ::System::UInt32 GetCakeCatchCountHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_GETCAKECATCHCOUNTHISTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_GETCAKECATCHCOUNTHISTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAtlasUnlockStatusSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAtlasUnlockStatusSeen { static constexpr ::std::uintptr_t rva = 0xDB79A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAtlasUnlockStatusSeen"; using Fn = Fn_IsAtlasUnlockStatusSeen; };
    ::System::Boolean IsAtlasUnlockStatusSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_ISATLASUNLOCKSTATUSSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_ISATLASUNLOCKSTATUSSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAtlasCakeStorySeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAtlasCakeStorySeen { static constexpr ::std::uintptr_t rva = 0xDB79B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAtlasCakeStorySeen"; using Fn = Fn_IsAtlasCakeStorySeen; };
    ::System::Boolean IsAtlasCakeStorySeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_ISATLASCAKESTORYSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_ISATLASCAKESTORYSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAtlasUnlockStatusSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAtlasUnlockStatusSeen { static constexpr ::std::uintptr_t rva = 0xDB79C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAtlasUnlockStatusSeen"; using Fn = Fn_SetAtlasUnlockStatusSeen; };
    ::System::Void SetAtlasUnlockStatusSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_SETATLASUNLOCKSTATUSSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_SETATLASUNLOCKSTATUSSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAtlasCakeStorySeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAtlasCakeStorySeen { static constexpr ::std::uintptr_t rva = 0xDB79E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAtlasCakeStorySeen"; using Fn = Fn_SetAtlasCakeStorySeen; };
    ::System::Void SetAtlasCakeStorySeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_SETATLASCAKESTORYSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_SETATLASCAKESTORYSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsArrangeUnlockStatusSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsArrangeUnlockStatusSeen { static constexpr ::std::uintptr_t rva = 0xDB7A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsArrangeUnlockStatusSeen"; using Fn = Fn_IsArrangeUnlockStatusSeen; };
    ::System::Boolean IsArrangeUnlockStatusSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_ISARRANGEUNLOCKSTATUSSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_ISARRANGEUNLOCKSTATUSSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetArrangeUnlockStatusSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetArrangeUnlockStatusSeen { static constexpr ::std::uintptr_t rva = 0xDB7A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetArrangeUnlockStatusSeen"; using Fn = Fn_SetArrangeUnlockStatusSeen; };
    ::System::Void SetArrangeUnlockStatusSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_SETARRANGEUNLOCKSTATUSSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_SETARRANGEUNLOCKSTATUSSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatID { static constexpr ::std::uintptr_t rva = 0xDB7A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatID"; using Fn = Fn_get_CatID; };
    ::System::UInt32 get_CatID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_GET_CATID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_GET_CATID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CatID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CatID { static constexpr ::std::uintptr_t rva = 0xDB7A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CatID"; using Fn = Fn_set_CatID; };
    ::System::Void set_CatID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_SET_CATID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_SET_CATID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CatName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatName { static constexpr ::std::uintptr_t rva = 0xDB7A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatName"; using Fn = Fn_get_CatName; };
    ::RPG::Client::TextID get_CatName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_GET_CATNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_GET_CATNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatDesc { static constexpr ::std::uintptr_t rva = 0xDB7A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatDesc"; using Fn = Fn_get_CatDesc; };
    ::RPG::Client::TextID get_CatDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_GET_CATDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_GET_CATDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatImagePath { static constexpr ::std::uintptr_t rva = 0xDB7A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatImagePath"; using Fn = Fn_get_CatImagePath; };
    ::System::String* get_CatImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_GET_CATIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_GET_CATIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatMiniImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatMiniImagePath { static constexpr ::std::uintptr_t rva = 0xDB797E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatMiniImagePath"; using Fn = Fn_get_CatMiniImagePath; };
    ::System::String* get_CatMiniImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_GET_CATMINIIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_GET_CATMINIIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatTailImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatTailImagePath { static constexpr ::std::uintptr_t rva = 0xDB79730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatTailImagePath"; using Fn = Fn_get_CatTailImagePath; };
    ::System::String* get_CatTailImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_GET_CATTAILIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_GET_CATTAILIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NPCID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NPCID { static constexpr ::std::uintptr_t rva = 0xDB77830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NPCID"; using Fn = Fn_get_NPCID; };
    ::System::UInt32 get_NPCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_GET_NPCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_GET_NPCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CaughtTalkSentenceIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CaughtTalkSentenceIDs { static constexpr ::std::uintptr_t rva = 0xDB7A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CaughtTalkSentenceIDs"; using Fn = Fn_get_CaughtTalkSentenceIDs; };
    ::Il2CppArray<::System::UInt32>* get_CaughtTalkSentenceIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_GET_CAUGHTTALKSENTENCEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_GET_CAUGHTTALKSENTENCEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishedTalkSentenceIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedTalkSentenceIDs { static constexpr ::std::uintptr_t rva = 0xDB7A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedTalkSentenceIDs"; using Fn = Fn_get_FinishedTalkSentenceIDs; };
    ::Il2CppArray<::System::UInt32>* get_FinishedTalkSentenceIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_GET_FINISHEDTALKSENTENCEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_GET_FINISHEDTALKSENTENCEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TailColour = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TailColour { static constexpr ::std::uintptr_t rva = 0xDB7A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TailColour"; using Fn = Fn_get_TailColour; };
    ::System::UInt32 get_TailColour(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_GET_TAILCOLOUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_GET_TAILCOLOUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaterialPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialPath { static constexpr ::std::uintptr_t rva = 0xDB7A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaterialPath"; using Fn = Fn_get_MaterialPath; };
    ::System::String* get_MaterialPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_GET_MATERIALPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_GET_MATERIALPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DarkMaterialPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DarkMaterialPath { static constexpr ::std::uintptr_t rva = 0xDB7A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DarkMaterialPath"; using Fn = Fn_get_DarkMaterialPath; };
    ::System::String* get_DarkMaterialPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_GET_DARKMATERIALPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_GET_DARKMATERIALPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xDB7A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::CakeConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDB7A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::CakeConfigRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHCATDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHCATDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchCatData) == 0x18, "CakeCatchCatData size mismatch");
static_assert(offsetof(CakeCatchCatData, m_CatID_k_u_BackingField) == 0x10, "CakeCatchCatData.m_CatID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
