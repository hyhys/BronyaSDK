#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE89A680)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_TITLETEXT_OFFSET UNITYSDK_OFFSET(0xE89A5A0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_TITLETEXT_OFFSET UNITYSDK_OFFSET(0xE89A5B0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_LOCKDESC_OFFSET UNITYSDK_OFFSET(0xE89A5C0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_LOCKDESC_OFFSET UNITYSDK_OFFSET(0xE89A5D0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_UNLOCKQUESTID_OFFSET UNITYSDK_OFFSET(0xE89A5E0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_UNLOCKQUESTID_OFFSET UNITYSDK_OFFSET(0xE89A5F0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_GETREWARDQUESTID_OFFSET UNITYSDK_OFFSET(0xE89A600)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_GETREWARDQUESTID_OFFSET UNITYSDK_OFFSET(0xE89A610)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_FINISHTARGETGP_OFFSET UNITYSDK_OFFSET(0xE89A620)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_FINISHTARGETGP_OFFSET UNITYSDK_OFFSET(0xE89A630)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_FINISHTARGETGPTARGETVALUE_OFFSET UNITYSDK_OFFSET(0xE89A640)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_FINISHTARGETGPTARGETVALUE_OFFSET UNITYSDK_OFFSET(0xE89A650)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_TARGETGROUPID_OFFSET UNITYSDK_OFFSET(0xE89A660)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_TARGETGROUPID_OFFSET UNITYSDK_OFFSET(0xE89A670)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelMapInfoConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80408u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinishTargetGP_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FinishTargetGPTargetValue_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GetRewardQuestID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UnlockQuestID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_TargetGroupID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TitleText_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_LockDesc_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE89A680u;
    static constexpr ::std::uintptr_t kRva_get_TitleText = 0xE89A5A0u;
    static constexpr ::std::uintptr_t kRva_set_TitleText = 0xE89A5B0u;
    static constexpr ::std::uintptr_t kRva_get_LockDesc = 0xE89A5C0u;
    static constexpr ::std::uintptr_t kRva_set_LockDesc = 0xE89A5D0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockQuestID = 0xE89A5E0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockQuestID = 0xE89A5F0u;
    static constexpr ::std::uintptr_t kRva_get_GetRewardQuestID = 0xE89A600u;
    static constexpr ::std::uintptr_t kRva_set_GetRewardQuestID = 0xE89A610u;
    static constexpr ::std::uintptr_t kRva_get_FinishTargetGP = 0xE89A620u;
    static constexpr ::std::uintptr_t kRva_set_FinishTargetGP = 0xE89A630u;
    static constexpr ::std::uintptr_t kRva_get_FinishTargetGPTargetValue = 0xE89A640u;
    static constexpr ::std::uintptr_t kRva_set_FinishTargetGPTargetValue = 0xE89A650u;
    static constexpr ::std::uintptr_t kRva_get_TargetGroupID = 0xE89A660u;
    static constexpr ::std::uintptr_t kRva_set_TargetGroupID = 0xE89A670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelMapInfoConfig_TypeDefinitionIndex = 80408u;
#pragma pack(push, 1)
class FourRotateVoxelMapInfoConfig : public ::Il2CppObject {
public:
    ::Il2CppList<::System::String*>* m_FinishTargetGP_k_u_BackingField; // 0x10
    ::Il2CppList<::System::String*>* m_FinishTargetGPTargetValue_k_u_BackingField; // 0x18
    ::System::UInt32 m_GetRewardQuestID_k_u_BackingField; // 0x20
    ::System::UInt32 m_UnlockQuestID_k_u_BackingField; // 0x24
    ::System::UInt32 m_TargetGroupID_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID m_TitleText_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_LockDesc_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE89A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitleText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleText { static constexpr ::std::uintptr_t rva = 0xE89A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitleText"; using Fn = Fn_get_TitleText; };
    ::RPG::Client::TextID get_TitleText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_TITLETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_TITLETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TitleText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TitleText { static constexpr ::std::uintptr_t rva = 0xE89A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TitleText"; using Fn = Fn_set_TitleText; };
    ::System::Void set_TitleText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_TITLETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_TITLETEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LockDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockDesc { static constexpr ::std::uintptr_t rva = 0xE89A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockDesc"; using Fn = Fn_get_LockDesc; };
    ::RPG::Client::TextID get_LockDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_LOCKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_LOCKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LockDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_LockDesc { static constexpr ::std::uintptr_t rva = 0xE89A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockDesc"; using Fn = Fn_set_LockDesc; };
    ::System::Void set_LockDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_LOCKDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_LOCKDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockQuestID { static constexpr ::std::uintptr_t rva = 0xE89A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockQuestID"; using Fn = Fn_get_UnlockQuestID; };
    ::System::UInt32 get_UnlockQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_UNLOCKQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_UNLOCKQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockQuestID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockQuestID { static constexpr ::std::uintptr_t rva = 0xE89A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockQuestID"; using Fn = Fn_set_UnlockQuestID; };
    ::System::Void set_UnlockQuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_UNLOCKQUESTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_UNLOCKQUESTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GetRewardQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GetRewardQuestID { static constexpr ::std::uintptr_t rva = 0xE89A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GetRewardQuestID"; using Fn = Fn_get_GetRewardQuestID; };
    ::System::UInt32 get_GetRewardQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_GETREWARDQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_GETREWARDQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GetRewardQuestID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GetRewardQuestID { static constexpr ::std::uintptr_t rva = 0xE89A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GetRewardQuestID"; using Fn = Fn_set_GetRewardQuestID; };
    ::System::Void set_GetRewardQuestID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_GETREWARDQUESTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_GETREWARDQUESTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishTargetGP = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishTargetGP { static constexpr ::std::uintptr_t rva = 0xE89A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishTargetGP"; using Fn = Fn_get_FinishTargetGP; };
    ::Il2CppList<::System::String*>* get_FinishTargetGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_FINISHTARGETGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_FINISHTARGETGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishTargetGP = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_FinishTargetGP { static constexpr ::std::uintptr_t rva = 0xE89A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishTargetGP"; using Fn = Fn_set_FinishTargetGP; };
    ::System::Void set_FinishTargetGP(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_FINISHTARGETGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_FINISHTARGETGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishTargetGPTargetValue = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishTargetGPTargetValue { static constexpr ::std::uintptr_t rva = 0xE89A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishTargetGPTargetValue"; using Fn = Fn_get_FinishTargetGPTargetValue; };
    ::Il2CppList<::System::String*>* get_FinishTargetGPTargetValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_FINISHTARGETGPTARGETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_FINISHTARGETGPTARGETVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishTargetGPTargetValue = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_FinishTargetGPTargetValue { static constexpr ::std::uintptr_t rva = 0xE89A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishTargetGPTargetValue"; using Fn = Fn_set_FinishTargetGPTargetValue; };
    ::System::Void set_FinishTargetGPTargetValue(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_FINISHTARGETGPTARGETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_FINISHTARGETGPTARGETVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetGroupID { static constexpr ::std::uintptr_t rva = 0xE89A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetGroupID"; using Fn = Fn_get_TargetGroupID; };
    ::System::UInt32 get_TargetGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_TARGETGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_GET_TARGETGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetGroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetGroupID { static constexpr ::std::uintptr_t rva = 0xE89A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetGroupID"; using Fn = Fn_set_TargetGroupID; };
    ::System::Void set_TargetGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_TARGETGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMAPINFOCONFIG_SET_TARGETGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelMapInfoConfig) == 0x50, "FourRotateVoxelMapInfoConfig size mismatch");
static_assert(offsetof(FourRotateVoxelMapInfoConfig, m_FinishTargetGP_k_u_BackingField) == 0x10, "FourRotateVoxelMapInfoConfig.m_FinishTargetGP_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelMapInfoConfig, m_FinishTargetGPTargetValue_k_u_BackingField) == 0x18, "FourRotateVoxelMapInfoConfig.m_FinishTargetGPTargetValue_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelMapInfoConfig, m_GetRewardQuestID_k_u_BackingField) == 0x20, "FourRotateVoxelMapInfoConfig.m_GetRewardQuestID_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelMapInfoConfig, m_UnlockQuestID_k_u_BackingField) == 0x24, "FourRotateVoxelMapInfoConfig.m_UnlockQuestID_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelMapInfoConfig, m_TargetGroupID_k_u_BackingField) == 0x28, "FourRotateVoxelMapInfoConfig.m_TargetGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelMapInfoConfig, m_TitleText_k_u_BackingField) == 0x30, "FourRotateVoxelMapInfoConfig.m_TitleText_k_u_BackingField offset mismatch");
static_assert(offsetof(FourRotateVoxelMapInfoConfig, m_LockDesc_k_u_BackingField) == 0x40, "FourRotateVoxelMapInfoConfig.m_LockDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
