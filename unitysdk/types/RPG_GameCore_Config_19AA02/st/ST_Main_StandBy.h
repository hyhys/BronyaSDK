#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_MAIN_STANDBY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3B000)
#define RPG_GAMECORE_ST_MAIN_STANDBY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3AFD0)
#define RPG_GAMECORE_ST_MAIN_STANDBY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3B010)

namespace RPG::GameCore {
namespace offsets {
struct ST_Main_StandBy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21078u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Time = 0x18u;
    static constexpr ::std::size_t kField_EnterSetAnim = 0x1Cu;
    static constexpr ::std::size_t kField_EnterParam = 0x20u;
    static constexpr ::std::size_t kField_EnterIndex = 0x28u;
    static constexpr ::std::size_t kField_ExitSetAnim = 0x2Cu;
    static constexpr ::std::size_t kField_ExitParam = 0x30u;
    static constexpr ::std::size_t kField_ExitIndex = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3B000u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3AFD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3B010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Main_StandBy_TypeDefinitionIndex = 21078u;
#pragma pack(push, 1)
class ST_Main_StandBy : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::Single Time; // 0x18
    ::System::Boolean EnterSetAnim; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::String* EnterParam; // 0x20
    ::System::Int32 EnterIndex; // 0x28
    ::System::Boolean ExitSetAnim; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::String* ExitParam; // 0x30
    ::System::Int32 ExitIndex; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_STANDBY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_STANDBY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_StandBy**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_StandBy** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_STANDBY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_StandBy**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_STANDBY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_StandBy*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_StandBy* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_STANDBY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_StandBy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_STANDBY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Main_StandBy) == 0x40, "ST_Main_StandBy size mismatch");
static_assert(offsetof(ST_Main_StandBy, Time) == 0x18, "ST_Main_StandBy.Time offset mismatch");
static_assert(offsetof(ST_Main_StandBy, EnterSetAnim) == 0x1C, "ST_Main_StandBy.EnterSetAnim offset mismatch");
static_assert(offsetof(ST_Main_StandBy, EnterParam) == 0x20, "ST_Main_StandBy.EnterParam offset mismatch");
static_assert(offsetof(ST_Main_StandBy, EnterIndex) == 0x28, "ST_Main_StandBy.EnterIndex offset mismatch");
static_assert(offsetof(ST_Main_StandBy, ExitSetAnim) == 0x2C, "ST_Main_StandBy.ExitSetAnim offset mismatch");
static_assert(offsetof(ST_Main_StandBy, ExitParam) == 0x30, "ST_Main_StandBy.ExitParam offset mismatch");
static_assert(offsetof(ST_Main_StandBy, ExitIndex) == 0x38, "ST_Main_StandBy.ExitIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
