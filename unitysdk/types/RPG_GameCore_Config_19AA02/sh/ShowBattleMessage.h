#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SHOWBATTLEMESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC31670)
#define RPG_GAMECORE_SHOWBATTLEMESSAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC31630)
#define RPG_GAMECORE_SHOWBATTLEMESSAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC31690)

namespace RPG::GameCore {
namespace offsets {
struct ShowBattleMessage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23540u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ContentID = 0x18u;
    static constexpr ::std::size_t kField_ParamList = 0x28u;
    static constexpr ::std::size_t kField_LifetimeNormal = 0x30u;
    static constexpr ::std::size_t kField_LifetimeMin = 0x34u;
    static constexpr ::std::size_t kField_WaitShowPageFinish = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC31670u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC31630u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC31690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowBattleMessage_TypeDefinitionIndex = 23540u;
#pragma pack(push, 1)
class ShowBattleMessage : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::Client::TextID ContentID; // 0x18
    ::Il2CppArray<::RPG::GameCore::DynamicFloat*>* ParamList; // 0x28
    ::System::Single LifetimeNormal; // 0x30
    ::System::Single LifetimeMin; // 0x34
    ::System::Boolean WaitShowPageFinish; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC31670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLEMESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLEMESSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleMessage**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC31630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowBattleMessage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLEMESSAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleMessage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLEMESSAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleMessage*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC31690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowBattleMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWBATTLEMESSAGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowBattleMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWBATTLEMESSAGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowBattleMessage) == 0x40, "ShowBattleMessage size mismatch");
static_assert(offsetof(ShowBattleMessage, ContentID) == 0x18, "ShowBattleMessage.ContentID offset mismatch");
static_assert(offsetof(ShowBattleMessage, ParamList) == 0x28, "ShowBattleMessage.ParamList offset mismatch");
static_assert(offsetof(ShowBattleMessage, LifetimeNormal) == 0x30, "ShowBattleMessage.LifetimeNormal offset mismatch");
static_assert(offsetof(ShowBattleMessage, LifetimeMin) == 0x34, "ShowBattleMessage.LifetimeMin offset mismatch");
static_assert(offsetof(ShowBattleMessage, WaitShowPageFinish) == 0x38, "ShowBattleMessage.WaitShowPageFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
