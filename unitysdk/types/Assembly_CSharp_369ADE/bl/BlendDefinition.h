#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_BLENDDEFINITION_CTOR_OFFSET UNITYSDK_OFFSET(0xDB20A40)

namespace RPG::Client {
namespace offsets {
struct BlendDefinition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72692u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Blends = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB20A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlendDefinition_TypeDefinitionIndex = 72692u;
#pragma pack(push, 1)
class BlendDefinition : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::RPG::Client::BlendDefinitionInfo*>* Blends; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB20A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLENDDEFINITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLENDDEFINITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlendDefinition) == 0x20, "BlendDefinition size mismatch");
static_assert(offsetof(BlendDefinition, Blends) == 0x18, "BlendDefinition.Blends offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
