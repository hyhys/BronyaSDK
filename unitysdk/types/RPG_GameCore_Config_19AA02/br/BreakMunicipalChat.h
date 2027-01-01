#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_BREAKMUNICIPALCHAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F53E020)
#define RPG_GAMECORE_BREAKMUNICIPALCHAT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F53DFE0)
#define RPG_GAMECORE_BREAKMUNICIPALCHAT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F53E030)

namespace RPG::GameCore {
namespace offsets {
struct BreakMunicipalChat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22078u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsBreak = 0x18u;
    static constexpr ::std::size_t kField_MunicipalChatName = 0x20u;
    static constexpr ::std::size_t kField_BreakNpcUniqueNames = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F53E020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F53DFE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F53E030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BreakMunicipalChat_TypeDefinitionIndex = 22078u;
#pragma pack(push, 1)
class BreakMunicipalChat : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsBreak; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* MunicipalChatName; // 0x20
    ::Il2CppArray<::System::String*>* BreakNpcUniqueNames; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F53E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BREAKMUNICIPALCHAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BREAKMUNICIPALCHAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BreakMunicipalChat**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F53DFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BreakMunicipalChat** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BREAKMUNICIPALCHAT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BreakMunicipalChat**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BREAKMUNICIPALCHAT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BreakMunicipalChat*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F53E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BreakMunicipalChat* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BREAKMUNICIPALCHAT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BreakMunicipalChat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BREAKMUNICIPALCHAT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BreakMunicipalChat) == 0x30, "BreakMunicipalChat size mismatch");
static_assert(offsetof(BreakMunicipalChat, IsBreak) == 0x18, "BreakMunicipalChat.IsBreak offset mismatch");
static_assert(offsetof(BreakMunicipalChat, MunicipalChatName) == 0x20, "BreakMunicipalChat.MunicipalChatName offset mismatch");
static_assert(offsetof(BreakMunicipalChat, BreakNpcUniqueNames) == 0x28, "BreakMunicipalChat.BreakNpcUniqueNames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
