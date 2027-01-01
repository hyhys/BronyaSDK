#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_InstanceArrayBehavior__PossibleSample.h"

#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POSSIBLEPROPERTYFLOAT_CTOR_OFFSET UNITYSDK_OFFSET(0xE099560)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POSSIBLEPROPERTYFLOAT_GET_RANDOMVALUE_OFFSET UNITYSDK_OFFSET(0xE0994D0)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POSSIBLEPROPERTYFLOAT_JAILHGGFLDH_OFFSET UNITYSDK_OFFSET(0xE098F50)

namespace RPG::Client {
namespace offsets {
struct Effect_InstanceArrayBehavior__PossiblePropertyFloat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73806u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_possibleValues = 0x18u;
    static constexpr ::std::size_t kField_sampler = 0x20u;
    static constexpr ::std::size_t kField_repeat = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE099560u;
    static constexpr ::std::uintptr_t kRva_get_randomValue = 0xE0994D0u;
    static constexpr ::std::uintptr_t kRva_JAILHGGFLDH = 0xE098F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_InstanceArrayBehavior__PossiblePropertyFloat_TypeDefinitionIndex = 73806u;
#pragma pack(push, 1)
class Effect_InstanceArrayBehavior__PossiblePropertyFloat : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::Il2CppList<::System::Single>* possibleValues; // 0x18
    ::RPG::Client::Effect_InstanceArrayBehavior__PossibleSampler sampler; // 0x20
    ::System::Int32 repeat; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE099560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POSSIBLEPROPERTYFLOAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POSSIBLEPROPERTYFLOAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_randomValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_randomValue { static constexpr ::std::uintptr_t rva = 0xE0994D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_randomValue"; using Fn = Fn_get_randomValue; };
    ::System::Single get_randomValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POSSIBLEPROPERTYFLOAT_GET_RANDOMVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POSSIBLEPROPERTYFLOAT_GET_RANDOMVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JAILHGGFLDH = ::System::Single (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JAILHGGFLDH { static constexpr ::std::uintptr_t rva = 0xE098F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAILHGGFLDH"; using Fn = Fn_JAILHGGFLDH; };
    ::System::Single JAILHGGFLDH(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POSSIBLEPROPERTYFLOAT_JAILHGGFLDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POSSIBLEPROPERTYFLOAT_JAILHGGFLDH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_InstanceArrayBehavior__PossiblePropertyFloat) == 0x28, "Effect_InstanceArrayBehavior__PossiblePropertyFloat size mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__PossiblePropertyFloat, name) == 0x10, "Effect_InstanceArrayBehavior__PossiblePropertyFloat.name offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__PossiblePropertyFloat, possibleValues) == 0x18, "Effect_InstanceArrayBehavior__PossiblePropertyFloat.possibleValues offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__PossiblePropertyFloat, sampler) == 0x20, "Effect_InstanceArrayBehavior__PossiblePropertyFloat.sampler offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior__PossiblePropertyFloat, repeat) == 0x24, "Effect_InstanceArrayBehavior__PossiblePropertyFloat.repeat offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
