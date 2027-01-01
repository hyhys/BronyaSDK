#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ex/ExpeditionBattleFlowStateType.h"

#define EDKEDOENAKO_CTOR_OFFSET UNITYSDK_OFFSET(0x15D0DF90)
#define EDKEDOENAKO_GET_MAPID_OFFSET UNITYSDK_OFFSET(0x15D0DDA0)
#define EDKEDOENAKO_GET_ROUTEID_OFFSET UNITYSDK_OFFSET(0x15D0DDB0)
#define EDKEDOENAKO_GET_STATETYPE_OFFSET UNITYSDK_OFFSET(0x15D0DDC0)
#define EDKEDOENAKO_GET_LEVELINDEX_OFFSET UNITYSDK_OFFSET(0x15D0DDD0)
#define EDKEDOENAKO_GET_ROUTEENDDATA_OFFSET UNITYSDK_OFFSET(0x15D0DDE0)
#define EDKEDOENAKO_GET_TEAMMEMBERCOUNT_OFFSET UNITYSDK_OFFSET(0x15D0DDF0)
#define EDKEDOENAKO_PHDAFFAJDBE_OFFSET UNITYSDK_OFFSET(0x15D0DE00)
#define EDKEDOENAKO_AEICPHANMMG_OFFSET UNITYSDK_OFFSET(0x15D0DE60)
#define EDKEDOENAKO_BKGEFAKDHDF_OFFSET UNITYSDK_OFFSET(0x15D0DED0)
#define EDKEDOENAKO_JIOPBMMHALJ_OFFSET UNITYSDK_OFFSET(0x15D0DF40)

namespace offsets {
struct EDKEDOENAKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66511u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RouteEndData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RouteID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MapID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_StateType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TeamMemberCount_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_LevelIndex_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D0DF90u;
    static constexpr ::std::uintptr_t kRva_get_MapID = 0x15D0DDA0u;
    static constexpr ::std::uintptr_t kRva_get_RouteID = 0x15D0DDB0u;
    static constexpr ::std::uintptr_t kRva_get_StateType = 0x15D0DDC0u;
    static constexpr ::std::uintptr_t kRva_get_LevelIndex = 0x15D0DDD0u;
    static constexpr ::std::uintptr_t kRva_get_RouteEndData = 0x15D0DDE0u;
    static constexpr ::std::uintptr_t kRva_get_TeamMemberCount = 0x15D0DDF0u;
    static constexpr ::std::uintptr_t kRva_PHDAFFAJDBE = 0x15D0DE00u;
    static constexpr ::std::uintptr_t kRva_AEICPHANMMG = 0x15D0DE60u;
    static constexpr ::std::uintptr_t kRva_BKGEFAKDHDF = 0x15D0DED0u;
    static constexpr ::std::uintptr_t kRva_JIOPBMMHALJ = 0x15D0DF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDKEDOENAKO_TypeDefinitionIndex = 66511u;
#pragma pack(push, 1)
class EDKEDOENAKO : public ::Il2CppObject {
public:
    ::GNFKIEAGDHL* m_RouteEndData_k_u_BackingField; // 0x10
    ::System::UInt32 m_RouteID_k_u_BackingField; // 0x18
    ::System::UInt32 m_MapID_k_u_BackingField; // 0x1C
    ::RPG::GameCore::ExpeditionBattleFlowStateType m_StateType_k_u_BackingField; // 0x20
    ::System::UInt32 m_TeamMemberCount_k_u_BackingField; // 0x24
    ::System::UInt32 m_LevelIndex_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::ExpeditionBattleFlowStateType, ::System::UInt32, ::GNFKIEAGDHL*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D0DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::ExpeditionBattleFlowStateType a3, ::System::UInt32 a4, ::GNFKIEAGDHL* a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDKEDOENAKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::ExpeditionBattleFlowStateType, ::System::UInt32, ::GNFKIEAGDHL*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDKEDOENAKO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_MapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapID { static constexpr ::std::uintptr_t rva = 0x15D0DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapID"; using Fn = Fn_get_MapID; };
    ::System::UInt32 get_MapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDKEDOENAKO_GET_MAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDKEDOENAKO_GET_MAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RouteID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteID { static constexpr ::std::uintptr_t rva = 0x15D0DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteID"; using Fn = Fn_get_RouteID; };
    ::System::UInt32 get_RouteID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDKEDOENAKO_GET_ROUTEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDKEDOENAKO_GET_ROUTEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateType = ::RPG::GameCore::ExpeditionBattleFlowStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateType { static constexpr ::std::uintptr_t rva = 0x15D0DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateType"; using Fn = Fn_get_StateType; };
    ::RPG::GameCore::ExpeditionBattleFlowStateType get_StateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDKEDOENAKO_GET_STATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ExpeditionBattleFlowStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDKEDOENAKO_GET_STATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelIndex { static constexpr ::std::uintptr_t rva = 0x15D0DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelIndex"; using Fn = Fn_get_LevelIndex; };
    ::System::UInt32 get_LevelIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDKEDOENAKO_GET_LEVELINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDKEDOENAKO_GET_LEVELINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RouteEndData = ::GNFKIEAGDHL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteEndData { static constexpr ::std::uintptr_t rva = 0x15D0DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteEndData"; using Fn = Fn_get_RouteEndData; };
    ::GNFKIEAGDHL* get_RouteEndData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDKEDOENAKO_GET_ROUTEENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNFKIEAGDHL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDKEDOENAKO_GET_ROUTEENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamMemberCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMemberCount { static constexpr ::std::uintptr_t rva = 0x15D0DDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMemberCount"; using Fn = Fn_get_TeamMemberCount; };
    ::System::UInt32 get_TeamMemberCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDKEDOENAKO_GET_TEAMMEMBERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDKEDOENAKO_GET_TEAMMEMBERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHDAFFAJDBE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PHDAFFAJDBE { static constexpr ::std::uintptr_t rva = 0x15D0DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHDAFFAJDBE"; using Fn = Fn_PHDAFFAJDBE; };
    ::System::Boolean PHDAFFAJDBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDKEDOENAKO_PHDAFFAJDBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDKEDOENAKO_PHDAFFAJDBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AEICPHANMMG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AEICPHANMMG { static constexpr ::std::uintptr_t rva = 0x15D0DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEICPHANMMG"; using Fn = Fn_AEICPHANMMG; };
    ::System::Boolean AEICPHANMMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDKEDOENAKO_AEICPHANMMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDKEDOENAKO_AEICPHANMMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKGEFAKDHDF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BKGEFAKDHDF { static constexpr ::std::uintptr_t rva = 0x15D0DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKGEFAKDHDF"; using Fn = Fn_BKGEFAKDHDF; };
    ::System::Boolean BKGEFAKDHDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDKEDOENAKO_BKGEFAKDHDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDKEDOENAKO_BKGEFAKDHDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JIOPBMMHALJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_JIOPBMMHALJ { static constexpr ::std::uintptr_t rva = 0x15D0DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIOPBMMHALJ"; using Fn = Fn_JIOPBMMHALJ; };
    ::System::UInt32 JIOPBMMHALJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDKEDOENAKO_JIOPBMMHALJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDKEDOENAKO_JIOPBMMHALJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDKEDOENAKO) == 0x30, "EDKEDOENAKO size mismatch");
static_assert(offsetof(EDKEDOENAKO, m_RouteEndData_k_u_BackingField) == 0x10, "EDKEDOENAKO.m_RouteEndData_k_u_BackingField offset mismatch");
static_assert(offsetof(EDKEDOENAKO, m_RouteID_k_u_BackingField) == 0x18, "EDKEDOENAKO.m_RouteID_k_u_BackingField offset mismatch");
static_assert(offsetof(EDKEDOENAKO, m_MapID_k_u_BackingField) == 0x1C, "EDKEDOENAKO.m_MapID_k_u_BackingField offset mismatch");
static_assert(offsetof(EDKEDOENAKO, m_StateType_k_u_BackingField) == 0x20, "EDKEDOENAKO.m_StateType_k_u_BackingField offset mismatch");
static_assert(offsetof(EDKEDOENAKO, m_TeamMemberCount_k_u_BackingField) == 0x24, "EDKEDOENAKO.m_TeamMemberCount_k_u_BackingField offset mismatch");
static_assert(offsetof(EDKEDOENAKO, m_LevelIndex_k_u_BackingField) == 0x28, "EDKEDOENAKO.m_LevelIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
