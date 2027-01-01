#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlayRogueSimpleTalk.h"

#define RPG_GAMECORE_PLAYAEONTALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9EF650)
#define RPG_GAMECORE_PLAYAEONTALK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9EF620)
#define RPG_GAMECORE_PLAYAEONTALK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9EF660)

namespace RPG::GameCore {
namespace offsets {
struct PlayAeonTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22103u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AeonTalkId = 0x28u;
    static constexpr ::std::size_t kField_AeonTalkCount = 0x2Cu;
    static constexpr ::std::size_t kField_AeonTalkAssigned = 0x30u;
    static constexpr ::std::size_t kField_AeonTalkIsAssigned = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9EF650u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9EF620u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9EF660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayAeonTalk_TypeDefinitionIndex = 22103u;
#pragma pack(push, 1)
class PlayAeonTalk : public ::RPG::GameCore::PlayRogueSimpleTalk {
public:
    ::System::UInt32 AeonTalkId; // 0x28
    ::System::UInt32 AeonTalkCount; // 0x2C
    ::System::UInt32 AeonTalkAssigned; // 0x30
    ::System::Boolean AeonTalkIsAssigned; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9EF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYAEONTALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYAEONTALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayAeonTalk**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9EF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayAeonTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYAEONTALK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayAeonTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYAEONTALK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayAeonTalk*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9EF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayAeonTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYAEONTALK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayAeonTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYAEONTALK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayAeonTalk) == 0x38, "PlayAeonTalk size mismatch");
static_assert(offsetof(PlayAeonTalk, AeonTalkId) == 0x28, "PlayAeonTalk.AeonTalkId offset mismatch");
static_assert(offsetof(PlayAeonTalk, AeonTalkCount) == 0x2C, "PlayAeonTalk.AeonTalkCount offset mismatch");
static_assert(offsetof(PlayAeonTalk, AeonTalkAssigned) == 0x30, "PlayAeonTalk.AeonTalkAssigned offset mismatch");
static_assert(offsetof(PlayAeonTalk, AeonTalkIsAssigned) == 0x34, "PlayAeonTalk.AeonTalkIsAssigned offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
