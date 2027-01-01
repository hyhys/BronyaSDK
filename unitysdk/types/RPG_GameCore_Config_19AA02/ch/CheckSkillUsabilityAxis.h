#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ConsiderationAxisConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_CHECKSKILLUSABILITYAXIS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63C640)
#define RPG_GAMECORE_CHECKSKILLUSABILITYAXIS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63C600)
#define RPG_GAMECORE_CHECKSKILLUSABILITYAXIS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F63C650)

namespace RPG::GameCore {
namespace offsets {
struct CheckSkillUsabilityAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16032u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillName = 0x10u;
    static constexpr ::std::size_t kField_InitialCD = 0x18u;
    static constexpr ::std::size_t kField_CD = 0x1Cu;
    static constexpr ::std::size_t kField_CheckScore = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63C640u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63C600u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F63C650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CheckSkillUsabilityAxis_TypeDefinitionIndex = 16032u;
#pragma pack(push, 1)
class CheckSkillUsabilityAxis : public ::RPG::GameCore::ConsiderationAxisConfig {
public:
    ::System::String* SkillName; // 0x10
    ::System::Int32 InitialCD; // 0x18
    ::System::Int32 CD; // 0x1C
    ::RPG::GameCore::FixPoint CheckScore; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKSKILLUSABILITYAXIS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKSKILLUSABILITYAXIS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckSkillUsabilityAxis**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CheckSkillUsabilityAxis** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKSKILLUSABILITYAXIS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckSkillUsabilityAxis**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKSKILLUSABILITYAXIS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckSkillUsabilityAxis*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F63C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CheckSkillUsabilityAxis* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKSKILLUSABILITYAXIS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckSkillUsabilityAxis*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKSKILLUSABILITYAXIS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CheckSkillUsabilityAxis) == 0x28, "CheckSkillUsabilityAxis size mismatch");
static_assert(offsetof(CheckSkillUsabilityAxis, SkillName) == 0x10, "CheckSkillUsabilityAxis.SkillName offset mismatch");
static_assert(offsetof(CheckSkillUsabilityAxis, InitialCD) == 0x18, "CheckSkillUsabilityAxis.InitialCD offset mismatch");
static_assert(offsetof(CheckSkillUsabilityAxis, CD) == 0x1C, "CheckSkillUsabilityAxis.CD offset mismatch");
static_assert(offsetof(CheckSkillUsabilityAxis, CheckScore) == 0x20, "CheckSkillUsabilityAxis.CheckScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
