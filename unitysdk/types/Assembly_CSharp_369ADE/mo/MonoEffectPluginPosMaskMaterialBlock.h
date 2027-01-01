#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCompoundMaterialBlock.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINPOSMASKMATERIALBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEC0CDF0)
#define RPG_CLIENT_MONOEFFECTPLUGINPOSMASKMATERIALBLOCK_SETMATERIALPROPETIES_OFFSET UNITYSDK_OFFSET(0xEC0CBC0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginPosMaskMaterialBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73105u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DissolvePosMaskOn = 0x18u;
    static constexpr ::std::size_t kField_PosMaskRange = 0x1Cu;
    static constexpr ::std::size_t kField_DissolvePosMaskWorldON = 0x20u;
    static constexpr ::std::size_t kField_DissolvePosMaskRootOffset = 0x24u;
    static constexpr ::std::size_t kField_DissolvePosMaskFilpOn = 0x34u;
    static constexpr ::std::size_t kField_PosMaskTarget = 0x38u;
    static constexpr ::std::size_t kField_DissolvePosMaskPos = 0x40u;
    static constexpr ::std::size_t kField_FJEFCMHNPFA = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC0CDF0u;
    static constexpr ::std::uintptr_t kRva_SetMaterialPropeties = 0xEC0CBC0u;
    static constexpr int kSlot_SetMaterialPropeties = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginPosMaskMaterialBlock_TypeDefinitionIndex = 73105u;
#pragma pack(push, 1)
class MonoEffectPluginPosMaskMaterialBlock : public ::RPG::Client::MonoEffectPluginCompoundMaterialBlock {
public:
    ::System::Boolean DissolvePosMaskOn; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single PosMaskRange; // 0x1C
    ::System::Boolean DissolvePosMaskWorldON; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::UnityEngine::Vector4 DissolvePosMaskRootOffset; // 0x24
    ::System::Boolean DissolvePosMaskFilpOn; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::UnityEngine::Transform* PosMaskTarget; // 0x38
    ::UnityEngine::Vector4 DissolvePosMaskPos; // 0x40
    ::UnityEngine::Vector3 FJEFCMHNPFA; // 0x50
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC0CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPOSMASKMATERIALBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPOSMASKMATERIALBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMaterialPropeties = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetMaterialPropeties { static constexpr ::std::uintptr_t rva = 0xEC0CBC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetMaterialPropeties"; using Fn = Fn_SetMaterialPropeties; };
    ::System::Void SetMaterialPropeties(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINPOSMASKMATERIALBLOCK_SETMATERIALPROPETIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINPOSMASKMATERIALBLOCK_SETMATERIALPROPETIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMaterialPropeties(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginPosMaskMaterialBlock) == 0x60, "MonoEffectPluginPosMaskMaterialBlock size mismatch");
static_assert(offsetof(MonoEffectPluginPosMaskMaterialBlock, DissolvePosMaskOn) == 0x18, "MonoEffectPluginPosMaskMaterialBlock.DissolvePosMaskOn offset mismatch");
static_assert(offsetof(MonoEffectPluginPosMaskMaterialBlock, PosMaskRange) == 0x1C, "MonoEffectPluginPosMaskMaterialBlock.PosMaskRange offset mismatch");
static_assert(offsetof(MonoEffectPluginPosMaskMaterialBlock, DissolvePosMaskWorldON) == 0x20, "MonoEffectPluginPosMaskMaterialBlock.DissolvePosMaskWorldON offset mismatch");
static_assert(offsetof(MonoEffectPluginPosMaskMaterialBlock, DissolvePosMaskRootOffset) == 0x24, "MonoEffectPluginPosMaskMaterialBlock.DissolvePosMaskRootOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginPosMaskMaterialBlock, DissolvePosMaskFilpOn) == 0x34, "MonoEffectPluginPosMaskMaterialBlock.DissolvePosMaskFilpOn offset mismatch");
static_assert(offsetof(MonoEffectPluginPosMaskMaterialBlock, PosMaskTarget) == 0x38, "MonoEffectPluginPosMaskMaterialBlock.PosMaskTarget offset mismatch");
static_assert(offsetof(MonoEffectPluginPosMaskMaterialBlock, DissolvePosMaskPos) == 0x40, "MonoEffectPluginPosMaskMaterialBlock.DissolvePosMaskPos offset mismatch");
static_assert(offsetof(MonoEffectPluginPosMaskMaterialBlock, FJEFCMHNPFA) == 0x50, "MonoEffectPluginPosMaskMaterialBlock.FJEFCMHNPFA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
