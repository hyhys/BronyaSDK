#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE89A590)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_GET_FINISHDESC_OFFSET UNITYSDK_OFFSET(0xE89A4D0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_SET_FINISHDESC_OFFSET UNITYSDK_OFFSET(0xE89A4E0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_GET_UNLOCKDESC_OFFSET UNITYSDK_OFFSET(0xE89A4F0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_SET_UNLOCKDESC_OFFSET UNITYSDK_OFFSET(0xE89A500)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_GET_GETREWARDHINTDESC_OFFSET UNITYSDK_OFFSET(0xE89A510)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_SET_GETREWARDHINTDESC_OFFSET UNITYSDK_OFFSET(0xE89A520)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_GET_DISPLAYREWARDID_OFFSET UNITYSDK_OFFSET(0xE89A530)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_SET_DISPLAYREWARDID_OFFSET UNITYSDK_OFFSET(0xE89A540)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_GET_TOGETREWARDHINTDESC_OFFSET UNITYSDK_OFFSET(0xE89A550)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_SET_TOGETREWARDHINTDESC_OFFSET UNITYSDK_OFFSET(0xE89A560)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_GET_MAPINFOCONFIGS_OFFSET UNITYSDK_OFFSET(0xE89A570)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_SET_MAPINFOCONFIGS_OFFSET UNITYSDK_OFFSET(0xE89A580)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelLevelUIConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80407u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MapInfoConfigs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GetRewardHintDesc_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FinishDesc_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DisplayRewardID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_UnlockDesc_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ToGetRewardHintDesc_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE89A590u;
    static constexpr ::std::uintptr_t kRva_get_FinishDesc = 0xE89A4D0u;
    static constexpr ::std::uintptr_t kRva_set_FinishDesc = 0xE89A4E0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockDesc = 0xE89A4F0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockDesc = 0xE89A500u;
    static constexpr ::std::uintptr_t kRva_get_GetRewardHintDesc = 0xE89A510u;
    static constexpr ::std::uintptr_t kRva_set_GetRewardHintDesc = 0xE89A520u;
    static constexpr ::std::uintptr_t kRva_get_DisplayRewardID = 0xE89A530u;
    static constexpr ::std::uintptr_t kRva_set_DisplayRewardID = 0xE89A540u;
    static constexpr ::std::uintptr_t kRva_get_ToGetRewardHintDesc = 0xE89A550u;
    static constexpr ::std::uintptr_t kRva_set_ToGetRewardHintDesc = 0xE89A560u;
    static constexpr ::std::uintptr_t kRva_get_MapInfoConfigs = 0xE89A570u;
    static constexpr ::std::uintptr_t kRva_set_MapInfoConfigs = 0xE89A580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelLevelUIConfig_TypeDefinitionIndex = 80407u;
#pragma pack(push, 1)
class FourRotateVoxelLevelUIConfig : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelMapInfoConfig*>* m_MapInfoConfigs_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_GetRewardHintDesc_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_FinishDesc_k_u_BackingField; // 0x28
    ::System::UInt32 m_DisplayRewardID_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID m_UnlockDesc_k_u_BackingField; // 0x40
    ::RPG::Client::TextID m_ToGetRewardHintDesc_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE89A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishDesc { static constexpr ::std::uintptr_t rva = 0xE89A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishDesc"; using Fn = Fn_get_FinishDesc; };
    ::RPG::Client::TextID get_FinishDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_GET_FINISHDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_GET_FINISHDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_FinishDesc { static constexpr ::std::uintptr_t rva = 0xE89A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishDesc"; using Fn = Fn_set_FinishDesc; };
    ::System::Void set_FinishDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_SET_FINISHDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_SET_FINISHDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockDesc { static constexpr ::std::uintptr_t rva = 0xE89A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockDesc"; using Fn = Fn_get_UnlockDesc; };
    ::RPG::Client::TextID get_UnlockDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_GET_UNLOCKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_GET_UNLOCKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_UnlockDesc { static constexpr ::std::uintptr_t rva = 0xE89A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockDesc"; using Fn = Fn_set_UnlockDesc; };
    ::System::Void set_UnlockDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_SET_UNLOCKDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_SET_UNLOCKDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GetRewardHintDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GetRewardHintDesc { static constexpr ::std::uintptr_t rva = 0xE89A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GetRewardHintDesc"; using Fn = Fn_get_GetRewardHintDesc; };
    ::RPG::Client::TextID get_GetRewardHintDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_GET_GETREWARDHINTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_GET_GETREWARDHINTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GetRewardHintDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_GetRewardHintDesc { static constexpr ::std::uintptr_t rva = 0xE89A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GetRewardHintDesc"; using Fn = Fn_set_GetRewardHintDesc; };
    ::System::Void set_GetRewardHintDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_SET_GETREWARDHINTDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_SET_GETREWARDHINTDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayRewardID { static constexpr ::std::uintptr_t rva = 0xE89A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayRewardID"; using Fn = Fn_get_DisplayRewardID; };
    ::System::UInt32 get_DisplayRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_GET_DISPLAYREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_GET_DISPLAYREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayRewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DisplayRewardID { static constexpr ::std::uintptr_t rva = 0xE89A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayRewardID"; using Fn = Fn_set_DisplayRewardID; };
    ::System::Void set_DisplayRewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_SET_DISPLAYREWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_SET_DISPLAYREWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ToGetRewardHintDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToGetRewardHintDesc { static constexpr ::std::uintptr_t rva = 0xE89A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToGetRewardHintDesc"; using Fn = Fn_get_ToGetRewardHintDesc; };
    ::RPG::Client::TextID get_ToGetRewardHintDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_GET_TOGETREWARDHINTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_GET_TOGETREWARDHINTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToGetRewardHintDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ToGetRewardHintDesc { static constexpr ::std::uintptr_t rva = 0xE89A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToGetRewardHintDesc"; using Fn = Fn_set_ToGetRewardHintDesc; };
    ::System::Void set_ToGetRewardHintDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_SET_TOGETREWARDHINTDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_SET_TOGETREWARDHINTDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapInfoConfigs = ::Il2CppArray<::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelMapInfoConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapInfoConfigs { static constexpr ::std::uintptr_t rva = 0xE89A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapInfoConfigs"; using Fn = Fn_get_MapInfoConfigs; };
    ::Il2CppArray<::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelMapInfoConfig*>* get_MapInfoConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_GET_MAPINFOCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelMapInfoConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_GET_MAPINFOCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapInfoConfigs = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelMapInfoConfig*>*, const ::MethodInfo*);
    struct Hook_set_MapInfoConfigs { static constexpr ::std::uintptr_t rva = 0xE89A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapInfoConfigs"; using Fn = Fn_set_MapInfoConfigs; };
    ::System::Void set_MapInfoConfigs(::Il2CppArray<::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelMapInfoConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_SET_MAPINFOCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelMapInfoConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELLEVELUICONFIG_SET_MAPINFOCONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelLevelUIConfig) == 0x60, "FourRotateVoxelLevelUIConfig size mismatch");
static_assert(offsetof(FourRotateVoxelLevelUIConfig, m_MapInfoConfigs_k_u_BackingField) == 0x10, "FourRotateVoxelLevelUIConfig.m_MapInfoConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelUIConfig, m_GetRewardHintDesc_k_u_BackingField) == 0x18, "FourRotateVoxelLevelUIConfig.m_GetRewardHintDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelUIConfig, m_FinishDesc_k_u_BackingField) == 0x28, "FourRotateVoxelLevelUIConfig.m_FinishDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelUIConfig, m_DisplayRewardID_k_u_BackingField) == 0x38, "FourRotateVoxelLevelUIConfig.m_DisplayRewardID_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelUIConfig, m_UnlockDesc_k_u_BackingField) == 0x40, "FourRotateVoxelLevelUIConfig.m_UnlockDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelLevelUIConfig, m_ToGetRewardHintDesc_k_u_BackingField) == 0x50, "FourRotateVoxelLevelUIConfig.m_ToGetRewardHintDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
