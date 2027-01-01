#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_SCENESHADERPROPERTYTRANSITION_CTOR_OFFSET UNITYSDK_OFFSET(0xF4B9210)
#define RPG_CLIENT_SCENESHADERPROPERTYTRANSITION_CCTOR_OFFSET UNITYSDK_OFFSET(0xF4B9220)
#define RPG_CLIENT_SCENESHADERPROPERTYTRANSITION_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xF4B9090)
#define RPG_CLIENT_SCENESHADERPROPERTYTRANSITION_SETSCENESHADOWCOLOR_OFFSET UNITYSDK_OFFSET(0xF4B9130)

namespace RPG::Client {
namespace offsets {
struct SceneShaderPropertyTransition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72040u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIDAGBPPNBJ = 0x18u;
    static constexpr ::std::uint32_t kStatic_JEMFDPPDDKO = 0x3F30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4B9210u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF4B9220u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xF4B9090u;
    static constexpr ::std::uintptr_t kRva_SetSceneShadowColor = 0xF4B9130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneShaderPropertyTransition_TypeDefinitionIndex = 72040u;
#pragma pack(push, 1)
class SceneShaderPropertyTransition : public ::UnityEngine::MonoBehaviour {
public:
    ::DEBEAKKOHLN* OIDAGBPPNBJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_JEMFDPPDDKO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SceneShaderPropertyTransition_TypeDefinitionIndex, 0x3F30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4B9210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENESHADERPROPERTYTRANSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENESHADERPROPERTYTRANSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF4B9220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENESHADERPROPERTYTRANSITION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENESHADERPROPERTYTRANSITION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xF4B9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENESHADERPROPERTYTRANSITION_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENESHADERPROPERTYTRANSITION_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSceneShadowColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetSceneShadowColor { static constexpr ::std::uintptr_t rva = 0xF4B9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSceneShadowColor"; using Fn = Fn_SetSceneShadowColor; };
    ::System::Void SetSceneShadowColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCENESHADERPROPERTYTRANSITION_SETSCENESHADOWCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCENESHADERPROPERTYTRANSITION_SETSCENESHADOWCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneShaderPropertyTransition) == 0x20, "SceneShaderPropertyTransition size mismatch");
static_assert(offsetof(SceneShaderPropertyTransition, OIDAGBPPNBJ) == 0x18, "SceneShaderPropertyTransition.OIDAGBPPNBJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
