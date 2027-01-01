#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEWCAR_CTOR_OFFSET UNITYSDK_OFFSET(0xF34CAF0)

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashGamePreviewCar_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79431u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF34CAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashGamePreviewCar_TypeDefinitionIndex = 79431u;
#pragma pack(push, 1)
class MonoRoadRashGamePreviewCar : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF34CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEWCAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHGAMEPREVIEWCAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashGamePreviewCar) == 0x18, "MonoRoadRashGamePreviewCar size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
