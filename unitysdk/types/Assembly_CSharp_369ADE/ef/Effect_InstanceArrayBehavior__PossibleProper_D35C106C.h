#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_InstanceArrayBehavior__PossibleSample.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POSSIBLEPROPERTYVECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE0996A0)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POSSIBLEPROPERTYVECTOR_GET_RANDOMVALUE_OFFSET UNITYSDK_OFFSET(0xE099600)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POSSIBLEPROPERTYVECTOR_JAILHGGFLDH_OFFSET UNITYSDK_OFFSET(0xE099000)

namespace RPG::Client {
namespace offsets {
struct Effect_InstanceArrayBehavior__PossiblePropertyVector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73807u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_possibleValues = 0x18u;
    static constexpr ::std::size_t kField_sampler = 0x20u;
    static constexpr ::std::size_t kField_repeat = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0996A0u;
    static constexpr ::std::uintptr_t kRva_get_randomValue = 0xE099600u;
    static constexpr ::std::uintptr_t kRva_JAILHGGFLDH = 0xE099000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_InstanceArrayBehavior__PossiblePropertyVector_TypeDefinitionIndex = 73807u;
#pragma pack(push, 1)
class Effect_InstanceArrayBehavior__PossiblePropertyVector : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::Il2CppList<::UnityEngine::Vector4>* possibleValues; // 0x18
    ::RPG::Client::Effect_InstanceArrayBehavior__PossibleSampler sampler; // 0x20
    ::System::Int32 repeat; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0996A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POSSIBLEPROPERTYVECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POSSIBLEPROPERTYVECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_randomValue = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_randomValue { static constexpr ::std::uintptr_t rva = 0xE099600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_randomValue"; using Fn = Fn_get_randomValue; };
    ::UnityEngine::Vector4 get_randomValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POSSIBLEPROPERTYVECTOR_GET_RANDOMVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POSSIBLEPROPERTYVECTOR_GET_RANDOMVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JAILHGGFLDH = ::UnityEngine::Vector4 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JAILHGGFLDH { static constexpr ::std::uintptr_t rva = 0xE099000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAILHGGFLDH"; using Fn = Fn_JAILHGGFLDH; };
    ::UnityEngine::Vector4 JAILHGGFLDH(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POSSIBLEPROPERTYVECTOR_JAILHGGFLDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POSSIBLEPROPERTYVECTOR_JAILHGGFLDH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_InstanceArrayBehavior__PossiblePropertyVector) == 0x28, "Effect_InstanceArrayBehavior__PossiblePropertyVector size mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__PossiblePropertyVector, name) == 0x10, "Effect_InstanceArrayBehavior__PossiblePropertyVector.name offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__PossiblePropertyVector, possibleValues) == 0x18, "Effect_InstanceArrayBehavior__PossiblePropertyVector.possibleValues offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__PossiblePropertyVector, sampler) == 0x20, "Effect_InstanceArrayBehavior__PossiblePropertyVector.sampler offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__PossiblePropertyVector, repeat) == 0x24, "Effect_InstanceArrayBehavior__PossiblePropertyVector.repeat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
