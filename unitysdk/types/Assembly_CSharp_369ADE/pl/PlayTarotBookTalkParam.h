#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYTAROTBOOKTALKPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xF02E620)

namespace RPG::Client {
namespace offsets {
struct PlayTarotBookTalkParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71197u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkInfos = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF02E620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayTarotBookTalkParam_TypeDefinitionIndex = 71197u;
#pragma pack(push, 1)
class PlayTarotBookTalkParam : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::TarotBookTalkInfo*>* TalkInfos; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF02E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYTAROTBOOKTALKPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYTAROTBOOKTALKPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayTarotBookTalkParam) == 0x18, "PlayTarotBookTalkParam size mismatch");
static_assert(offsetof(PlayTarotBookTalkParam, TalkInfos) == 0x10, "PlayTarotBookTalkParam.TalkInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
