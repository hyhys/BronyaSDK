#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOEFFECTPLUGINNUMBER_RENDERERDIGITDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEC092B0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginNumber__RendererDigitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73262u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetRenderer = 0x10u;
    static constexpr ::std::size_t kField_Tilings = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC092B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginNumber__RendererDigitData_TypeDefinitionIndex = 73262u;
#pragma pack(push, 1)
class MonoEffectPluginNumber__RendererDigitData : public ::Il2CppObject {
public:
    ::UnityEngine::Renderer* TargetRenderer; // 0x10
    ::Il2CppArray<::RPG::Client::MonoEffectPluginNumber__TilingData*>* Tilings; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC092B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINNUMBER_RENDERERDIGITDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINNUMBER_RENDERERDIGITDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginNumber__RendererDigitData) == 0x20, "MonoEffectPluginNumber__RendererDigitData size mismatch");
static_assert(offsetof(MonoEffectPluginNumber__RendererDigitData, TargetRenderer) == 0x10, "MonoEffectPluginNumber__RendererDigitData.TargetRenderer offset mismatch");
static_assert(offsetof(MonoEffectPluginNumber__RendererDigitData, Tilings) == 0x18, "MonoEffectPluginNumber__RendererDigitData.Tilings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
