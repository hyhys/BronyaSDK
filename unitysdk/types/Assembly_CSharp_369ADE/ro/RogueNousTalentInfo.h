#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUENOUSTALENTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF3CE020)
#define RPG_CLIENT_ROGUENOUSTALENTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xF3CE030)
#define RPG_CLIENT_ROGUENOUSTALENTINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3CE290)
#define RPG_CLIENT_ROGUENOUSTALENTINFO_SYNCROGUENOUSTALENTINFO_OFFSET UNITYSDK_OFFSET(0xF3CE340)
#define RPG_CLIENT_ROGUENOUSTALENTINFO_SYNCROGUENOUSTALENTINFO_OFFSET_2 UNITYSDK_OFFSET(0xF3CE3A0)
#define RPG_CLIENT_ROGUENOUSTALENTINFO_UPDATEAVAILABLETALENTINFO_OFFSET UNITYSDK_OFFSET(0xF3CE970)
#define RPG_CLIENT_ROGUENOUSTALENTINFO_INITROGUETALENTDATAITEMS_OFFSET UNITYSDK_OFFSET(0xF3CE080)
#define RPG_CLIENT_ROGUENOUSTALENTINFO_GETTALENTDATAITEM_OFFSET UNITYSDK_OFFSET(0xF3CE820)
#define RPG_CLIENT_ROGUENOUSTALENTINFO_GET_TALENTDATAITEMS_OFFSET UNITYSDK_OFFSET(0xF3CEBA0)
#define RPG_CLIENT_ROGUENOUSTALENTINFO_SET_TALENTDATAITEMS_OFFSET UNITYSDK_OFFSET(0xF3CEBB0)
#define RPG_CLIENT_ROGUENOUSTALENTINFO_GET_AVAILABLETALENTIDS_OFFSET UNITYSDK_OFFSET(0xF3CEBC0)
#define RPG_CLIENT_ROGUENOUSTALENTINFO_SET_AVAILABLETALENTIDS_OFFSET UNITYSDK_OFFSET(0xF3CEBD0)

namespace RPG::Client {
namespace offsets {
struct RogueNousTalentInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70631u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TalentDataItems_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvailableTalentIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3CE020u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF3CE030u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3CE290u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncRogueNousTalentInfo = 0xF3CE340u;
    static constexpr ::std::uintptr_t kRva_SyncRogueNousTalentInfo_2 = 0xF3CE3A0u;
    static constexpr ::std::uintptr_t kRva_UpdateAvailableTalentInfo = 0xF3CE970u;
    static constexpr ::std::uintptr_t kRva_m_InitRogueTalentDataItems = 0xF3CE080u;
    static constexpr ::std::uintptr_t kRva_m_GetTalentDataItem = 0xF3CE820u;
    static constexpr ::std::uintptr_t kRva_get_TalentDataItems = 0xF3CEBA0u;
    static constexpr ::std::uintptr_t kRva_set_TalentDataItems = 0xF3CEBB0u;
    static constexpr ::std::uintptr_t kRva_get_AvailableTalentIDs = 0xF3CEBC0u;
    static constexpr ::std::uintptr_t kRva_set_AvailableTalentIDs = 0xF3CEBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousTalentInfo_TypeDefinitionIndex = 70631u;
#pragma pack(push, 1)
class RogueNousTalentInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RogueTalentDataItem*>* m_TalentDataItems_k_u_BackingField; // 0x10
    ::Il2CppList<::System::UInt32>* m_AvailableTalentIDs_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3CE020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSTALENTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSTALENTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF3CE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSTALENTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSTALENTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3CE290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSTALENTINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSTALENTINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncRogueNousTalentInfo = ::System::Void (*)(void*, ::DDAFEPBGOHK*, const ::MethodInfo*);
    struct Hook_SyncRogueNousTalentInfo { static constexpr ::std::uintptr_t rva = 0xF3CE340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRogueNousTalentInfo"; using Fn = Fn_SyncRogueNousTalentInfo; };
    ::System::Void SyncRogueNousTalentInfo(::DDAFEPBGOHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSTALENTINFO_SYNCROGUENOUSTALENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDAFEPBGOHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSTALENTINFO_SYNCROGUENOUSTALENTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRogueNousTalentInfo_2 = ::System::Void (*)(void*, ::FDBDLBAPDBE*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncRogueNousTalentInfo_2 { static constexpr ::std::uintptr_t rva = 0xF3CE3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRogueNousTalentInfo"; using Fn = Fn_SyncRogueNousTalentInfo_2; };
    ::System::Void SyncRogueNousTalentInfo_2(::FDBDLBAPDBE* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSTALENTINFO_SYNCROGUENOUSTALENTINFO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDBDLBAPDBE*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSTALENTINFO_SYNCROGUENOUSTALENTINFO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateAvailableTalentInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAvailableTalentInfo { static constexpr ::std::uintptr_t rva = 0xF3CE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAvailableTalentInfo"; using Fn = Fn_UpdateAvailableTalentInfo; };
    ::System::Void UpdateAvailableTalentInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSTALENTINFO_UPDATEAVAILABLETALENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSTALENTINFO_UPDATEAVAILABLETALENTINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRogueTalentDataItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRogueTalentDataItems { static constexpr ::std::uintptr_t rva = 0xF3CE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRogueTalentDataItems"; using Fn = Fn_m_InitRogueTalentDataItems; };
    ::System::Void m_InitRogueTalentDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSTALENTINFO_INITROGUETALENTDATAITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSTALENTINFO_INITROGUETALENTDATAITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTalentDataItem = ::RPG::Client::RogueTalentDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTalentDataItem { static constexpr ::std::uintptr_t rva = 0xF3CE820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTalentDataItem"; using Fn = Fn_m_GetTalentDataItem; };
    ::RPG::Client::RogueTalentDataItem* m_GetTalentDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSTALENTINFO_GETTALENTDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTalentDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSTALENTINFO_GETTALENTDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalentDataItems = ::Il2CppList<::RPG::Client::RogueTalentDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentDataItems { static constexpr ::std::uintptr_t rva = 0xF3CEBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentDataItems"; using Fn = Fn_get_TalentDataItems; };
    ::Il2CppList<::RPG::Client::RogueTalentDataItem*>* get_TalentDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSTALENTINFO_GET_TALENTDATAITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTalentDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSTALENTINFO_GET_TALENTDATAITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalentDataItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueTalentDataItem*>*, const ::MethodInfo*);
    struct Hook_set_TalentDataItems { static constexpr ::std::uintptr_t rva = 0xF3CEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalentDataItems"; using Fn = Fn_set_TalentDataItems; };
    ::System::Void set_TalentDataItems(::Il2CppList<::RPG::Client::RogueTalentDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSTALENTINFO_SET_TALENTDATAITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueTalentDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSTALENTINFO_SET_TALENTDATAITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvailableTalentIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableTalentIDs { static constexpr ::std::uintptr_t rva = 0xF3CEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableTalentIDs"; using Fn = Fn_get_AvailableTalentIDs; };
    ::Il2CppList<::System::UInt32>* get_AvailableTalentIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSTALENTINFO_GET_AVAILABLETALENTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSTALENTINFO_GET_AVAILABLETALENTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailableTalentIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AvailableTalentIDs { static constexpr ::std::uintptr_t rva = 0xF3CEBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableTalentIDs"; using Fn = Fn_set_AvailableTalentIDs; };
    ::System::Void set_AvailableTalentIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSTALENTINFO_SET_AVAILABLETALENTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSTALENTINFO_SET_AVAILABLETALENTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousTalentInfo) == 0x20, "RogueNousTalentInfo size mismatch");
static_assert(offsetof(RogueNousTalentInfo, m_TalentDataItems_k_u_BackingField) == 0x10, "RogueNousTalentInfo.m_TalentDataItems_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueNousTalentInfo, m_AvailableTalentIDs_k_u_BackingField) == 0x18, "RogueNousTalentInfo.m_AvailableTalentIDs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
