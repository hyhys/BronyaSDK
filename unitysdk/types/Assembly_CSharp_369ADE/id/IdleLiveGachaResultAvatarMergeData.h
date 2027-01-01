#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6AEDE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD6ADF20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_ISMAXSTAR_OFFSET UNITYSDK_OFFSET(0xD6AEDF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_AVATARCONFIG_OFFSET UNITYSDK_OFFSET(0xD6AEE40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_SET_AVATARCONFIG_OFFSET UNITYSDK_OFFSET(0xD6AEE50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_PREPIECECOUNT_OFFSET UNITYSDK_OFFSET(0xD6AEE60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_SET_PREPIECECOUNT_OFFSET UNITYSDK_OFFSET(0xD6AEE70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_PIECECOUNT_OFFSET UNITYSDK_OFFSET(0xD6AEE80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_SET_PIECECOUNT_OFFSET UNITYSDK_OFFSET(0xD6AEE90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_PRESTAR_OFFSET UNITYSDK_OFFSET(0xD6AEA30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_STAR_OFFSET UNITYSDK_OFFSET(0xD6AE940)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_PRESTARCONFIG_OFFSET UNITYSDK_OFFSET(0xD6AEEA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_SET_PRESTARCONFIG_OFFSET UNITYSDK_OFFSET(0xD6AEEB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_STARCONFIG_OFFSET UNITYSDK_OFFSET(0xD6AEEC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_SET_STARCONFIG_OFFSET UNITYSDK_OFFSET(0xD6AEED0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_ISSTARUP_OFFSET UNITYSDK_OFFSET(0xD6AEB20)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveGachaResultAvatarMergeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78830u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StarConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PreStarConfig_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PieceCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PrePieceCount_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6AEDE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6ADF20u;
    static constexpr ::std::uintptr_t kRva_get_IsMaxStar = 0xD6AEDF0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarConfig = 0xD6AEE40u;
    static constexpr ::std::uintptr_t kRva_set_AvatarConfig = 0xD6AEE50u;
    static constexpr ::std::uintptr_t kRva_get_PrePieceCount = 0xD6AEE60u;
    static constexpr ::std::uintptr_t kRva_set_PrePieceCount = 0xD6AEE70u;
    static constexpr ::std::uintptr_t kRva_get_PieceCount = 0xD6AEE80u;
    static constexpr ::std::uintptr_t kRva_set_PieceCount = 0xD6AEE90u;
    static constexpr ::std::uintptr_t kRva_get_PreStar = 0xD6AEA30u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xD6AE940u;
    static constexpr ::std::uintptr_t kRva_get_PreStarConfig = 0xD6AEEA0u;
    static constexpr ::std::uintptr_t kRva_set_PreStarConfig = 0xD6AEEB0u;
    static constexpr ::std::uintptr_t kRva_get_StarConfig = 0xD6AEEC0u;
    static constexpr ::std::uintptr_t kRva_set_StarConfig = 0xD6AEED0u;
    static constexpr ::std::uintptr_t kRva_get_IsStarUp = 0xD6AEB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGachaResultAvatarMergeData_TypeDefinitionIndex = 78830u;
#pragma pack(push, 1)
class IdleLiveGachaResultAvatarMergeData : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* m_StarConfig_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* m_AvatarConfig_k_u_BackingField; // 0x18
    ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* m_PreStarConfig_k_u_BackingField; // 0x20
    ::System::UInt32 m_PieceCount_k_u_BackingField; // 0x28
    ::System::UInt32 m_PrePieceCount_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6AEDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData* (*)(::EBNKDHCIJPH*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6ADF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData* Create(::EBNKDHCIJPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData* (*)(::EBNKDHCIJPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsMaxStar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaxStar { static constexpr ::std::uintptr_t rva = 0xD6AEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaxStar"; using Fn = Fn_get_IsMaxStar; };
    ::System::Boolean get_IsMaxStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_ISMAXSTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_ISMAXSTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarConfig = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarConfig { static constexpr ::std::uintptr_t rva = 0xD6AEE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarConfig"; using Fn = Fn_get_AvatarConfig; };
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* get_AvatarConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_AVATARCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_AVATARCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarConfig = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig*, const ::MethodInfo*);
    struct Hook_set_AvatarConfig { static constexpr ::std::uintptr_t rva = 0xD6AEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarConfig"; using Fn = Fn_set_AvatarConfig; };
    ::System::Void set_AvatarConfig(::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_SET_AVATARCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_SET_AVATARCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrePieceCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrePieceCount { static constexpr ::std::uintptr_t rva = 0xD6AEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrePieceCount"; using Fn = Fn_get_PrePieceCount; };
    ::System::UInt32 get_PrePieceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_PREPIECECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_PREPIECECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrePieceCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PrePieceCount { static constexpr ::std::uintptr_t rva = 0xD6AEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrePieceCount"; using Fn = Fn_set_PrePieceCount; };
    ::System::Void set_PrePieceCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_SET_PREPIECECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_SET_PREPIECECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PieceCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PieceCount { static constexpr ::std::uintptr_t rva = 0xD6AEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PieceCount"; using Fn = Fn_get_PieceCount; };
    ::System::UInt32 get_PieceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_PIECECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_PIECECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PieceCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PieceCount { static constexpr ::std::uintptr_t rva = 0xD6AEE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PieceCount"; using Fn = Fn_set_PieceCount; };
    ::System::Void set_PieceCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_SET_PIECECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_SET_PIECECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreStar = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreStar { static constexpr ::std::uintptr_t rva = 0xD6AEA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreStar"; using Fn = Fn_get_PreStar; };
    ::System::UInt32 get_PreStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_PRESTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_PRESTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xD6AE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreStarConfig = ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreStarConfig { static constexpr ::std::uintptr_t rva = 0xD6AEEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreStarConfig"; using Fn = Fn_get_PreStarConfig; };
    ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* get_PreStarConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_PRESTARCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_PRESTARCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreStarConfig = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig*, const ::MethodInfo*);
    struct Hook_set_PreStarConfig { static constexpr ::std::uintptr_t rva = 0xD6AEEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreStarConfig"; using Fn = Fn_set_PreStarConfig; };
    ::System::Void set_PreStarConfig(::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_SET_PRESTARCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_SET_PRESTARCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StarConfig = ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarConfig { static constexpr ::std::uintptr_t rva = 0xD6AEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarConfig"; using Fn = Fn_get_StarConfig; };
    ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* get_StarConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_STARCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_STARCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StarConfig = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig*, const ::MethodInfo*);
    struct Hook_set_StarConfig { static constexpr ::std::uintptr_t rva = 0xD6AEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StarConfig"; using Fn = Fn_set_StarConfig; };
    ::System::Void set_StarConfig(::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_SET_STARCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaAvatarConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_SET_STARCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsStarUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStarUp { static constexpr ::std::uintptr_t rva = 0xD6AEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsStarUp"; using Fn = Fn_get_IsStarUp; };
    ::System::Boolean get_IsStarUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_ISSTARUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULTAVATARMERGEDATA_GET_ISSTARUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGachaResultAvatarMergeData) == 0x30, "IdleLiveGachaResultAvatarMergeData size mismatch");
static_assert(offsetof(IdleLiveGachaResultAvatarMergeData, m_StarConfig_k_u_BackingField) == 0x10, "IdleLiveGachaResultAvatarMergeData.m_StarConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveGachaResultAvatarMergeData, m_AvatarConfig_k_u_BackingField) == 0x18, "IdleLiveGachaResultAvatarMergeData.m_AvatarConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveGachaResultAvatarMergeData, m_PreStarConfig_k_u_BackingField) == 0x20, "IdleLiveGachaResultAvatarMergeData.m_PreStarConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveGachaResultAvatarMergeData, m_PieceCount_k_u_BackingField) == 0x28, "IdleLiveGachaResultAvatarMergeData.m_PieceCount_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveGachaResultAvatarMergeData, m_PrePieceCount_k_u_BackingField) == 0x2C, "IdleLiveGachaResultAvatarMergeData.m_PrePieceCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
