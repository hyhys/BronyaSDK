#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_CHARACTERTALKEMOTION_CTOR_OFFSET UNITYSDK_OFFSET(0xDC74640)

namespace RPG::Client {
namespace offsets {
struct CharacterTalkEmotion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74318u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Emotions = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC74640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterTalkEmotion_TypeDefinitionIndex = 74318u;
#pragma pack(push, 1)
class CharacterTalkEmotion : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppArray<::RPG::Client::TalkEmotionData*>* Emotions; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC74640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERTALKEMOTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERTALKEMOTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterTalkEmotion) == 0x20, "CharacterTalkEmotion size mismatch");
static_assert(offsetof(CharacterTalkEmotion, Emotions) == 0x18, "CharacterTalkEmotion.Emotions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
