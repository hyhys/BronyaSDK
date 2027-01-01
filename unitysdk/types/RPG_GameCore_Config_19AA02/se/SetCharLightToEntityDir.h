#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SETCHARLIGHTTOENTITYDIR_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB53310)
#define RPG_GAMECORE_SETCHARLIGHTTOENTITYDIR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB532C0)
#define RPG_GAMECORE_SETCHARLIGHTTOENTITYDIR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB53340)

namespace RPG::GameCore {
namespace offsets {
struct SetCharLightToEntityDir_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22912u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_RotationOffset = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB53310u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB532C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB53340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetCharLightToEntityDir_TypeDefinitionIndex = 22912u;
#pragma pack(push, 1)
class SetCharLightToEntityDir : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::MVector3 RotationOffset; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB53310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARLIGHTTOENTITYDIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARLIGHTTOENTITYDIR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharLightToEntityDir**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB532C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCharLightToEntityDir** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARLIGHTTOENTITYDIR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharLightToEntityDir**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARLIGHTTOENTITYDIR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharLightToEntityDir*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB53340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetCharLightToEntityDir* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETCHARLIGHTTOENTITYDIR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetCharLightToEntityDir*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETCHARLIGHTTOENTITYDIR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetCharLightToEntityDir) == 0x30, "SetCharLightToEntityDir size mismatch");
static_assert(offsetof(SetCharLightToEntityDir, TargetType) == 0x18, "SetCharLightToEntityDir.TargetType offset mismatch");
static_assert(offsetof(SetCharLightToEntityDir, RotationOffset) == 0x20, "SetCharLightToEntityDir.RotationOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
