#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_PROBUILDER_UVUNWRAPPING_UVTRANSFORM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F023B0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct UvUnwrapping__UVTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46350u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_translation = 0x0u;
    static constexpr ::std::size_t kField_rotation = 0x8u;
    static constexpr ::std::size_t kField_scale = 0xCu;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F023B0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UvUnwrapping__UVTransform_TypeDefinitionIndex = 46350u;
#pragma pack(push, 1)
struct UvUnwrapping__UVTransform {
    ::UnityEngine::Vector2 translation; // 0x0
    ::System::Single rotation; // 0x8
    ::UnityEngine::Vector2 scale; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F023B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_UVUNWRAPPING_UVTRANSFORM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_UVUNWRAPPING_UVTRANSFORM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UvUnwrapping__UVTransform) == 0x14, "UvUnwrapping__UVTransform size mismatch");
static_assert(offsetof(UvUnwrapping__UVTransform, translation) == 0x0, "UvUnwrapping__UVTransform.translation offset mismatch");
static_assert(offsetof(UvUnwrapping__UVTransform, rotation) == 0x8, "UvUnwrapping__UVTransform.rotation offset mismatch");
static_assert(offsetof(UvUnwrapping__UVTransform, scale) == 0xC, "UvUnwrapping__UVTransform.scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
