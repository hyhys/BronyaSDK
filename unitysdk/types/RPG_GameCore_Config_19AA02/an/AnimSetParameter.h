#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimatorParameterType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ANIMSETPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4AD8B0)
#define RPG_GAMECORE_ANIMSETPARAMETER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4AD800)
#define RPG_GAMECORE_ANIMSETPARAMETER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4AD940)

namespace RPG::GameCore {
namespace offsets {
struct AnimSetParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21581u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AnimatorPath = 0x20u;
    static constexpr ::std::size_t kField_ParameterName = 0x28u;
    static constexpr ::std::size_t kField_ParameterType = 0x30u;
    static constexpr ::std::size_t kField_Value = 0x38u;
    static constexpr ::std::size_t kField_RequireHoyoTag = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4AD8B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4AD800u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4AD940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimSetParameter_TypeDefinitionIndex = 21581u;
#pragma pack(push, 1)
class AnimSetParameter : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* AnimatorPath; // 0x20
    ::System::String* ParameterName; // 0x28
    ::RPG::GameCore::AnimatorParameterType ParameterType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::DynamicFloat* Value; // 0x38
    ::System::String* RequireHoyoTag; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4AD8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMSETPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMSETPARAMETER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimSetParameter**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4AD800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AnimSetParameter** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMSETPARAMETER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimSetParameter**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMSETPARAMETER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimSetParameter*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4AD940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AnimSetParameter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMSETPARAMETER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimSetParameter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMSETPARAMETER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimSetParameter) == 0x48, "AnimSetParameter size mismatch");
static_assert(offsetof(AnimSetParameter, TargetType) == 0x18, "AnimSetParameter.TargetType offset mismatch");
static_assert(offsetof(AnimSetParameter, AnimatorPath) == 0x20, "AnimSetParameter.AnimatorPath offset mismatch");
static_assert(offsetof(AnimSetParameter, ParameterName) == 0x28, "AnimSetParameter.ParameterName offset mismatch");
static_assert(offsetof(AnimSetParameter, ParameterType) == 0x30, "AnimSetParameter.ParameterType offset mismatch");
static_assert(offsetof(AnimSetParameter, Value) == 0x38, "AnimSetParameter.Value offset mismatch");
static_assert(offsetof(AnimSetParameter, RequireHoyoTag) == 0x40, "AnimSetParameter.RequireHoyoTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
