#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_TransformToMaterialBehavior__Transfor.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTYPOSITION_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D28A0)
#define RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTYPOSITION_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xE0D27B0)

namespace RPG::Client {
namespace offsets {
struct Effect_TransformToMaterialBehavior__TransformPropertyPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73766u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_offset = 0x30u;
    static constexpr ::std::size_t kField_w = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D28A0u;
    static constexpr ::std::uintptr_t kRva_get_value = 0xE0D27B0u;
    static constexpr int kSlot_get_value = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_TransformToMaterialBehavior__TransformPropertyPosition_TypeDefinitionIndex = 73766u;
#pragma pack(push, 1)
class Effect_TransformToMaterialBehavior__TransformPropertyPosition : public ::RPG::Client::Effect_TransformToMaterialBehavior__TransformProperty {
public:
    ::UnityEngine::Vector3 offset; // 0x30
    ::System::Single w; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTYPOSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTYPOSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_value = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_value { static constexpr ::std::uintptr_t rva = 0xE0D27B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_value"; using Fn = Fn_get_value; };
    ::UnityEngine::Vector4 get_value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTYPOSITION_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_TRANSFORMTOMATERIALBEHAVIOR_TRANSFORMPROPERTYPOSITION_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector4 CallVirtual_get_value() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector4>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_TransformToMaterialBehavior__TransformPropertyPosition) == 0x40, "Effect_TransformToMaterialBehavior__TransformPropertyPosition size mismatch");
static_assert(offsetof(Effect_TransformToMaterialBehavior__TransformPropertyPosition, offset) == 0x30, "Effect_TransformToMaterialBehavior__TransformPropertyPosition.offset offset mismatch");
static_assert(offsetof(Effect_TransformToMaterialBehavior__TransformPropertyPosition, w) == 0x3C, "Effect_TransformToMaterialBehavior__TransformPropertyPosition.w offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
