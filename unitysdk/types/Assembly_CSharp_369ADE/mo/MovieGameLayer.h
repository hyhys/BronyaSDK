#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_MOVIEGAMELAYER_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A6CA0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MovieGameLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80187u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Layer = 0x18u;
    static constexpr ::std::size_t kField_StartPos = 0x20u;
    static constexpr ::std::size_t kField_EndPos = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A6CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MovieGameLayer_TypeDefinitionIndex = 80187u;
#pragma pack(push, 1)
class MovieGameLayer : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 Layer; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Transform* StartPos; // 0x20
    ::UnityEngine::Transform* EndPos; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MOVIEGAMELAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MOVIEGAMELAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MovieGameLayer) == 0x30, "MovieGameLayer size mismatch");
static_assert(offsetof(MovieGameLayer, Layer) == 0x18, "MovieGameLayer.Layer offset mismatch");
static_assert(offsetof(MovieGameLayer, StartPos) == 0x20, "MovieGameLayer.StartPos offset mismatch");
static_assert(offsetof(MovieGameLayer, EndPos) == 0x28, "MovieGameLayer.EndPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
