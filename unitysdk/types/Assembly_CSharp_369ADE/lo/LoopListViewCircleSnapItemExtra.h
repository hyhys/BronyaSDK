#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPITEMEXTRA_CTOR_OFFSET UNITYSDK_OFFSET(0xE8FA2C0)

namespace RPG::Client {
namespace offsets {
struct LoopListViewCircleSnapItemExtra_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72175u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CircleSnapNode = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8FA2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopListViewCircleSnapItemExtra_TypeDefinitionIndex = 72175u;
#pragma pack(push, 1)
class LoopListViewCircleSnapItemExtra : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* CircleSnapNode; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8FA2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPITEMEXTRA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPLISTVIEWCIRCLESNAPITEMEXTRA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopListViewCircleSnapItemExtra) == 0x20, "LoopListViewCircleSnapItemExtra size mismatch");
static_assert(offsetof(LoopListViewCircleSnapItemExtra, CircleSnapNode) == 0x18, "LoopListViewCircleSnapItemExtra.CircleSnapNode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
