#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicRhythmPointType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_MUSICRHYTHMPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xF140CF0)

namespace RPG::Client::Prop {
namespace offsets {
struct MusicRhythmPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82820u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PointType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF140CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmPoint_TypeDefinitionIndex = 82820u;
#pragma pack(push, 1)
class MusicRhythmPoint : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::Prop::MusicRhythmPointType PointType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF140CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_MUSICRHYTHMPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_MUSICRHYTHMPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmPoint) == 0x20, "MusicRhythmPoint size mismatch");
static_assert(offsetof(MusicRhythmPoint, PointType) == 0x18, "MusicRhythmPoint.PointType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
