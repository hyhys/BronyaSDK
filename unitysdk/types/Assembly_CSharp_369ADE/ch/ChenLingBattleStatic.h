#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLESTATIC_STARTCHENLINGGAME_OFFSET UNITYSDK_OFFSET(0xDCC56A0)
#define RPG_CLIENT_CHENLINGBATTLESTATIC_ENTERGAMEFLOW_OFFSET UNITYSDK_OFFSET(0xDCC57E0)
#define RPG_CLIENT_CHENLINGBATTLESTATIC_CLOSESOLDIERCOLLIDER_OFFSET UNITYSDK_OFFSET(0xDCC5880)

namespace RPG::Client {
namespace offsets {
struct ChenLingBattleStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63983u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_StartChenLingGame = 0xDCC56A0u;
    static constexpr ::std::uintptr_t kRva_EnterGameFlow = 0xDCC57E0u;
    static constexpr ::std::uintptr_t kRva_CloseSoldierCollider = 0xDCC5880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingBattleStatic_TypeDefinitionIndex = 63983u;
#pragma pack(push, 1)
class ChenLingBattleStatic : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_StartChenLingGame = ::System::Void (*)(::UnityEngine::Transform*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameSession*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameFlow*, const ::MethodInfo*);
    struct Hook_StartChenLingGame { static constexpr ::std::uintptr_t rva = 0xDCC56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartChenLingGame"; using Fn = Fn_StartChenLingGame; };
    static ::System::Void StartChenLingGame(::UnityEngine::Transform* a1, ::RPG::Client::ChenLingBattle::ChenLingBattleGameSession* a2, ::RPG::Client::ChenLingBattle::ChenLingBattleGameFlow* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTATIC_STARTCHENLINGGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameSession*, ::RPG::Client::ChenLingBattle::ChenLingBattleGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTATIC_STARTCHENLINGGAME_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EnterGameFlow = ::Il2CppObject* (*)(::RPG::GameCore::GameFlowType, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnterGameFlow { static constexpr ::std::uintptr_t rva = 0xDCC57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterGameFlow"; using Fn = Fn_EnterGameFlow; };
    static ::Il2CppObject* EnterGameFlow(::RPG::GameCore::GameFlowType a1, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTATIC_ENTERGAMEFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::GameFlowType, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTATIC_ENTERGAMEFLOW_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CloseSoldierCollider = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_CloseSoldierCollider { static constexpr ::std::uintptr_t rva = 0xDCC5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseSoldierCollider"; using Fn = Fn_CloseSoldierCollider; };
    static ::System::Void CloseSoldierCollider(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLESTATIC_CLOSESOLDIERCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLESTATIC_CLOSESOLDIERCOLLIDER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingBattleStatic) == 0x10, "ChenLingBattleStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
