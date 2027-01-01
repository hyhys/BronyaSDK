#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_MATTEXITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEBAD050)

namespace RPG::Client {
namespace offsets {
struct MonoEffectFrameCaptureTexPlugin__MatTexItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73208u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Render = 0x10u;
    static constexpr ::std::size_t kField_MaterialIndex = 0x18u;
    static constexpr ::std::size_t kField_TexName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBAD050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectFrameCaptureTexPlugin__MatTexItem_TypeDefinitionIndex = 73208u;
#pragma pack(push, 1)
class MonoEffectFrameCaptureTexPlugin__MatTexItem : public ::Il2CppObject {
public:
    ::UnityEngine::Renderer* Render; // 0x10
    ::System::Int32 MaterialIndex; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* TexName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBAD050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_MATTEXITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTFRAMECAPTURETEXPLUGIN_MATTEXITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectFrameCaptureTexPlugin__MatTexItem) == 0x28, "MonoEffectFrameCaptureTexPlugin__MatTexItem size mismatch");
static_assert(offsetof(MonoEffectFrameCaptureTexPlugin__MatTexItem, Render) == 0x10, "MonoEffectFrameCaptureTexPlugin__MatTexItem.Render offset mismatch");
static_assert(offsetof(MonoEffectFrameCaptureTexPlugin__MatTexItem, MaterialIndex) == 0x18, "MonoEffectFrameCaptureTexPlugin__MatTexItem.MaterialIndex offset mismatch");
static_assert(offsetof(MonoEffectFrameCaptureTexPlugin__MatTexItem, TexName) == 0x20, "MonoEffectFrameCaptureTexPlugin__MatTexItem.TexName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
