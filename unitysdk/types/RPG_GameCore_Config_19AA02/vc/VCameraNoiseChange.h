#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_VCAMERANOISECHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD3B9B0)
#define RPG_GAMECORE_VCAMERANOISECHANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD3A420)
#define RPG_GAMECORE_VCAMERANOISECHANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD3B9C0)

namespace RPG::GameCore {
namespace offsets {
struct VCameraNoiseChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24831u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Reset = 0x18u;
    static constexpr ::std::size_t kField_AmplitudeGain = 0x1Cu;
    static constexpr ::std::size_t kField_FrequencyGain = 0x20u;
    static constexpr ::std::size_t kField_ProfilePath = 0x28u;
    static constexpr ::std::size_t kField_IgnoreActionWaitOrder = 0x30u;
    static constexpr ::std::size_t kField_AmplitudeTransitionTime = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD3B9B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD3A420u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD3B9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VCameraNoiseChange_TypeDefinitionIndex = 24831u;
#pragma pack(push, 1)
class VCameraNoiseChange : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Reset; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single AmplitudeGain; // 0x1C
    ::System::Single FrequencyGain; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* ProfilePath; // 0x28
    ::System::Boolean IgnoreActionWaitOrder; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single AmplitudeTransitionTime; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD3B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERANOISECHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERANOISECHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraNoiseChange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD3A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraNoiseChange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERANOISECHANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraNoiseChange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERANOISECHANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraNoiseChange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD3B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::VCameraNoiseChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_VCAMERANOISECHANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::VCameraNoiseChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_VCAMERANOISECHANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VCameraNoiseChange) == 0x38, "VCameraNoiseChange size mismatch");
static_assert(offsetof(VCameraNoiseChange, Reset) == 0x18, "VCameraNoiseChange.Reset offset mismatch");
static_assert(offsetof(VCameraNoiseChange, AmplitudeGain) == 0x1C, "VCameraNoiseChange.AmplitudeGain offset mismatch");
static_assert(offsetof(VCameraNoiseChange, FrequencyGain) == 0x20, "VCameraNoiseChange.FrequencyGain offset mismatch");
static_assert(offsetof(VCameraNoiseChange, ProfilePath) == 0x28, "VCameraNoiseChange.ProfilePath offset mismatch");
static_assert(offsetof(VCameraNoiseChange, IgnoreActionWaitOrder) == 0x30, "VCameraNoiseChange.IgnoreActionWaitOrder offset mismatch");
static_assert(offsetof(VCameraNoiseChange, AmplitudeTransitionTime) == 0x34, "VCameraNoiseChange.AmplitudeTransitionTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
