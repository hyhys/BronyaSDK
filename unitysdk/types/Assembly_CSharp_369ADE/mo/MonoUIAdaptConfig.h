#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MONOUIADAPTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAE4F0)
#define MONOUIADAPTCONFIG_GETUIADAPTIONOPERATIONS_OFFSET UNITYSDK_OFFSET(0xCAADE90)

namespace offsets {
struct MonoUIAdaptConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49460u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Configs = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAE4F0u;
    static constexpr ::std::uintptr_t kRva_GetUIAdaptionOperations = 0xCAADE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIAdaptConfig_TypeDefinitionIndex = 49460u;
#pragma pack(push, 1)
class MonoUIAdaptConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppList<::MonoUIAdaptConfigItem*>* Configs; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAE4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOUIADAPTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOUIADAPTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUIAdaptionOperations = ::Il2CppList<::LNDHLHALKAK*>* (*)(void*, ::RPG::GameCore::UIAdaptiveDeviceType, const ::MethodInfo*);
    struct Hook_GetUIAdaptionOperations { static constexpr ::std::uintptr_t rva = 0xCAADE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIAdaptionOperations"; using Fn = Fn_GetUIAdaptionOperations; };
    ::Il2CppList<::LNDHLHALKAK*>* GetUIAdaptionOperations(::RPG::GameCore::UIAdaptiveDeviceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOUIADAPTCONFIG_GETUIADAPTIONOPERATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LNDHLHALKAK*>* (*)(void*, ::RPG::GameCore::UIAdaptiveDeviceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOUIADAPTCONFIG_GETUIADAPTIONOPERATIONS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIAdaptConfig) == 0x20, "MonoUIAdaptConfig size mismatch");
static_assert(offsetof(MonoUIAdaptConfig, Configs) == 0x18, "MonoUIAdaptConfig.Configs offset mismatch");
UNITYSDK_DIAG_POP
