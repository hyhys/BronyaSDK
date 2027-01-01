#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FourRotateVoxelSceneItemType.h"

#define RPG_GAMECORE_FOURROTATEVOXELSETENTITYITEMENABLEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F791D20)
#define RPG_GAMECORE_FOURROTATEVOXELSETENTITYITEMENABLEACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F791CE0)
#define RPG_GAMECORE_FOURROTATEVOXELSETENTITYITEMENABLEACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F791D30)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelSetEntityItemEnableAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17556u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemType = 0x10u;
    static constexpr ::std::size_t kField_IsEnable = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F791D20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F791CE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F791D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelSetEntityItemEnableAction_TypeDefinitionIndex = 17556u;
#pragma pack(push, 1)
class FourRotateVoxelSetEntityItemEnableAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::RPG::GameCore::FourRotateVoxelSceneItemType ItemType; // 0x10
    ::System::Boolean IsEnable; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F791D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELSETENTITYITEMENABLEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELSETENTITYITEMENABLEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelSetEntityItemEnableAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F791CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelSetEntityItemEnableAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELSETENTITYITEMENABLEACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelSetEntityItemEnableAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELSETENTITYITEMENABLEACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelSetEntityItemEnableAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F791D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelSetEntityItemEnableAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELSETENTITYITEMENABLEACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelSetEntityItemEnableAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELSETENTITYITEMENABLEACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelSetEntityItemEnableAction) == 0x18, "FourRotateVoxelSetEntityItemEnableAction size mismatch");
static_assert(offsetof(FourRotateVoxelSetEntityItemEnableAction, ItemType) == 0x10, "FourRotateVoxelSetEntityItemEnableAction.ItemType offset mismatch");
static_assert(offsetof(FourRotateVoxelSetEntityItemEnableAction, IsEnable) == 0x14, "FourRotateVoxelSetEntityItemEnableAction.IsEnable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
