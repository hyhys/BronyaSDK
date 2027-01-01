#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_ROTATEPILLARPUZZLEFRAGMENTMONO_CTOR_OFFSET UNITYSDK_OFFSET(0xF1B28B0)

namespace RPG::Client::Prop {
namespace offsets {
struct RotatePillarPuzzleFragmentMono_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83480u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SelectSoundPath = 0x18u;
    static constexpr ::std::size_t kField_FragPosition = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1B28B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RotatePillarPuzzleFragmentMono_TypeDefinitionIndex = 83480u;
#pragma pack(push, 1)
class RotatePillarPuzzleFragmentMono : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* SelectSoundPath; // 0x18
    ::System::Int32 FragPosition; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1B28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROTATEPILLARPUZZLEFRAGMENTMONO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROTATEPILLARPUZZLEFRAGMENTMONO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RotatePillarPuzzleFragmentMono) == 0x28, "RotatePillarPuzzleFragmentMono size mismatch");
static_assert(offsetof(RotatePillarPuzzleFragmentMono, SelectSoundPath) == 0x18, "RotatePillarPuzzleFragmentMono.SelectSoundPath offset mismatch");
static_assert(offsetof(RotatePillarPuzzleFragmentMono, FragPosition) == 0x20, "RotatePillarPuzzleFragmentMono.FragPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
