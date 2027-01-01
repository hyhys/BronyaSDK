#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LIMITFRAMEMAXTIMESTEP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8BD150)
#define RPG_GAMECORE_LIMITFRAMEMAXTIMESTEP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8BD110)
#define RPG_GAMECORE_LIMITFRAMEMAXTIMESTEP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8BD170)

namespace RPG::GameCore {
namespace offsets {
struct LimitFrameMaxTimeStep_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21872u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxTimeStep = 0x18u;
    static constexpr ::std::size_t kField_LimitFrames = 0x1Cu;
    static constexpr ::std::size_t kField_LimitTime = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8BD150u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8BD110u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8BD170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimitFrameMaxTimeStep_TypeDefinitionIndex = 21872u;
#pragma pack(push, 1)
class LimitFrameMaxTimeStep : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single MaxTimeStep; // 0x18
    ::System::Int32 LimitFrames; // 0x1C
    ::System::Single LimitTime; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8BD150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LIMITFRAMEMAXTIMESTEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LIMITFRAMEMAXTIMESTEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LimitFrameMaxTimeStep**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8BD110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LimitFrameMaxTimeStep** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LIMITFRAMEMAXTIMESTEP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LimitFrameMaxTimeStep**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LIMITFRAMEMAXTIMESTEP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LimitFrameMaxTimeStep*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8BD170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LimitFrameMaxTimeStep* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LIMITFRAMEMAXTIMESTEP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LimitFrameMaxTimeStep*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LIMITFRAMEMAXTIMESTEP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimitFrameMaxTimeStep) == 0x28, "LimitFrameMaxTimeStep size mismatch");
static_assert(offsetof(LimitFrameMaxTimeStep, MaxTimeStep) == 0x18, "LimitFrameMaxTimeStep.MaxTimeStep offset mismatch");
static_assert(offsetof(LimitFrameMaxTimeStep, LimitFrames) == 0x1C, "LimitFrameMaxTimeStep.LimitFrames offset mismatch");
static_assert(offsetof(LimitFrameMaxTimeStep, LimitTime) == 0x20, "LimitFrameMaxTimeStep.LimitTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
