#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_SPRITES_DATAUTILITY_GETINNERUV_OFFSET UNITYSDK_OFFSET(0x215D7290)
#define UNITYENGINE_SPRITES_DATAUTILITY_GETOUTERUV_OFFSET UNITYSDK_OFFSET(0x215D72D0)
#define UNITYENGINE_SPRITES_DATAUTILITY_GETPADDING_OFFSET UNITYSDK_OFFSET(0x215D7310)
#define UNITYENGINE_SPRITES_DATAUTILITY_GETMINSIZE_OFFSET UNITYSDK_OFFSET(0x215D7350)

namespace UnityEngine::Sprites {
namespace offsets {
struct DataUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4422u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetInnerUV = 0x215D7290u;
    static constexpr ::std::uintptr_t kRva_GetOuterUV = 0x215D72D0u;
    static constexpr ::std::uintptr_t kRva_GetPadding = 0x215D7310u;
    static constexpr ::std::uintptr_t kRva_GetMinSize = 0x215D7350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DataUtility_TypeDefinitionIndex = 4422u;
#pragma pack(push, 1)
class DataUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetInnerUV = ::UnityEngine::Vector4 (*)(::UnityEngine::Sprite*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetInnerUV { static constexpr ::std::uintptr_t rva = 0x215D7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInnerUV"; using Fn = Fn_GetInnerUV; };
    static ::UnityEngine::Vector4 GetInnerUV(::UnityEngine::Sprite* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITES_DATAUTILITY_GETINNERUV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::UnityEngine::Sprite*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITES_DATAUTILITY_GETINNERUV_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetOuterUV = ::UnityEngine::Vector4 (*)(::UnityEngine::Sprite*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetOuterUV { static constexpr ::std::uintptr_t rva = 0x215D72D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOuterUV"; using Fn = Fn_GetOuterUV; };
    static ::UnityEngine::Vector4 GetOuterUV(::UnityEngine::Sprite* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITES_DATAUTILITY_GETOUTERUV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::UnityEngine::Sprite*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITES_DATAUTILITY_GETOUTERUV_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPadding = ::UnityEngine::Vector4 (*)(::UnityEngine::Sprite*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPadding { static constexpr ::std::uintptr_t rva = 0x215D7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPadding"; using Fn = Fn_GetPadding; };
    static ::UnityEngine::Vector4 GetPadding(::UnityEngine::Sprite* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITES_DATAUTILITY_GETPADDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::UnityEngine::Sprite*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITES_DATAUTILITY_GETPADDING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMinSize = ::UnityEngine::Vector2 (*)(::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_GetMinSize { static constexpr ::std::uintptr_t rva = 0x215D7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinSize"; using Fn = Fn_GetMinSize; };
    static ::UnityEngine::Vector2 GetMinSize(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SPRITES_DATAUTILITY_GETMINSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SPRITES_DATAUTILITY_GETMINSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DataUtility) == 0x10, "DataUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Sprites
