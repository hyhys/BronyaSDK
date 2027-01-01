#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD6AA730)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_CCTOR_OFFSET UNITYSDK_OFFSET(0xD6AB4E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0xD6AA3E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_INIT_OFFSET UNITYSDK_OFFSET(0xD6AA740)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_SETSTARBYPIECECOUNT_OFFSET UNITYSDK_OFFSET(0xD6AAD10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GETCURLEVELUPGRADEPIECE_OFFSET UNITYSDK_OFFSET(0xD6AB020)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GETEXTRAPOWERADDEDBYSTAR_OFFSET UNITYSDK_OFFSET(0xD6AB330)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GET_STAR_OFFSET UNITYSDK_OFFSET(0xD6AB3F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_SET_STAR_OFFSET UNITYSDK_OFFSET(0xD6AB400)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GET_PIECECOUNT_OFFSET UNITYSDK_OFFSET(0xD6AB410)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_SET_PIECECOUNT_OFFSET UNITYSDK_OFFSET(0xD6AB420)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GET_UPGRADEPIECE_OFFSET UNITYSDK_OFFSET(0xD6AB430)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_SET_UPGRADEPIECE_OFFSET UNITYSDK_OFFSET(0xD6AB440)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GET_NEXTUPGRADEPIECE_OFFSET UNITYSDK_OFFSET(0xD6AB450)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_SET_NEXTUPGRADEPIECE_OFFSET UNITYSDK_OFFSET(0xD6AB460)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GET_CURLEVELUPGRADEPIECE_OFFSET UNITYSDK_OFFSET(0xD6AB470)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GET_ISMAX_OFFSET UNITYSDK_OFFSET(0xD6AB4C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_SET_ISMAX_OFFSET UNITYSDK_OFFSET(0xD6AB4D0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveGachaAvatarConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78821u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NextUpgradePiece_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_UpgradePiece_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsMax_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_PieceCount_k_u_BackingField = 0x20u;
    static constexpr ::std::uint32_t kStatic_m_StarToExtraPowerDic = 0x320E0u;
    static constexpr ::std::uint32_t kStatic__starToPieceCountDic = 0x320E8u;
    static constexpr ::std::uint32_t kStatic__starToConfigDic = 0x320F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6AA730u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD6AB4E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6AA3E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD6AA740u;
    static constexpr ::std::uintptr_t kRva_SetStarByPieceCount = 0xD6AAD10u;
    static constexpr ::std::uintptr_t kRva_m_GetCurLevelUpgradePiece = 0xD6AB020u;
    static constexpr ::std::uintptr_t kRva_GetExtraPowerAddedByStar = 0xD6AB330u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xD6AB3F0u;
    static constexpr ::std::uintptr_t kRva_set_Star = 0xD6AB400u;
    static constexpr ::std::uintptr_t kRva_get_PieceCount = 0xD6AB410u;
    static constexpr ::std::uintptr_t kRva_set_PieceCount = 0xD6AB420u;
    static constexpr ::std::uintptr_t kRva_get_UpgradePiece = 0xD6AB430u;
    static constexpr ::std::uintptr_t kRva_set_UpgradePiece = 0xD6AB440u;
    static constexpr ::std::uintptr_t kRva_get_NextUpgradePiece = 0xD6AB450u;
    static constexpr ::std::uintptr_t kRva_set_NextUpgradePiece = 0xD6AB460u;
    static constexpr ::std::uintptr_t kRva_get_CurLevelUpgradePiece = 0xD6AB470u;
    static constexpr ::std::uintptr_t kRva_get_IsMax = 0xD6AB4C0u;
    static constexpr ::std::uintptr_t kRva_set_IsMax = 0xD6AB4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGachaAvatarConfig_TypeDefinitionIndex = 78821u;
#pragma pack(push, 1)
class IdleLiveGachaAvatarConfig : public ::Il2CppObject {
public:
    ::System::UInt32 m_NextUpgradePiece_k_u_BackingField; // 0x10
    ::System::UInt32 m_Star_k_u_BackingField; // 0x14
    ::System::UInt32 m_UpgradePiece_k_u_BackingField; // 0x18
    ::System::Boolean m_IsMax_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 m_PieceCount_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_StarToExtraPowerDic() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveGachaAvatarConfig_TypeDefinitionIndex, 0x320E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet__starToPieceCountDic() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveGachaAvatarConfig_TypeDefinitionIndex, 0x320E8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig*>** StaticGet__starToConfigDic() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveGachaAvatarConfig_TypeDefinitionIndex, 0x320F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6AA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD6AB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6AA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD6AA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetStarByPieceCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetStarByPieceCount { static constexpr ::std::uintptr_t rva = 0xD6AAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStarByPieceCount"; using Fn = Fn_SetStarByPieceCount; };
    ::System::Void SetStarByPieceCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_SETSTARBYPIECECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_SETSTARBYPIECECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurLevelUpgradePiece = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurLevelUpgradePiece { static constexpr ::std::uintptr_t rva = 0xD6AB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurLevelUpgradePiece"; using Fn = Fn_m_GetCurLevelUpgradePiece; };
    ::System::UInt32 m_GetCurLevelUpgradePiece(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GETCURLEVELUPGRADEPIECE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GETCURLEVELUPGRADEPIECE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetExtraPowerAddedByStar = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_GetExtraPowerAddedByStar { static constexpr ::std::uintptr_t rva = 0xD6AB330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtraPowerAddedByStar"; using Fn = Fn_GetExtraPowerAddedByStar; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal GetExtraPowerAddedByStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GETEXTRAPOWERADDEDBYSTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GETEXTRAPOWERADDEDBYSTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xD6AB3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Star = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Star { static constexpr ::std::uintptr_t rva = 0xD6AB400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Star"; using Fn = Fn_set_Star; };
    ::System::Void set_Star(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_SET_STAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_SET_STAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PieceCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PieceCount { static constexpr ::std::uintptr_t rva = 0xD6AB410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PieceCount"; using Fn = Fn_get_PieceCount; };
    ::System::UInt32 get_PieceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GET_PIECECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GET_PIECECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PieceCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PieceCount { static constexpr ::std::uintptr_t rva = 0xD6AB420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PieceCount"; using Fn = Fn_set_PieceCount; };
    ::System::Void set_PieceCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_SET_PIECECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_SET_PIECECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpgradePiece = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradePiece { static constexpr ::std::uintptr_t rva = 0xD6AB430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradePiece"; using Fn = Fn_get_UpgradePiece; };
    ::System::UInt32 get_UpgradePiece(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GET_UPGRADEPIECE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GET_UPGRADEPIECE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpgradePiece = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UpgradePiece { static constexpr ::std::uintptr_t rva = 0xD6AB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpgradePiece"; using Fn = Fn_set_UpgradePiece; };
    ::System::Void set_UpgradePiece(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_SET_UPGRADEPIECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_SET_UPGRADEPIECE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextUpgradePiece = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextUpgradePiece { static constexpr ::std::uintptr_t rva = 0xD6AB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextUpgradePiece"; using Fn = Fn_get_NextUpgradePiece; };
    ::System::UInt32 get_NextUpgradePiece(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GET_NEXTUPGRADEPIECE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GET_NEXTUPGRADEPIECE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextUpgradePiece = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NextUpgradePiece { static constexpr ::std::uintptr_t rva = 0xD6AB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextUpgradePiece"; using Fn = Fn_set_NextUpgradePiece; };
    ::System::Void set_NextUpgradePiece(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_SET_NEXTUPGRADEPIECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_SET_NEXTUPGRADEPIECE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurLevelUpgradePiece = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurLevelUpgradePiece { static constexpr ::std::uintptr_t rva = 0xD6AB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurLevelUpgradePiece"; using Fn = Fn_get_CurLevelUpgradePiece; };
    ::System::UInt32 get_CurLevelUpgradePiece(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GET_CURLEVELUPGRADEPIECE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GET_CURLEVELUPGRADEPIECE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMax { static constexpr ::std::uintptr_t rva = 0xD6AB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMax"; using Fn = Fn_get_IsMax; };
    ::System::Boolean get_IsMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GET_ISMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_GET_ISMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMax = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMax { static constexpr ::std::uintptr_t rva = 0xD6AB4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMax"; using Fn = Fn_set_IsMax; };
    ::System::Void set_IsMax(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_SET_ISMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHAAVATARCONFIG_SET_ISMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGachaAvatarConfig) == 0x28, "IdleLiveGachaAvatarConfig size mismatch");
static_assert(offsetof(IdleLiveGachaAvatarConfig, m_NextUpgradePiece_k_u_BackingField) == 0x10, "IdleLiveGachaAvatarConfig.m_NextUpgradePiece_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveGachaAvatarConfig, m_Star_k_u_BackingField) == 0x14, "IdleLiveGachaAvatarConfig.m_Star_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveGachaAvatarConfig, m_UpgradePiece_k_u_BackingField) == 0x18, "IdleLiveGachaAvatarConfig.m_UpgradePiece_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveGachaAvatarConfig, m_IsMax_k_u_BackingField) == 0x1C, "IdleLiveGachaAvatarConfig.m_IsMax_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveGachaAvatarConfig, m_PieceCount_k_u_BackingField) == 0x20, "IdleLiveGachaAvatarConfig.m_PieceCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
