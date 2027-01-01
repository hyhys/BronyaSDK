#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/vi/VisionBaseConfig.h"

#define RPG_GAMECORE_CONICALVISIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A83C0)
#define RPG_GAMECORE_CONICALVISIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A8350)
#define RPG_GAMECORE_CONICALVISIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6A8400)

namespace RPG::GameCore {
namespace offsets {
struct ConicalVisionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20980u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DistanceRange = 0x18u;
    static constexpr ::std::size_t kField_AngleRange = 0x1Cu;
    static constexpr ::std::size_t kField_AlertIntervalLeftValue = 0x20u;
    static constexpr ::std::size_t kField_AlertIntervalRightValue = 0x24u;
    static constexpr ::std::size_t kField_AttachedPointName = 0x28u;
    static constexpr ::std::size_t kField_TargetPivotPointName = 0x30u;
    static constexpr ::std::size_t kField_TargetRayPointName = 0x38u;
    static constexpr ::std::size_t kField_ExcludeEntityTags = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A83C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A8350u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6A8400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConicalVisionConfig_TypeDefinitionIndex = 20980u;
#pragma pack(push, 1)
class ConicalVisionConfig : public ::RPG::GameCore::VisionBaseConfig {
public:
    ::System::Single DistanceRange; // 0x18
    ::System::Single AngleRange; // 0x1C
    ::System::Single AlertIntervalLeftValue; // 0x20
    ::System::Single AlertIntervalRightValue; // 0x24
    ::System::String* AttachedPointName; // 0x28
    ::System::String* TargetPivotPointName; // 0x30
    ::System::String* TargetRayPointName; // 0x38
    ::Il2CppArray<::RPG::GameCore::EntityTag>* ExcludeEntityTags; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A83C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONICALVISIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONICALVISIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConicalVisionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConicalVisionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONICALVISIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConicalVisionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONICALVISIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConicalVisionConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6A8400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConicalVisionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONICALVISIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConicalVisionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONICALVISIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConicalVisionConfig) == 0x48, "ConicalVisionConfig size mismatch");
static_assert(offsetof(ConicalVisionConfig, DistanceRange) == 0x18, "ConicalVisionConfig.DistanceRange offset mismatch");
static_assert(offsetof(ConicalVisionConfig, AngleRange) == 0x1C, "ConicalVisionConfig.AngleRange offset mismatch");
static_assert(offsetof(ConicalVisionConfig, AlertIntervalLeftValue) == 0x20, "ConicalVisionConfig.AlertIntervalLeftValue offset mismatch");
static_assert(offsetof(ConicalVisionConfig, AlertIntervalRightValue) == 0x24, "ConicalVisionConfig.AlertIntervalRightValue offset mismatch");
static_assert(offsetof(ConicalVisionConfig, AttachedPointName) == 0x28, "ConicalVisionConfig.AttachedPointName offset mismatch");
static_assert(offsetof(ConicalVisionConfig, TargetPivotPointName) == 0x30, "ConicalVisionConfig.TargetPivotPointName offset mismatch");
static_assert(offsetof(ConicalVisionConfig, TargetRayPointName) == 0x38, "ConicalVisionConfig.TargetRayPointName offset mismatch");
static_assert(offsetof(ConicalVisionConfig, ExcludeEntityTags) == 0x40, "ConicalVisionConfig.ExcludeEntityTags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
