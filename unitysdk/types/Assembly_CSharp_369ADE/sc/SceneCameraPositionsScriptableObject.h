#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define SCENECAMERAPOSITIONSSCRIPTABLEOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0xFE51D60)

namespace offsets {
struct SceneCameraPositionsScriptableObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48973u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CamPositions = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE51D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneCameraPositionsScriptableObject_TypeDefinitionIndex = 48973u;
#pragma pack(push, 1)
class SceneCameraPositionsScriptableObject : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::CameraPostion*>* CamPositions; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE51D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENECAMERAPOSITIONSSCRIPTABLEOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENECAMERAPOSITIONSSCRIPTABLEOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneCameraPositionsScriptableObject) == 0x20, "SceneCameraPositionsScriptableObject size mismatch");
static_assert(offsetof(SceneCameraPositionsScriptableObject, CamPositions) == 0x18, "SceneCameraPositionsScriptableObject.CamPositions offset mismatch");
UNITYSDK_DIAG_POP
