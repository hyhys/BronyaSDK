#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOPOLYRANDOMEVENTVCCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xECB4A70)
#define RPG_CLIENT_MONOPOLYRANDOMEVENTVCCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xECB4880)
#define RPG_CLIENT_MONOPOLYRANDOMEVENTVCCONTROLLER_CALCULATEORTHOGRAPHICSIZE_OFFSET UNITYSDK_OFFSET(0xECB4930)

namespace RPG::Client {
namespace offsets {
struct MonopolyRandomEventVCController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76152u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VirtualCamera = 0x18u;
    static constexpr ::std::size_t kField_PhoneModeOrthographicSizeIn4To3 = 0x20u;
    static constexpr ::std::size_t kField_PhoneModeOrthographicSizeIn16To9 = 0x24u;
    static constexpr ::std::size_t kField_PcModeOrthographicSizeIn4To3 = 0x28u;
    static constexpr ::std::size_t kField_PcModeOrthographicSizeIn16To9 = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECB4A70u;
    static constexpr ::std::uintptr_t kRva_Start = 0xECB4880u;
    static constexpr ::std::uintptr_t kRva_CalculateOrthographicSize = 0xECB4930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyRandomEventVCController_TypeDefinitionIndex = 76152u;
#pragma pack(push, 1)
class MonopolyRandomEventVCController : public ::UnityEngine::MonoBehaviour {
public:
    ::Cinemachine::CinemachineVirtualCamera* VirtualCamera; // 0x18
    ::System::Single PhoneModeOrthographicSizeIn4To3; // 0x20
    ::System::Single PhoneModeOrthographicSizeIn16To9; // 0x24
    ::System::Single PcModeOrthographicSizeIn4To3; // 0x28
    ::System::Single PcModeOrthographicSizeIn16To9; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECB4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYRANDOMEVENTVCCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYRANDOMEVENTVCCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xECB4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYRANDOMEVENTVCCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYRANDOMEVENTVCCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateOrthographicSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateOrthographicSize { static constexpr ::std::uintptr_t rva = 0xECB4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateOrthographicSize"; using Fn = Fn_CalculateOrthographicSize; };
    ::System::Void CalculateOrthographicSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYRANDOMEVENTVCCONTROLLER_CALCULATEORTHOGRAPHICSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYRANDOMEVENTVCCONTROLLER_CALCULATEORTHOGRAPHICSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyRandomEventVCController) == 0x30, "MonopolyRandomEventVCController size mismatch");
static_assert(offsetof(MonopolyRandomEventVCController, VirtualCamera) == 0x18, "MonopolyRandomEventVCController.VirtualCamera offset mismatch");
static_assert(offsetof(MonopolyRandomEventVCController, PhoneModeOrthographicSizeIn4To3) == 0x20, "MonopolyRandomEventVCController.PhoneModeOrthographicSizeIn4To3 offset mismatch");
static_assert(offsetof(MonopolyRandomEventVCController, PhoneModeOrthographicSizeIn16To9) == 0x24, "MonopolyRandomEventVCController.PhoneModeOrthographicSizeIn16To9 offset mismatch");
static_assert(offsetof(MonopolyRandomEventVCController, PcModeOrthographicSizeIn4To3) == 0x28, "MonopolyRandomEventVCController.PcModeOrthographicSizeIn4To3 offset mismatch");
static_assert(offsetof(MonopolyRandomEventVCController, PcModeOrthographicSizeIn16To9) == 0x2C, "MonopolyRandomEventVCController.PcModeOrthographicSizeIn16To9 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
