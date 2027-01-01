#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingRoutinePhase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingRoutineScope.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BangbooVsChenlingRoutineStartMode.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MCICIPNJICI_CTOR_OFFSET UNITYSDK_OFFSET(0x23F00)
#define MCICIPNJICI_GET_PHASE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define MCICIPNJICI_GET_SCOPE_OFFSET UNITYSDK_OFFSET(0xEE50)
#define MCICIPNJICI_GET_DELAY_OFFSET UNITYSDK_OFFSET(0x1D40)
#define MCICIPNJICI_GET_STARTMODE_OFFSET UNITYSDK_OFFSET(0x3260)

namespace offsets {
struct MCICIPNJICI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82685u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Phase_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Scope_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_Delay_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_StartMode_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x23F00u;
    static constexpr ::std::uintptr_t kRva_get_Phase = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_Scope = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_Delay = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_get_StartMode = 0x3260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCICIPNJICI_TypeDefinitionIndex = 82685u;
#pragma pack(push, 1)
struct MCICIPNJICI {
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase m_Phase_k_u_BackingField; // 0x0
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineScope m_Scope_k_u_BackingField; // 0x4
    ::RPG::GameCore::FixPoint m_Delay_k_u_BackingField; // 0x8
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineStartMode m_StartMode_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase, ::RPG::GameCore::FixPoint, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineStartMode, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineScope, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x23F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase a1, ::RPG::GameCore::FixPoint a2, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineStartMode a3, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineScope a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCICIPNJICI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase, ::RPG::GameCore::FixPoint, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineStartMode, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineScope, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCICIPNJICI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Phase = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase (*)(void*, const ::MethodInfo*);
    struct Hook_get_Phase { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Phase"; using Fn = Fn_get_Phase; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase get_Phase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCICIPNJICI_GET_PHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutinePhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCICIPNJICI_GET_PHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Scope = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineScope (*)(void*, const ::MethodInfo*);
    struct Hook_get_Scope { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Scope"; using Fn = Fn_get_Scope; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineScope get_Scope(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCICIPNJICI_GET_SCOPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineScope (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCICIPNJICI_GET_SCOPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Delay = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_Delay { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Delay"; using Fn = Fn_get_Delay; };
    ::RPG::GameCore::FixPoint get_Delay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCICIPNJICI_GET_DELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCICIPNJICI_GET_DELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartMode = ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineStartMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartMode { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartMode"; using Fn = Fn_get_StartMode; };
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineStartMode get_StartMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCICIPNJICI_GET_STARTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineStartMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCICIPNJICI_GET_STARTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCICIPNJICI) == 0x18, "MCICIPNJICI size mismatch");
static_assert(offsetof(MCICIPNJICI, m_Phase_k_u_BackingField) == 0x0, "MCICIPNJICI.m_Phase_k_u_BackingField offset mismatch");
static_assert(offsetof(MCICIPNJICI, m_Scope_k_u_BackingField) == 0x4, "MCICIPNJICI.m_Scope_k_u_BackingField offset mismatch");
static_assert(offsetof(MCICIPNJICI, m_Delay_k_u_BackingField) == 0x8, "MCICIPNJICI.m_Delay_k_u_BackingField offset mismatch");
static_assert(offsetof(MCICIPNJICI, m_StartMode_k_u_BackingField) == 0x10, "MCICIPNJICI.m_StartMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
