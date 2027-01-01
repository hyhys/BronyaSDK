#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ru/RubikRotDirection.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ROTATERUBIKCUBE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB01C50)
#define RPG_GAMECORE_ROTATERUBIKCUBE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB01C10)
#define RPG_GAMECORE_ROTATERUBIKCUBE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB01C60)

namespace RPG::GameCore {
namespace offsets {
struct RotateRubikCube_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23195u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_RotDirection = 0x20u;
    static constexpr ::std::size_t kField_ParamRotDirection = 0x28u;
    static constexpr ::std::size_t kField_IsClockwise = 0x30u;
    static constexpr ::std::size_t kField_CubeName = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB01C50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB01C10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB01C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RotateRubikCube_TypeDefinitionIndex = 23195u;
#pragma pack(push, 1)
class RotateRubikCube : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::RubikRotDirection RotDirection; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicString* ParamRotDirection; // 0x28
    ::System::Boolean IsClockwise; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* CubeName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB01C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROTATERUBIKCUBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROTATERUBIKCUBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RotateRubikCube**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB01C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RotateRubikCube** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROTATERUBIKCUBE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RotateRubikCube**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROTATERUBIKCUBE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RotateRubikCube*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB01C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RotateRubikCube* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROTATERUBIKCUBE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RotateRubikCube*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROTATERUBIKCUBE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RotateRubikCube) == 0x40, "RotateRubikCube size mismatch");
static_assert(offsetof(RotateRubikCube, TargetType) == 0x18, "RotateRubikCube.TargetType offset mismatch");
static_assert(offsetof(RotateRubikCube, RotDirection) == 0x20, "RotateRubikCube.RotDirection offset mismatch");
static_assert(offsetof(RotateRubikCube, ParamRotDirection) == 0x28, "RotateRubikCube.ParamRotDirection offset mismatch");
static_assert(offsetof(RotateRubikCube, IsClockwise) == 0x30, "RotateRubikCube.IsClockwise offset mismatch");
static_assert(offsetof(RotateRubikCube, CubeName) == 0x38, "RotateRubikCube.CubeName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
