#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETUPACTIONDELAYLINK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB85940)
#define RPG_GAMECORE_SETUPACTIONDELAYLINK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB85910)
#define RPG_GAMECORE_SETUPACTIONDELAYLINK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB85950)

namespace RPG::GameCore {
namespace offsets {
struct SetupActionDelayLink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24358u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LinkOwner = 0x18u;
    static constexpr ::std::size_t kField_Follower = 0x20u;
    static constexpr ::std::size_t kField_OrderInLink = 0x28u;
    static constexpr ::std::size_t kField_IsInit = 0x2Cu;
    static constexpr ::std::size_t kField_CorrectActionOrder = 0x2Du;
    static constexpr ::std::size_t kField_LinkOwnerExtraBehavior = 0x30u;
    static constexpr ::std::size_t kField_FollowerExtraBehavior = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB85940u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB85910u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB85950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetupActionDelayLink_TypeDefinitionIndex = 24358u;
#pragma pack(push, 1)
class SetupActionDelayLink : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* LinkOwner; // 0x18
    ::RPG::GameCore::TargetEvaluator* Follower; // 0x20
    ::System::Int32 OrderInLink; // 0x28
    ::System::Boolean IsInit; // 0x2C
    ::System::Boolean CorrectActionOrder; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::RPG::GameCore::ActionDelayLinkExtraBehaviorGroup* LinkOwnerExtraBehavior; // 0x30
    ::RPG::GameCore::ActionDelayLinkExtraBehaviorGroup* FollowerExtraBehavior; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB85940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPACTIONDELAYLINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPACTIONDELAYLINK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupActionDelayLink**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB85910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetupActionDelayLink** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPACTIONDELAYLINK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupActionDelayLink**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPACTIONDELAYLINK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupActionDelayLink*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB85950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetupActionDelayLink* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPACTIONDELAYLINK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupActionDelayLink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPACTIONDELAYLINK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetupActionDelayLink) == 0x40, "SetupActionDelayLink size mismatch");
static_assert(offsetof(SetupActionDelayLink, LinkOwner) == 0x18, "SetupActionDelayLink.LinkOwner offset mismatch");
static_assert(offsetof(SetupActionDelayLink, Follower) == 0x20, "SetupActionDelayLink.Follower offset mismatch");
static_assert(offsetof(SetupActionDelayLink, OrderInLink) == 0x28, "SetupActionDelayLink.OrderInLink offset mismatch");
static_assert(offsetof(SetupActionDelayLink, IsInit) == 0x2C, "SetupActionDelayLink.IsInit offset mismatch");
static_assert(offsetof(SetupActionDelayLink, CorrectActionOrder) == 0x2D, "SetupActionDelayLink.CorrectActionOrder offset mismatch");
static_assert(offsetof(SetupActionDelayLink, LinkOwnerExtraBehavior) == 0x30, "SetupActionDelayLink.LinkOwnerExtraBehavior offset mismatch");
static_assert(offsetof(SetupActionDelayLink, FollowerExtraBehavior) == 0x38, "SetupActionDelayLink.FollowerExtraBehavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
