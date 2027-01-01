#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MUSICRHYTHMNOTIFYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xED1AE50)

namespace RPG::Client {
namespace offsets {
struct MusicRhythmNotifyInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62610u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Count = 0x10u;
    static constexpr ::std::size_t kField_ScreenPos = 0x14u;
    static constexpr ::std::size_t kField_Duration = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED1AE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmNotifyInfo_TypeDefinitionIndex = 62610u;
#pragma pack(push, 1)
class MusicRhythmNotifyInfo : public ::Il2CppObject {
public:
    ::System::Int32 Count; // 0x10
    ::UnityEngine::Vector3 ScreenPos; // 0x14
    ::System::Single Duration; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED1AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMNOTIFYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMNOTIFYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmNotifyInfo) == 0x28, "MusicRhythmNotifyInfo size mismatch");
static_assert(offsetof(MusicRhythmNotifyInfo, Count) == 0x10, "MusicRhythmNotifyInfo.Count offset mismatch");
static_assert(offsetof(MusicRhythmNotifyInfo, ScreenPos) == 0x14, "MusicRhythmNotifyInfo.ScreenPos offset mismatch");
static_assert(offsetof(MusicRhythmNotifyInfo, Duration) == 0x20, "MusicRhythmNotifyInfo.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
