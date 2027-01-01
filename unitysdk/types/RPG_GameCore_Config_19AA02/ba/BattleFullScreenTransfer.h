#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_BATTLEFULLSCREENTRANSFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F51DD50)
#define RPG_GAMECORE_BATTLEFULLSCREENTRANSFER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F51DD10)
#define RPG_GAMECORE_BATTLEFULLSCREENTRANSFER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F51DD60)

namespace RPG::GameCore {
namespace offsets {
struct BattleFullScreenTransfer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24133u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_TransferFullDuration = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F51DD50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F51DD10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F51DD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleFullScreenTransfer_TypeDefinitionIndex = 24133u;
#pragma pack(push, 1)
class BattleFullScreenTransfer : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::ScreenTransferType Type; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::ScreenTransferFullDuration* TransferFullDuration; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F51DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEFULLSCREENTRANSFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEFULLSCREENTRANSFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleFullScreenTransfer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F51DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleFullScreenTransfer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEFULLSCREENTRANSFER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleFullScreenTransfer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEFULLSCREENTRANSFER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleFullScreenTransfer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F51DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleFullScreenTransfer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEFULLSCREENTRANSFER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleFullScreenTransfer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEFULLSCREENTRANSFER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleFullScreenTransfer) == 0x28, "BattleFullScreenTransfer size mismatch");
static_assert(offsetof(BattleFullScreenTransfer, Type) == 0x18, "BattleFullScreenTransfer.Type offset mismatch");
static_assert(offsetof(BattleFullScreenTransfer, TransferFullDuration) == 0x20, "BattleFullScreenTransfer.TransferFullDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
