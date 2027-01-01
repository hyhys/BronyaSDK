#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETENTITYPOSITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB6A9A0)
#define RPG_GAMECORE_SETENTITYPOSITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB6A940)
#define RPG_GAMECORE_SETENTITYPOSITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB6A9E0)

namespace RPG::GameCore {
namespace offsets {
struct SetEntityPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24861u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_PosTargetType = 0x20u;
    static constexpr ::std::size_t kField_AttachPoint = 0x28u;
    static constexpr ::std::size_t kField_OffsetX = 0x30u;
    static constexpr ::std::size_t kField_OffsetY = 0x38u;
    static constexpr ::std::size_t kField_OffsetZ = 0x40u;
    static constexpr ::std::size_t kField_PosAdaption = 0x48u;
    static constexpr ::std::size_t kField_UpdateRootOffset = 0x50u;
    static constexpr ::std::size_t kField_SetRotation = 0x51u;
    static constexpr ::std::size_t kField_YawAngle = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB6A9A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB6A940u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB6A9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetEntityPosition_TypeDefinitionIndex = 24861u;
#pragma pack(push, 1)
class SetEntityPosition : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* PosTargetType; // 0x20
    ::System::String* AttachPoint; // 0x28
    ::RPG::GameCore::DynamicFloat* OffsetX; // 0x30
    ::RPG::GameCore::DynamicFloat* OffsetY; // 0x38
    ::RPG::GameCore::DynamicFloat* OffsetZ; // 0x40
    ::RPG::GameCore::EntityPosAdaptionConfig* PosAdaption; // 0x48
    ::System::Boolean UpdateRootOffset; // 0x50
    ::System::Boolean SetRotation; // 0x51
    ::std::uint8_t _pad_0x52[0x6];
    ::RPG::GameCore::DynamicFloat* YawAngle; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB6A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENTITYPOSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENTITYPOSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityPosition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB6A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEntityPosition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENTITYPOSITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityPosition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENTITYPOSITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityPosition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB6A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetEntityPosition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETENTITYPOSITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetEntityPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETENTITYPOSITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetEntityPosition) == 0x60, "SetEntityPosition size mismatch");
static_assert(offsetof(SetEntityPosition, TargetType) == 0x18, "SetEntityPosition.TargetType offset mismatch");
static_assert(offsetof(SetEntityPosition, PosTargetType) == 0x20, "SetEntityPosition.PosTargetType offset mismatch");
static_assert(offsetof(SetEntityPosition, AttachPoint) == 0x28, "SetEntityPosition.AttachPoint offset mismatch");
static_assert(offsetof(SetEntityPosition, OffsetX) == 0x30, "SetEntityPosition.OffsetX offset mismatch");
static_assert(offsetof(SetEntityPosition, OffsetY) == 0x38, "SetEntityPosition.OffsetY offset mismatch");
static_assert(offsetof(SetEntityPosition, OffsetZ) == 0x40, "SetEntityPosition.OffsetZ offset mismatch");
static_assert(offsetof(SetEntityPosition, PosAdaption) == 0x48, "SetEntityPosition.PosAdaption offset mismatch");
static_assert(offsetof(SetEntityPosition, UpdateRootOffset) == 0x50, "SetEntityPosition.UpdateRootOffset offset mismatch");
static_assert(offsetof(SetEntityPosition, SetRotation) == 0x51, "SetEntityPosition.SetRotation offset mismatch");
static_assert(offsetof(SetEntityPosition, YawAngle) == 0x58, "SetEntityPosition.YawAngle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
