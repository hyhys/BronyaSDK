#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYSIMPLETALKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF02E610)

namespace RPG::Client {
namespace offsets {
struct PlaySimpleTalkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71192u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VoiceID = 0x10u;
    static constexpr ::std::size_t kField_KeepDisplay = 0x14u;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF02E610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlaySimpleTalkData_TypeDefinitionIndex = 71192u;
#pragma pack(push, 1)
class PlaySimpleTalkData : public ::Il2CppObject {
public:
    ::System::UInt32 VoiceID; // 0x10
    ::System::Boolean KeepDisplay; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 TalkSentenceID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF02E610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYSIMPLETALKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYSIMPLETALKDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlaySimpleTalkData) == 0x20, "PlaySimpleTalkData size mismatch");
static_assert(offsetof(PlaySimpleTalkData, VoiceID) == 0x10, "PlaySimpleTalkData.VoiceID offset mismatch");
static_assert(offsetof(PlaySimpleTalkData, KeepDisplay) == 0x14, "PlaySimpleTalkData.KeepDisplay offset mismatch");
static_assert(offsetof(PlaySimpleTalkData, TalkSentenceID) == 0x18, "PlaySimpleTalkData.TalkSentenceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
