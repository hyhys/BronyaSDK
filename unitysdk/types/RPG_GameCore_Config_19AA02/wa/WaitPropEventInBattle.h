#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvWaitingEventBase.h"

#define RPG_GAMECORE_WAITPROPEVENTINBATTLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD5B7C0)
#define RPG_GAMECORE_WAITPROPEVENTINBATTLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD5B780)
#define RPG_GAMECORE_WAITPROPEVENTINBATTLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD5B7D0)

namespace RPG::GameCore {
namespace offsets {
struct WaitPropEventInBattle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23345u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Event = 0x20u;
    static constexpr ::std::size_t kField_CallBack = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD5B7C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD5B780u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD5B7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitPropEventInBattle_TypeDefinitionIndex = 23345u;
#pragma pack(push, 1)
class WaitPropEventInBattle : public ::RPG::GameCore::AdvWaitingEventBase {
public:
    ::RPG::GameCore::JsonEnum* Event; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* CallBack; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD5B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITPROPEVENTINBATTLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITPROPEVENTINBATTLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPropEventInBattle**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD5B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitPropEventInBattle** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITPROPEVENTINBATTLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPropEventInBattle**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITPROPEVENTINBATTLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPropEventInBattle*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD5B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitPropEventInBattle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITPROPEVENTINBATTLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitPropEventInBattle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITPROPEVENTINBATTLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitPropEventInBattle) == 0x30, "WaitPropEventInBattle size mismatch");
static_assert(offsetof(WaitPropEventInBattle, Event) == 0x20, "WaitPropEventInBattle.Event offset mismatch");
static_assert(offsetof(WaitPropEventInBattle, CallBack) == 0x28, "WaitPropEventInBattle.CallBack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
