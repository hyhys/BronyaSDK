#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AETHERDIVIDELINEUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD873770)
#define RPG_CLIENT_AETHERDIVIDELINEUPDATA_CREATETEMPLINEUPDATA_OFFSET UNITYSDK_OFFSET(0xD873700)
#define RPG_CLIENT_AETHERDIVIDELINEUPDATA_CREATETRIALLINEUPDATA_OFFSET UNITYSDK_OFFSET(0xD86EE90)
#define RPG_CLIENT_AETHERDIVIDELINEUPDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xD873830)
#define RPG_CLIENT_AETHERDIVIDELINEUPDATA_GETMEMBERLIST_OFFSET UNITYSDK_OFFSET(0xD873B90)
#define RPG_CLIENT_AETHERDIVIDELINEUPDATA_GETMEMBERBYINDEX_OFFSET UNITYSDK_OFFSET(0xD873BD0)
#define RPG_CLIENT_AETHERDIVIDELINEUPDATA_GETINDEXBYMEMBERDATA_OFFSET UNITYSDK_OFFSET(0xD873C50)
#define RPG_CLIENT_AETHERDIVIDELINEUPDATA_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xD873D00)
#define RPG_CLIENT_AETHERDIVIDELINEUPDATA_GETAVERAGELEVEL_OFFSET UNITYSDK_OFFSET(0xD873D90)
#define RPG_CLIENT_AETHERDIVIDELINEUPDATA_SETMEMBERDATABYINDEX_OFFSET UNITYSDK_OFFSET(0xD873E80)
#define RPG_CLIENT_AETHERDIVIDELINEUPDATA_GET_SLOT_OFFSET UNITYSDK_OFFSET(0xD873FD0)
#define RPG_CLIENT_AETHERDIVIDELINEUPDATA_SET_SLOT_OFFSET UNITYSDK_OFFSET(0xD873FE0)
#define RPG_CLIENT_AETHERDIVIDELINEUPDATA_GET_MAXSELECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xD873FF0)
#define RPG_CLIENT_AETHERDIVIDELINEUPDATA_GET_AETHEROUTFITDATA_OFFSET UNITYSDK_OFFSET(0xD8739F0)
#define RPG_CLIENT_AETHERDIVIDELINEUPDATA_GET_ISTEMPLINEUP_OFFSET UNITYSDK_OFFSET(0xD873F80)

namespace RPG::Client {
namespace offsets {
struct AetherDivideLineUpData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64828u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MemberList = 0x10u;
    static constexpr ::std::size_t kField_m_Slot_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD873770u;
    static constexpr ::std::uintptr_t kRva_CreateTempLineUpData = 0xD873700u;
    static constexpr ::std::uintptr_t kRva_CreateTrialLineUpData = 0xD86EE90u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xD873830u;
    static constexpr ::std::uintptr_t kRva_GetMemberList = 0xD873B90u;
    static constexpr ::std::uintptr_t kRva_GetMemberByIndex = 0xD873BD0u;
    static constexpr ::std::uintptr_t kRva_GetIndexByMemberData = 0xD873C50u;
    static constexpr ::std::uintptr_t kRva_IsEmpty = 0xD873D00u;
    static constexpr ::std::uintptr_t kRva_GetAverageLevel = 0xD873D90u;
    static constexpr ::std::uintptr_t kRva_SetMemberDataByIndex = 0xD873E80u;
    static constexpr ::std::uintptr_t kRva_get_Slot = 0xD873FD0u;
    static constexpr ::std::uintptr_t kRva_set_Slot = 0xD873FE0u;
    static constexpr ::std::uintptr_t kRva_get_MaxSelectionCount = 0xD873FF0u;
    static constexpr ::std::uintptr_t kRva_get_u_AetherOutfitData = 0xD8739F0u;
    static constexpr ::std::uintptr_t kRva_get_u_IsTempLineUp = 0xD873F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideLineUpData_TypeDefinitionIndex = 64828u;
#pragma pack(push, 1)
class AetherDivideLineUpData : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::AetherMonsterAvatarData*>* m_MemberList; // 0x10
    ::System::UInt32 m_Slot_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD873770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELINEUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELINEUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateTempLineUpData = ::RPG::Client::AetherDivideLineUpData* (*)(const ::MethodInfo*);
    struct Hook_CreateTempLineUpData { static constexpr ::std::uintptr_t rva = 0xD873700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTempLineUpData"; using Fn = Fn_CreateTempLineUpData; };
    static ::RPG::Client::AetherDivideLineUpData* CreateTempLineUpData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELINEUPDATA_CREATETEMPLINEUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherDivideLineUpData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELINEUPDATA_CREATETEMPLINEUPDATA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateTrialLineUpData = ::RPG::Client::AetherDivideLineUpData* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateTrialLineUpData { static constexpr ::std::uintptr_t rva = 0xD86EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTrialLineUpData"; using Fn = Fn_CreateTrialLineUpData; };
    static ::RPG::Client::AetherDivideLineUpData* CreateTrialLineUpData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELINEUPDATA_CREATETRIALLINEUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherDivideLineUpData* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELINEUPDATA_CREATETRIALLINEUPDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OCCAABPFBLF*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xD873830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OCCAABPFBLF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELINEUPDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCCAABPFBLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELINEUPDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMemberList = ::Il2CppArray<::RPG::Client::AetherMonsterAvatarData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMemberList { static constexpr ::std::uintptr_t rva = 0xD873B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberList"; using Fn = Fn_GetMemberList; };
    ::Il2CppArray<::RPG::Client::AetherMonsterAvatarData*>* GetMemberList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELINEUPDATA_GETMEMBERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::AetherMonsterAvatarData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELINEUPDATA_GETMEMBERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMemberByIndex = ::RPG::Client::AetherMonsterAvatarData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMemberByIndex { static constexpr ::std::uintptr_t rva = 0xD873BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemberByIndex"; using Fn = Fn_GetMemberByIndex; };
    ::RPG::Client::AetherMonsterAvatarData* GetMemberByIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELINEUPDATA_GETMEMBERBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherMonsterAvatarData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELINEUPDATA_GETMEMBERBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIndexByMemberData = ::System::UInt32 (*)(void*, ::RPG::Client::AetherMonsterAvatarData*, const ::MethodInfo*);
    struct Hook_GetIndexByMemberData { static constexpr ::std::uintptr_t rva = 0xD873C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexByMemberData"; using Fn = Fn_GetIndexByMemberData; };
    ::System::UInt32 GetIndexByMemberData(::RPG::Client::AetherMonsterAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELINEUPDATA_GETINDEXBYMEMBERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::AetherMonsterAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELINEUPDATA_GETINDEXBYMEMBERDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEmpty { static constexpr ::std::uintptr_t rva = 0xD873D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmpty"; using Fn = Fn_IsEmpty; };
    ::System::Boolean IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELINEUPDATA_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELINEUPDATA_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAverageLevel = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetAverageLevel { static constexpr ::std::uintptr_t rva = 0xD873D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAverageLevel"; using Fn = Fn_GetAverageLevel; };
    ::System::Single GetAverageLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELINEUPDATA_GETAVERAGELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELINEUPDATA_GETAVERAGELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMemberDataByIndex = ::System::Void (*)(void*, ::RPG::Client::AetherMonsterAvatarData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMemberDataByIndex { static constexpr ::std::uintptr_t rva = 0xD873E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMemberDataByIndex"; using Fn = Fn_SetMemberDataByIndex; };
    ::System::Void SetMemberDataByIndex(::RPG::Client::AetherMonsterAvatarData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELINEUPDATA_SETMEMBERDATABYINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AetherMonsterAvatarData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELINEUPDATA_SETMEMBERDATABYINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Slot = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slot { static constexpr ::std::uintptr_t rva = 0xD873FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slot"; using Fn = Fn_get_Slot; };
    ::System::UInt32 get_Slot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELINEUPDATA_GET_SLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELINEUPDATA_GET_SLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Slot = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Slot { static constexpr ::std::uintptr_t rva = 0xD873FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Slot"; using Fn = Fn_set_Slot; };
    ::System::Void set_Slot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELINEUPDATA_SET_SLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELINEUPDATA_SET_SLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxSelectionCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxSelectionCount { static constexpr ::std::uintptr_t rva = 0xD873FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxSelectionCount"; using Fn = Fn_get_MaxSelectionCount; };
    ::System::UInt32 get_MaxSelectionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELINEUPDATA_GET_MAXSELECTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELINEUPDATA_GET_MAXSELECTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_AetherOutfitData = ::RPG::Client::AetherOutfitData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_AetherOutfitData { static constexpr ::std::uintptr_t rva = 0xD8739F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AetherOutfitData"; using Fn = Fn_get_u_AetherOutfitData; };
    ::RPG::Client::AetherOutfitData* get_u_AetherOutfitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELINEUPDATA_GET_AETHEROUTFITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherOutfitData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELINEUPDATA_GET_AETHEROUTFITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsTempLineUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsTempLineUp { static constexpr ::std::uintptr_t rva = 0xD873F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsTempLineUp"; using Fn = Fn_get_u_IsTempLineUp; };
    ::System::Boolean get_u_IsTempLineUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHERDIVIDELINEUPDATA_GET_ISTEMPLINEUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHERDIVIDELINEUPDATA_GET_ISTEMPLINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideLineUpData) == 0x20, "AetherDivideLineUpData size mismatch");
static_assert(offsetof(AetherDivideLineUpData, m_MemberList) == 0x10, "AetherDivideLineUpData.m_MemberList offset mismatch");
static_assert(offsetof(AetherDivideLineUpData, m_Slot_k_u_BackingField) == 0x18, "AetherDivideLineUpData.m_Slot_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
