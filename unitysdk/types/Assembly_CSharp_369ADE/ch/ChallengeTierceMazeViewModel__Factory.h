#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_FACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDBE7200)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_FACTORY_CREATE_OFFSET UNITYSDK_OFFSET(0xDBE7210)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceMazeViewModel__Factory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87047u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBE7200u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBE7210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceMazeViewModel__Factory_TypeDefinitionIndex = 87047u;
#pragma pack(push, 1)
class ChallengeTierceMazeViewModel__Factory : public ::Il2CppObject {
public:
    ::OBJANKHLNGO* m_Messenger; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBE7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_FACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_FACTORY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::Challenge::Tierce::ChallengeTierceMazeViewModel* (*)(void*, ::RPG::Client::ChallengeData*, ::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBE7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceMazeViewModel* Create(::RPG::Client::ChallengeData* a1, ::ILDNJGBJGPF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_FACTORY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceMazeViewModel* (*)(void*, ::RPG::Client::ChallengeData*, ::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEMAZEVIEWMODEL_FACTORY_CREATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceMazeViewModel__Factory) == 0x18, "ChallengeTierceMazeViewModel__Factory size mismatch");
static_assert(offsetof(ChallengeTierceMazeViewModel__Factory, m_Messenger) == 0x10, "ChallengeTierceMazeViewModel__Factory.m_Messenger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
