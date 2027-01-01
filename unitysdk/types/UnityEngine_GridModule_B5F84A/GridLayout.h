#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"

#define UNITYENGINE_GRIDLAYOUT_DONOTHING_OFFSET UNITYSDK_OFFSET(0x215E95A0)

namespace UnityEngine {
namespace offsets {
struct GridLayout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5175u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DoNothing = 0x215E95A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridLayout_TypeDefinitionIndex = 5175u;
#pragma pack(push, 1)
class GridLayout : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DoNothing = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoNothing { static constexpr ::std::uintptr_t rva = 0x215E95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoNothing"; using Fn = Fn_DoNothing; };
    ::System::Void DoNothing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GRIDLAYOUT_DONOTHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GRIDLAYOUT_DONOTHING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridLayout) == 0x18, "GridLayout size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
