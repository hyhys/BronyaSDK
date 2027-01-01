#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MaterialPropertiesCollection__Property.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D2200)
#define RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTY_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xE0D2110)

namespace RPG::Client {
namespace offsets {
struct Effect_TransformToMaterialBehavior__TransformProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73765u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transform = 0x20u;
    static constexpr ::std::size_t kField_worldSpace = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D2200u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xE0D2110u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_TransformToMaterialBehavior__TransformProperty_TypeDefinitionIndex = 73765u;
#pragma pack(push, 1)
class Effect_TransformToMaterialBehavior__TransformProperty : public ::RPG::Client::TAUtils::MaterialPropertiesCollection__Property {
public:
    ::UnityEngine::Transform* transform; // 0x20
    ::System::Boolean worldSpace; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D2200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xE0D2110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTY_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTY_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_TransformToMaterialBehavior__TransformProperty) == 0x30, "Effect_TransformToMaterialBehavior__TransformProperty size mismatch");
static_assert(offsetof(Effect_TransformToMaterialBehavior__TransformProperty, transform) == 0x20, "Effect_TransformToMaterialBehavior__TransformProperty.transform offset mismatch");
static_assert(offsetof(Effect_TransformToMaterialBehavior__TransformProperty, worldSpace) == 0x28, "Effect_TransformToMaterialBehavior__TransformProperty.worldSpace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
