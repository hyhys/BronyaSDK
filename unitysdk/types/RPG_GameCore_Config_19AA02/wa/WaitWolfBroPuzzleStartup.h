#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WAITWOLFBROPUZZLESTARTUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD61B30)
#define RPG_GAMECORE_WAITWOLFBROPUZZLESTARTUP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD61AF0)
#define RPG_GAMECORE_WAITWOLFBROPUZZLESTARTUP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD61B40)

namespace RPG::GameCore {
namespace offsets {
struct WaitWolfBroPuzzleStartup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23032u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Timeout = 0x18u;
    static constexpr ::std::size_t kField_SuccessSequence = 0x20u;
    static constexpr ::std::size_t kField_FailSequence = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD61B30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD61AF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD61B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitWolfBroPuzzleStartup_TypeDefinitionIndex = 23032u;
#pragma pack(push, 1)
class WaitWolfBroPuzzleStartup : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single Timeout; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* SuccessSequence; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FailSequence; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD61B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITWOLFBROPUZZLESTARTUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITWOLFBROPUZZLESTARTUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitWolfBroPuzzleStartup**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD61AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitWolfBroPuzzleStartup** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITWOLFBROPUZZLESTARTUP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitWolfBroPuzzleStartup**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITWOLFBROPUZZLESTARTUP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitWolfBroPuzzleStartup*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD61B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitWolfBroPuzzleStartup* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITWOLFBROPUZZLESTARTUP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitWolfBroPuzzleStartup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITWOLFBROPUZZLESTARTUP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitWolfBroPuzzleStartup) == 0x30, "WaitWolfBroPuzzleStartup size mismatch");
static_assert(offsetof(WaitWolfBroPuzzleStartup, Timeout) == 0x18, "WaitWolfBroPuzzleStartup.Timeout offset mismatch");
static_assert(offsetof(WaitWolfBroPuzzleStartup, SuccessSequence) == 0x20, "WaitWolfBroPuzzleStartup.SuccessSequence offset mismatch");
static_assert(offsetof(WaitWolfBroPuzzleStartup, FailSequence) == 0x28, "WaitWolfBroPuzzleStartup.FailSequence offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
