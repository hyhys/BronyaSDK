#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureCameraOrthographicResetMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTURECAMERATOORTHOGRAPHIC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F47F530)
#define RPG_GAMECORE_ADVENTURECAMERATOORTHOGRAPHIC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F47F500)
#define RPG_GAMECORE_ADVENTURECAMERATOORTHOGRAPHIC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F47F540)

namespace RPG::GameCore {
namespace offsets {
struct AdventureCameraToOrthographic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23189u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Reset = 0x18u;
    static constexpr ::std::size_t kField_OrethographicSize = 0x20u;
    static constexpr ::std::size_t kField_BlendIn = 0x28u;
    static constexpr ::std::size_t kField_BlendOut = 0x30u;
    static constexpr ::std::size_t kField_BlendInCurve = 0x38u;
    static constexpr ::std::size_t kField_BlendOutCurve = 0x40u;
    static constexpr ::std::size_t kField_ResetImmediately = 0x48u;
    static constexpr ::std::size_t kField_ResetMode = 0x4Cu;
    static constexpr ::std::size_t kField_Fov = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F47F530u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F47F500u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F47F540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureCameraToOrthographic_TypeDefinitionIndex = 23189u;
#pragma pack(push, 1)
class AdventureCameraToOrthographic : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean Reset; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::DynamicFloat* OrethographicSize; // 0x20
    ::RPG::GameCore::DynamicFloat* BlendIn; // 0x28
    ::RPG::GameCore::DynamicFloat* BlendOut; // 0x30
    ::RPG::GameCore::DynamicString* BlendInCurve; // 0x38
    ::RPG::GameCore::DynamicString* BlendOutCurve; // 0x40
    ::System::Boolean ResetImmediately; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::RPG::GameCore::AdventureCameraOrthographicResetMode ResetMode; // 0x4C
    ::RPG::GameCore::DynamicFloat* Fov; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F47F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECAMERATOORTHOGRAPHIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECAMERATOORTHOGRAPHIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCameraToOrthographic**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F47F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureCameraToOrthographic** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECAMERATOORTHOGRAPHIC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCameraToOrthographic**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECAMERATOORTHOGRAPHIC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCameraToOrthographic*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F47F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureCameraToOrthographic* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTURECAMERATOORTHOGRAPHIC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureCameraToOrthographic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTURECAMERATOORTHOGRAPHIC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureCameraToOrthographic) == 0x58, "AdventureCameraToOrthographic size mismatch");
static_assert(offsetof(AdventureCameraToOrthographic, Reset) == 0x18, "AdventureCameraToOrthographic.Reset offset mismatch");
static_assert(offsetof(AdventureCameraToOrthographic, OrethographicSize) == 0x20, "AdventureCameraToOrthographic.OrethographicSize offset mismatch");
static_assert(offsetof(AdventureCameraToOrthographic, BlendIn) == 0x28, "AdventureCameraToOrthographic.BlendIn offset mismatch");
static_assert(offsetof(AdventureCameraToOrthographic, BlendOut) == 0x30, "AdventureCameraToOrthographic.BlendOut offset mismatch");
static_assert(offsetof(AdventureCameraToOrthographic, BlendInCurve) == 0x38, "AdventureCameraToOrthographic.BlendInCurve offset mismatch");
static_assert(offsetof(AdventureCameraToOrthographic, BlendOutCurve) == 0x40, "AdventureCameraToOrthographic.BlendOutCurve offset mismatch");
static_assert(offsetof(AdventureCameraToOrthographic, ResetImmediately) == 0x48, "AdventureCameraToOrthographic.ResetImmediately offset mismatch");
static_assert(offsetof(AdventureCameraToOrthographic, ResetMode) == 0x4C, "AdventureCameraToOrthographic.ResetMode offset mismatch");
static_assert(offsetof(AdventureCameraToOrthographic, Fov) == 0x50, "AdventureCameraToOrthographic.Fov offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
