#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYMUNICIPALCHAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F1C20)
#define RPG_GAMECORE_PLAYMUNICIPALCHAT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9F1BF0)
#define RPG_GAMECORE_PLAYMUNICIPALCHAT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9F1C30)

namespace RPG::GameCore {
namespace offsets {
struct PlayMunicipalChat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21753u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NewMunicipalChatConfigPath = 0x18u;
    static constexpr ::std::size_t kField_NewMunicipalChatConfigPathDS = 0x20u;
    static constexpr ::std::size_t kField_NewMunicipalChatEntityInfos = 0x28u;
    static constexpr ::std::size_t kField_MunicipalChatName = 0x30u;
    static constexpr ::std::size_t kField_MunicipalChatNameDS = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F1C20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9F1BF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9F1C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayMunicipalChat_TypeDefinitionIndex = 21753u;
#pragma pack(push, 1)
class PlayMunicipalChat : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* NewMunicipalChatConfigPath; // 0x18
    ::RPG::GameCore::DynamicString* NewMunicipalChatConfigPathDS; // 0x20
    ::RPG::GameCore::DynamicJsonList* NewMunicipalChatEntityInfos; // 0x28
    ::System::String* MunicipalChatName; // 0x30
    ::RPG::GameCore::DynamicString* MunicipalChatNameDS; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYMUNICIPALCHAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYMUNICIPALCHAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMunicipalChat**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9F1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayMunicipalChat** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYMUNICIPALCHAT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMunicipalChat**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYMUNICIPALCHAT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMunicipalChat*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9F1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayMunicipalChat* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYMUNICIPALCHAT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayMunicipalChat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYMUNICIPALCHAT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayMunicipalChat) == 0x40, "PlayMunicipalChat size mismatch");
static_assert(offsetof(PlayMunicipalChat, NewMunicipalChatConfigPath) == 0x18, "PlayMunicipalChat.NewMunicipalChatConfigPath offset mismatch");
static_assert(offsetof(PlayMunicipalChat, NewMunicipalChatConfigPathDS) == 0x20, "PlayMunicipalChat.NewMunicipalChatConfigPathDS offset mismatch");
static_assert(offsetof(PlayMunicipalChat, NewMunicipalChatEntityInfos) == 0x28, "PlayMunicipalChat.NewMunicipalChatEntityInfos offset mismatch");
static_assert(offsetof(PlayMunicipalChat, MunicipalChatName) == 0x30, "PlayMunicipalChat.MunicipalChatName offset mismatch");
static_assert(offsetof(PlayMunicipalChat, MunicipalChatNameDS) == 0x38, "PlayMunicipalChat.MunicipalChatNameDS offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
