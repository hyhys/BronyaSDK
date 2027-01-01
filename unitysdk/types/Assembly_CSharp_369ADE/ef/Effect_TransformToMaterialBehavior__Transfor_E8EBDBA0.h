#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_TransformToMaterialBehavior__Transfor.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_TransformToMaterialBehavior__Transfor_F2A8CEEE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTYDIRECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D2710)
#define RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTYDIRECTION_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xE0D2220)

namespace RPG::Client {
namespace offsets {
struct Effect_TransformToMaterialBehavior__TransformPropertyDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73772u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_directionMode = 0x30u;
    static constexpr ::std::size_t kField_length = 0x34u;
    static constexpr ::std::size_t kField_w = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D2710u;
    static constexpr ::std::uintptr_t kRva_get_value = 0xE0D2220u;
    static constexpr int kSlot_get_value = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_TransformToMaterialBehavior__TransformPropertyDirection_TypeDefinitionIndex = 73772u;
#pragma pack(push, 1)
class Effect_TransformToMaterialBehavior__TransformPropertyDirection : public ::RPG::Client::Effect_TransformToMaterialBehavior__TransformProperty {
public:
    using DirectionMode = ::RPG::Client::Effect_TransformToMaterialBehavior__TransformPropertyDirection__DirectionMode;
    ::RPG::Client::Effect_TransformToMaterialBehavior__TransformPropertyDirection__DirectionMode directionMode; // 0x30
    ::System::Single length; // 0x34
    ::System::Single w; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTYDIRECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTYDIRECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_value = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_value { static constexpr ::std::uintptr_t rva = 0xE0D2220u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_value"; using Fn = Fn_get_value; };
    ::UnityEngine::Vector4 get_value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTYDIRECTION_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTYDIRECTION_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector4 CallVirtual_get_value() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector4>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_TransformToMaterialBehavior__TransformPropertyDirection) == 0x40, "Effect_TransformToMaterialBehavior__TransformPropertyDirection size mismatch");
static_assert(offsetof(Effect_TransformToMaterialBehavior__TransformPropertyDirection, directionMode) == 0x30, "Effect_TransformToMaterialBehavior__TransformPropertyDirection.directionMode offset mismatch");
static_assert(offsetof(Effect_TransformToMaterialBehavior__TransformPropertyDirection, length) == 0x34, "Effect_TransformToMaterialBehavior__TransformPropertyDirection.length offset mismatch");
static_assert(offsetof(Effect_TransformToMaterialBehavior__TransformPropertyDirection, w) == 0x38, "Effect_TransformToMaterialBehavior__TransformPropertyDirection.w offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
