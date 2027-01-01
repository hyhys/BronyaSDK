#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mu/MusicComboType.h"

#define RPG_GAMECORE_FIVEDIMSHOWMUSICCOMBOACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77AB80)
#define RPG_GAMECORE_FIVEDIMSHOWMUSICCOMBOACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77AB50)
#define RPG_GAMECORE_FIVEDIMSHOWMUSICCOMBOACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F77AB90)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimShowMusicComboAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19493u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ComboType = 0x10u;
    static constexpr ::std::size_t kField_OnlyFollowAtStart = 0x14u;
    static constexpr ::std::size_t kField_FollowPlayer = 0x15u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77AB80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77AB50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F77AB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimShowMusicComboAction_TypeDefinitionIndex = 19493u;
#pragma pack(push, 1)
class FiveDimShowMusicComboAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::RPG::GameCore::MusicComboType ComboType; // 0x10
    ::System::Boolean OnlyFollowAtStart; // 0x14
    ::System::Boolean FollowPlayer; // 0x15
    ::std::uint8_t _tail_pad_0x16[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSHOWMUSICCOMBOACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSHOWMUSICCOMBOACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimShowMusicComboAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimShowMusicComboAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSHOWMUSICCOMBOACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimShowMusicComboAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSHOWMUSICCOMBOACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimShowMusicComboAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F77AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimShowMusicComboAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSHOWMUSICCOMBOACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimShowMusicComboAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSHOWMUSICCOMBOACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimShowMusicComboAction) == 0x18, "FiveDimShowMusicComboAction size mismatch");
static_assert(offsetof(FiveDimShowMusicComboAction, ComboType) == 0x10, "FiveDimShowMusicComboAction.ComboType offset mismatch");
static_assert(offsetof(FiveDimShowMusicComboAction, OnlyFollowAtStart) == 0x14, "FiveDimShowMusicComboAction.OnlyFollowAtStart offset mismatch");
static_assert(offsetof(FiveDimShowMusicComboAction, FollowPlayer) == 0x15, "FiveDimShowMusicComboAction.FollowPlayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
