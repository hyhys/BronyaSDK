#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MUSICRHYTHMANIMTESTCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAE7E0)
#define MUSICRHYTHMANIMTESTCONTROLLER_CCTOR_OFFSET UNITYSDK_OFFSET(0xCAAE7F0)
#define MUSICRHYTHMANIMTESTCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xCAAE610)
#define MUSICRHYTHMANIMTESTCONTROLLER_CONTROLCAKE_OFFSET UNITYSDK_OFFSET(0xCAAE680)
#define MUSICRHYTHMANIMTESTCONTROLLER_CONTROLSOLIDABOTTLE_OFFSET UNITYSDK_OFFSET(0xCAAE730)

namespace offsets {
struct MusicRhythmAnimTestController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48977u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RuanMadeCakeController = 0x18u;
    static constexpr ::std::size_t kField_SolidaBottleController = 0x20u;
    static constexpr ::std::uint32_t kStatic_RoarHash = 0x6610u;
    static constexpr ::std::uint32_t kStatic_IsShakingHash = 0x6614u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAE7E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCAAE7F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xCAAE610u;
    static constexpr ::std::uintptr_t kRva_ControlCake = 0xCAAE680u;
    static constexpr ::std::uintptr_t kRva_ControlSolidaBottle = 0xCAAE730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmAnimTestController_TypeDefinitionIndex = 48977u;
#pragma pack(push, 1)
class MusicRhythmAnimTestController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Animator* RuanMadeCakeController; // 0x18
    ::UnityEngine::Animator* SolidaBottleController; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_RoarHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MusicRhythmAnimTestController_TypeDefinitionIndex, 0x6610u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_IsShakingHash() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MusicRhythmAnimTestController_TypeDefinitionIndex, 0x6614u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MUSICRHYTHMANIMTESTCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MUSICRHYTHMANIMTESTCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCAAE7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MUSICRHYTHMANIMTESTCONTROLLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MUSICRHYTHMANIMTESTCONTROLLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xCAAE610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MUSICRHYTHMANIMTESTCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MUSICRHYTHMANIMTESTCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ControlCake = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ControlCake { static constexpr ::std::uintptr_t rva = 0xCAAE680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ControlCake"; using Fn = Fn_ControlCake; };
    ::System::Void ControlCake(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MUSICRHYTHMANIMTESTCONTROLLER_CONTROLCAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MUSICRHYTHMANIMTESTCONTROLLER_CONTROLCAKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ControlSolidaBottle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ControlSolidaBottle { static constexpr ::std::uintptr_t rva = 0xCAAE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ControlSolidaBottle"; using Fn = Fn_ControlSolidaBottle; };
    ::System::Void ControlSolidaBottle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MUSICRHYTHMANIMTESTCONTROLLER_CONTROLSOLIDABOTTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MUSICRHYTHMANIMTESTCONTROLLER_CONTROLSOLIDABOTTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmAnimTestController) == 0x28, "MusicRhythmAnimTestController size mismatch");
static_assert(offsetof(MusicRhythmAnimTestController, RuanMadeCakeController) == 0x18, "MusicRhythmAnimTestController.RuanMadeCakeController offset mismatch");
static_assert(offsetof(MusicRhythmAnimTestController, SolidaBottleController) == 0x20, "MusicRhythmAnimTestController.SolidaBottleController offset mismatch");
UNITYSDK_DIAG_POP
