#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialBattleOperationType.h"

#define RPG_GAMECORE_WAITBATTLEOPERATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD51370)
#define RPG_GAMECORE_WAITBATTLEOPERATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD51330)
#define RPG_GAMECORE_WAITBATTLEOPERATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD51380)

namespace RPG::GameCore {
namespace offsets {
struct WaitBattleOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25486u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OperationType = 0x18u;
    static constexpr ::std::size_t kField_Param = 0x20u;
    static constexpr ::std::size_t kField_ProtectTime = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD51370u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD51330u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD51380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitBattleOperation_TypeDefinitionIndex = 25486u;
#pragma pack(push, 1)
class WaitBattleOperation : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TutorialBattleOperationType OperationType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* Param; // 0x20
    ::System::Single ProtectTime; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD51370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITBATTLEOPERATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITBATTLEOPERATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitBattleOperation**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD51330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitBattleOperation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITBATTLEOPERATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitBattleOperation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITBATTLEOPERATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitBattleOperation*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD51380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WaitBattleOperation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WAITBATTLEOPERATION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WaitBattleOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WAITBATTLEOPERATION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitBattleOperation) == 0x30, "WaitBattleOperation size mismatch");
static_assert(offsetof(WaitBattleOperation, OperationType) == 0x18, "WaitBattleOperation.OperationType offset mismatch");
static_assert(offsetof(WaitBattleOperation, Param) == 0x20, "WaitBattleOperation.Param offset mismatch");
static_assert(offsetof(WaitBattleOperation, ProtectTime) == 0x28, "WaitBattleOperation.ProtectTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
