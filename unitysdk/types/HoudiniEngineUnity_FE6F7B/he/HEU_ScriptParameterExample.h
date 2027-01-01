#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HEU_SCRIPTPARAMETEREXAMPLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D867DE0)

namespace offsets {
struct HEU_ScriptParameterExample_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41986u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__evergreenGameObject = 0x18u;
    static constexpr ::std::size_t kField__evergreenAsset = 0x20u;
    static constexpr ::std::size_t kField__updateRate = 0x28u;
    static constexpr ::std::size_t kField__scale = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D867DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ScriptParameterExample_TypeDefinitionIndex = 41986u;
#pragma pack(push, 1)
class HEU_ScriptParameterExample : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::GameObject* _evergreenGameObject; // 0x18
    ::HoudiniEngineUnity::HEU_HoudiniAsset* _evergreenAsset; // 0x20
    ::System::Single _updateRate; // 0x28
    ::System::Single _scale; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D867DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEU_SCRIPTPARAMETEREXAMPLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEU_SCRIPTPARAMETEREXAMPLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ScriptParameterExample) == 0x30, "HEU_ScriptParameterExample size mismatch");
static_assert(offsetof(HEU_ScriptParameterExample, _evergreenGameObject) == 0x18, "HEU_ScriptParameterExample._evergreenGameObject offset mismatch");
static_assert(offsetof(HEU_ScriptParameterExample, _evergreenAsset) == 0x20, "HEU_ScriptParameterExample._evergreenAsset offset mismatch");
static_assert(offsetof(HEU_ScriptParameterExample, _updateRate) == 0x28, "HEU_ScriptParameterExample._updateRate offset mismatch");
static_assert(offsetof(HEU_ScriptParameterExample, _scale) == 0x2C, "HEU_ScriptParameterExample._scale offset mismatch");
UNITYSDK_DIAG_POP
