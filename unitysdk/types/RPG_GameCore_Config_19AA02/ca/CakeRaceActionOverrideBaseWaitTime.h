#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceActionBase.h"

#define RPG_GAMECORE_CAKERACEACTIONOVERRIDEBASEWAITTIME_CTOR_OFFSET UNITYSDK_OFFSET(0x1F609CC0)
#define RPG_GAMECORE_CAKERACEACTIONOVERRIDEBASEWAITTIME_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F609C70)
#define RPG_GAMECORE_CAKERACEACTIONOVERRIDEBASEWAITTIME_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F609CD0)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceActionOverrideBaseWaitTime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19123u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinWaitTime = 0x10u;
    static constexpr ::std::size_t kField_MaxWaitTime = 0x14u;
    static constexpr ::std::size_t kField_BaseWaitAdd = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F609CC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F609C70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F609CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceActionOverrideBaseWaitTime_TypeDefinitionIndex = 19123u;
#pragma pack(push, 1)
class CakeRaceActionOverrideBaseWaitTime : public ::RPG::GameCore::CakeRaceActionBase {
public:
    ::System::UInt32 MinWaitTime; // 0x10
    ::System::UInt32 MaxWaitTime; // 0x14
    ::System::Int32 BaseWaitAdd; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F609CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONOVERRIDEBASEWAITTIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONOVERRIDEBASEWAITTIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionOverrideBaseWaitTime**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F609C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionOverrideBaseWaitTime** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONOVERRIDEBASEWAITTIME_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionOverrideBaseWaitTime**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONOVERRIDEBASEWAITTIME_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionOverrideBaseWaitTime*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F609CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionOverrideBaseWaitTime* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONOVERRIDEBASEWAITTIME_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionOverrideBaseWaitTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONOVERRIDEBASEWAITTIME_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceActionOverrideBaseWaitTime) == 0x20, "CakeRaceActionOverrideBaseWaitTime size mismatch");
static_assert(offsetof(CakeRaceActionOverrideBaseWaitTime, MinWaitTime) == 0x10, "CakeRaceActionOverrideBaseWaitTime.MinWaitTime offset mismatch");
static_assert(offsetof(CakeRaceActionOverrideBaseWaitTime, MaxWaitTime) == 0x14, "CakeRaceActionOverrideBaseWaitTime.MaxWaitTime offset mismatch");
static_assert(offsetof(CakeRaceActionOverrideBaseWaitTime, BaseWaitAdd) == 0x18, "CakeRaceActionOverrideBaseWaitTime.BaseWaitAdd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
