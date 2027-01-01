#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_AVDMONITORPLAYERRUN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4EDF80)
#define RPG_GAMECORE_AVDMONITORPLAYERRUN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4EDF50)
#define RPG_GAMECORE_AVDMONITORPLAYERRUN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4EDF90)

namespace RPG::GameCore {
namespace offsets {
struct AvdMonitorPlayerRun_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22015u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_MotionFlags = 0x20u;
    static constexpr ::std::size_t kField_OnSatisfy = 0x28u;
    static constexpr ::std::size_t kField_IsLoop = 0x30u;
    static constexpr ::std::size_t kField_EnableFakeAvatar = 0x31u;
    static constexpr ::std::size_t kField_StopEvent = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4EDF80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4EDF50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4EDF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvdMonitorPlayerRun_TypeDefinitionIndex = 22015u;
#pragma pack(push, 1)
class AvdMonitorPlayerRun : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single Duration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::CharacterMotionFlag>* MotionFlags; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSatisfy; // 0x28
    ::System::Boolean IsLoop; // 0x30
    ::System::Boolean EnableFakeAvatar; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::RPG::GameCore::DynamicString* StopEvent; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4EDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVDMONITORPLAYERRUN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVDMONITORPLAYERRUN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvdMonitorPlayerRun**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4EDF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvdMonitorPlayerRun** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVDMONITORPLAYERRUN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvdMonitorPlayerRun**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVDMONITORPLAYERRUN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvdMonitorPlayerRun*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4EDF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvdMonitorPlayerRun* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVDMONITORPLAYERRUN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvdMonitorPlayerRun*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVDMONITORPLAYERRUN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvdMonitorPlayerRun) == 0x40, "AvdMonitorPlayerRun size mismatch");
static_assert(offsetof(AvdMonitorPlayerRun, Duration) == 0x18, "AvdMonitorPlayerRun.Duration offset mismatch");
static_assert(offsetof(AvdMonitorPlayerRun, MotionFlags) == 0x20, "AvdMonitorPlayerRun.MotionFlags offset mismatch");
static_assert(offsetof(AvdMonitorPlayerRun, OnSatisfy) == 0x28, "AvdMonitorPlayerRun.OnSatisfy offset mismatch");
static_assert(offsetof(AvdMonitorPlayerRun, IsLoop) == 0x30, "AvdMonitorPlayerRun.IsLoop offset mismatch");
static_assert(offsetof(AvdMonitorPlayerRun, EnableFakeAvatar) == 0x31, "AvdMonitorPlayerRun.EnableFakeAvatar offset mismatch");
static_assert(offsetof(AvdMonitorPlayerRun, StopEvent) == 0x38, "AvdMonitorPlayerRun.StopEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
