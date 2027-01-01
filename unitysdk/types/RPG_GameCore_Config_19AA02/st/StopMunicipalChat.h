#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STOPMUNICIPALCHAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC7FA20)
#define RPG_GAMECORE_STOPMUNICIPALCHAT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC7F9F0)
#define RPG_GAMECORE_STOPMUNICIPALCHAT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC7FA30)

namespace RPG::GameCore {
namespace offsets {
struct StopMunicipalChat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21754u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MunicipalChatName = 0x18u;
    static constexpr ::std::size_t kField_MunicipalChatNameDS = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC7FA20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC7F9F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC7FA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StopMunicipalChat_TypeDefinitionIndex = 21754u;
#pragma pack(push, 1)
class StopMunicipalChat : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* MunicipalChatName; // 0x18
    ::RPG::GameCore::DynamicString* MunicipalChatNameDS; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC7FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STOPMUNICIPALCHAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STOPMUNICIPALCHAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopMunicipalChat**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC7F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StopMunicipalChat** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STOPMUNICIPALCHAT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopMunicipalChat**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STOPMUNICIPALCHAT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopMunicipalChat*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC7FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StopMunicipalChat* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STOPMUNICIPALCHAT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StopMunicipalChat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STOPMUNICIPALCHAT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StopMunicipalChat) == 0x28, "StopMunicipalChat size mismatch");
static_assert(offsetof(StopMunicipalChat, MunicipalChatName) == 0x18, "StopMunicipalChat.MunicipalChatName offset mismatch");
static_assert(offsetof(StopMunicipalChat, MunicipalChatNameDS) == 0x20, "StopMunicipalChat.MunicipalChatNameDS offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
