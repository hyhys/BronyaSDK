#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialLevelEvent.h"

#define RPG_GAMECORE_WAITTUTORIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD60AF0)
#define RPG_GAMECORE_WAITTUTORIAL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD60AB0)
#define RPG_GAMECORE_WAITTUTORIAL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD60B00)

namespace RPG::GameCore {
namespace offsets {
struct WaitTutorial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25434u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Event = 0x18u;
    static constexpr ::std::size_t kField_Param = 0x20u;
    static constexpr ::std::size_t kField_GoNextImmediately = 0x28u;
    static constexpr ::std::size_t kField_BlockOnWaiting = 0x29u;
    static constexpr ::std::size_t kField_OnSuccessImmediate = 0x30u;
    static constexpr ::std::size_t kField_MaxWaitTime = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD60AF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD60AB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD60B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitTutorial_TypeDefinitionIndex = 25434u;
#pragma pack(push, 1)
class WaitTutorial : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TutorialLevelEvent Event; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* Param; // 0x20
    ::System::Boolean GoNextImmediately; // 0x28
    ::System::Boolean BlockOnWaiting; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSuccessImmediate; // 0x30
    ::System::UInt32 MaxWaitTime; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD60AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITTUTORIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITTUTORIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTutorial**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD60AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitTutorial** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITTUTORIAL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTutorial**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITTUTORIAL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTutorial*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD60B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitTutorial* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITTUTORIAL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitTutorial*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITTUTORIAL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitTutorial) == 0x40, "WaitTutorial size mismatch");
static_assert(offsetof(WaitTutorial, Event) == 0x18, "WaitTutorial.Event offset mismatch");
static_assert(offsetof(WaitTutorial, Param) == 0x20, "WaitTutorial.Param offset mismatch");
static_assert(offsetof(WaitTutorial, GoNextImmediately) == 0x28, "WaitTutorial.GoNextImmediately offset mismatch");
static_assert(offsetof(WaitTutorial, BlockOnWaiting) == 0x29, "WaitTutorial.BlockOnWaiting offset mismatch");
static_assert(offsetof(WaitTutorial, OnSuccessImmediate) == 0x30, "WaitTutorial.OnSuccessImmediate offset mismatch");
static_assert(offsetof(WaitTutorial, MaxWaitTime) == 0x38, "WaitTutorial.MaxWaitTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
