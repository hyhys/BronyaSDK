#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OMDAIEBIDMP_CTOR_OFFSET UNITYSDK_OFFSET(0xD021B60)
#define OMDAIEBIDMP_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xD021B90)
#define OMDAIEBIDMP_GET_NODEID_OFFSET UNITYSDK_OFFSET(0xD021BA0)
#define OMDAIEBIDMP_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xD021BB0)
#define OMDAIEBIDMP_GET_LEFTHP_OFFSET UNITYSDK_OFFSET(0xD021BC0)
#define OMDAIEBIDMP_GET_ENEMYLEFTHP_OFFSET UNITYSDK_OFFSET(0xD021BD0)
#define OMDAIEBIDMP_GET_COSTTIME_OFFSET UNITYSDK_OFFSET(0xD021BE0)
#define OMDAIEBIDMP_GET_COSTROUND_OFFSET UNITYSDK_OFFSET(0xD021BF0)

namespace offsets {
struct OMDAIEBIDMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86016u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_LeftHP_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_CostRound_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EnemyLeftHP_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CostTime_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_NodeID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD021B60u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xD021B90u;
    static constexpr ::std::uintptr_t kRva_get_NodeID = 0xD021BA0u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xD021BB0u;
    static constexpr ::std::uintptr_t kRva_get_LeftHP = 0xD021BC0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyLeftHP = 0xD021BD0u;
    static constexpr ::std::uintptr_t kRva_get_CostTime = 0xD021BE0u;
    static constexpr ::std::uintptr_t kRva_get_CostRound = 0xD021BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMDAIEBIDMP_TypeDefinitionIndex = 86016u;
#pragma pack(push, 1)
class OMDAIEBIDMP : public ::Il2CppObject {
public:
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_LeftHP_k_u_BackingField; // 0x14
    ::System::UInt32 m_CostRound_k_u_BackingField; // 0x18
    ::System::UInt32 m_EnemyLeftHP_k_u_BackingField; // 0x1C
    ::System::UInt32 m_CostTime_k_u_BackingField; // 0x20
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x24
    ::System::UInt32 m_NodeID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD021B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDAIEBIDMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDAIEBIDMP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xD021B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDAIEBIDMP_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDAIEBIDMP_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeID { static constexpr ::std::uintptr_t rva = 0xD021BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeID"; using Fn = Fn_get_NodeID; };
    ::System::UInt32 get_NodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDAIEBIDMP_GET_NODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDAIEBIDMP_GET_NODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xD021BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDAIEBIDMP_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDAIEBIDMP_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftHP { static constexpr ::std::uintptr_t rva = 0xD021BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftHP"; using Fn = Fn_get_LeftHP; };
    ::System::UInt32 get_LeftHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDAIEBIDMP_GET_LEFTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDAIEBIDMP_GET_LEFTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyLeftHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyLeftHP { static constexpr ::std::uintptr_t rva = 0xD021BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyLeftHP"; using Fn = Fn_get_EnemyLeftHP; };
    ::System::UInt32 get_EnemyLeftHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDAIEBIDMP_GET_ENEMYLEFTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDAIEBIDMP_GET_ENEMYLEFTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostTime { static constexpr ::std::uintptr_t rva = 0xD021BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostTime"; using Fn = Fn_get_CostTime; };
    ::System::UInt32 get_CostTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDAIEBIDMP_GET_COSTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDAIEBIDMP_GET_COSTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostRound = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostRound { static constexpr ::std::uintptr_t rva = 0xD021BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostRound"; using Fn = Fn_get_CostRound; };
    ::System::UInt32 get_CostRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMDAIEBIDMP_GET_COSTROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMDAIEBIDMP_GET_COSTROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMDAIEBIDMP) == 0x30, "OMDAIEBIDMP size mismatch");
static_assert(offsetof(OMDAIEBIDMP, m_IsWin_k_u_BackingField) == 0x10, "OMDAIEBIDMP.m_IsWin_k_u_BackingField offset mismatch");
static_assert(offsetof(OMDAIEBIDMP, m_LeftHP_k_u_BackingField) == 0x14, "OMDAIEBIDMP.m_LeftHP_k_u_BackingField offset mismatch");
static_assert(offsetof(OMDAIEBIDMP, m_CostRound_k_u_BackingField) == 0x18, "OMDAIEBIDMP.m_CostRound_k_u_BackingField offset mismatch");
static_assert(offsetof(OMDAIEBIDMP, m_EnemyLeftHP_k_u_BackingField) == 0x1C, "OMDAIEBIDMP.m_EnemyLeftHP_k_u_BackingField offset mismatch");
static_assert(offsetof(OMDAIEBIDMP, m_CostTime_k_u_BackingField) == 0x20, "OMDAIEBIDMP.m_CostTime_k_u_BackingField offset mismatch");
static_assert(offsetof(OMDAIEBIDMP, m_LevelID_k_u_BackingField) == 0x24, "OMDAIEBIDMP.m_LevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(OMDAIEBIDMP, m_NodeID_k_u_BackingField) == 0x28, "OMDAIEBIDMP.m_NodeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
