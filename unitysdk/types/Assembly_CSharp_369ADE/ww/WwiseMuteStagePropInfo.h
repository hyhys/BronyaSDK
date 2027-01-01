#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_AUDIO_WWISEMUTESTAGEPROPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFD616C0)

namespace RPGTools::Timeline::Audio {
namespace offsets {
struct WwiseMuteStagePropInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50762u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_PropID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD616C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WwiseMuteStagePropInfo_TypeDefinitionIndex = 50762u;
#pragma pack(push, 1)
class WwiseMuteStagePropInfo : public ::Il2CppObject {
public:
    ::System::UInt32 GroupID; // 0x10
    ::System::UInt32 PropID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD616C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_AUDIO_WWISEMUTESTAGEPROPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_AUDIO_WWISEMUTESTAGEPROPINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WwiseMuteStagePropInfo) == 0x18, "WwiseMuteStagePropInfo size mismatch");
static_assert(offsetof(WwiseMuteStagePropInfo, GroupID) == 0x10, "WwiseMuteStagePropInfo.GroupID offset mismatch");
static_assert(offsetof(WwiseMuteStagePropInfo, PropID) == 0x14, "WwiseMuteStagePropInfo.PropID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::Audio
