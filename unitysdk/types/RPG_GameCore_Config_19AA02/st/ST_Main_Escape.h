#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_MAIN_ESCAPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB377F0)
#define RPG_GAMECORE_ST_MAIN_ESCAPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB37790)
#define RPG_GAMECORE_ST_MAIN_ESCAPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB37830)

namespace RPG::GameCore {
namespace offsets {
struct ST_Main_Escape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21092u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Radius = 0x18u;
    static constexpr ::std::size_t kField_MoveRadius = 0x1Cu;
    static constexpr ::std::size_t kField_Angle = 0x20u;
    static constexpr ::std::size_t kField_CandidatePoint = 0x24u;
    static constexpr ::std::size_t kField_ConstC = 0x28u;
    static constexpr ::std::size_t kField_Pow = 0x2Cu;
    static constexpr ::std::size_t kField_MaxRunAwayDistance = 0x30u;
    static constexpr ::std::size_t kField_MaxRunAwayTime = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB377F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB37790u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB37830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Main_Escape_TypeDefinitionIndex = 21092u;
#pragma pack(push, 1)
class ST_Main_Escape : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::Single Radius; // 0x18
    ::System::Single MoveRadius; // 0x1C
    ::System::Single Angle; // 0x20
    ::System::UInt32 CandidatePoint; // 0x24
    ::System::Single ConstC; // 0x28
    ::System::Single Pow; // 0x2C
    ::System::Single MaxRunAwayDistance; // 0x30
    ::System::Single MaxRunAwayTime; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB377F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_ESCAPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_ESCAPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_Escape**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB37790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_Escape** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_ESCAPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_Escape**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_ESCAPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_Escape*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB37830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_Escape* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_ESCAPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_Escape*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_ESCAPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Main_Escape) == 0x38, "ST_Main_Escape size mismatch");
static_assert(offsetof(ST_Main_Escape, Radius) == 0x18, "ST_Main_Escape.Radius offset mismatch");
static_assert(offsetof(ST_Main_Escape, MoveRadius) == 0x1C, "ST_Main_Escape.MoveRadius offset mismatch");
static_assert(offsetof(ST_Main_Escape, Angle) == 0x20, "ST_Main_Escape.Angle offset mismatch");
static_assert(offsetof(ST_Main_Escape, CandidatePoint) == 0x24, "ST_Main_Escape.CandidatePoint offset mismatch");
static_assert(offsetof(ST_Main_Escape, ConstC) == 0x28, "ST_Main_Escape.ConstC offset mismatch");
static_assert(offsetof(ST_Main_Escape, Pow) == 0x2C, "ST_Main_Escape.Pow offset mismatch");
static_assert(offsetof(ST_Main_Escape, MaxRunAwayDistance) == 0x30, "ST_Main_Escape.MaxRunAwayDistance offset mismatch");
static_assert(offsetof(ST_Main_Escape, MaxRunAwayTime) == 0x34, "ST_Main_Escape.MaxRunAwayTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
