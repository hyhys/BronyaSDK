#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVCHARACTERLERPANIMRUNPOSEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F443B80)
#define RPG_GAMECORE_ADVCHARACTERLERPANIMRUNPOSEPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F443B20)
#define RPG_GAMECORE_ADVCHARACTERLERPANIMRUNPOSEPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F443BC0)

namespace RPG::GameCore {
namespace offsets {
struct AdvCharacterLerpAnimRunPoseParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21591u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_ParamName = 0x20u;
    static constexpr ::std::size_t kField_TargetValue = 0x28u;
    static constexpr ::std::size_t kField_LerpTime = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F443B80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F443B20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F443BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvCharacterLerpAnimRunPoseParam_TypeDefinitionIndex = 21591u;
#pragma pack(push, 1)
class AdvCharacterLerpAnimRunPoseParam : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* ParamName; // 0x20
    ::System::Single TargetValue; // 0x28
    ::System::Single LerpTime; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F443B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVCHARACTERLERPANIMRUNPOSEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVCHARACTERLERPANIMRUNPOSEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvCharacterLerpAnimRunPoseParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F443B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvCharacterLerpAnimRunPoseParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVCHARACTERLERPANIMRUNPOSEPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvCharacterLerpAnimRunPoseParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVCHARACTERLERPANIMRUNPOSEPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvCharacterLerpAnimRunPoseParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F443BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvCharacterLerpAnimRunPoseParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVCHARACTERLERPANIMRUNPOSEPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvCharacterLerpAnimRunPoseParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVCHARACTERLERPANIMRUNPOSEPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvCharacterLerpAnimRunPoseParam) == 0x30, "AdvCharacterLerpAnimRunPoseParam size mismatch");
static_assert(offsetof(AdvCharacterLerpAnimRunPoseParam, TargetType) == 0x18, "AdvCharacterLerpAnimRunPoseParam.TargetType offset mismatch");
static_assert(offsetof(AdvCharacterLerpAnimRunPoseParam, ParamName) == 0x20, "AdvCharacterLerpAnimRunPoseParam.ParamName offset mismatch");
static_assert(offsetof(AdvCharacterLerpAnimRunPoseParam, TargetValue) == 0x28, "AdvCharacterLerpAnimRunPoseParam.TargetValue offset mismatch");
static_assert(offsetof(AdvCharacterLerpAnimRunPoseParam, LerpTime) == 0x2C, "AdvCharacterLerpAnimRunPoseParam.LerpTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
