#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_HIDEALLENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F854CB0)
#define RPG_GAMECORE_HIDEALLENTITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F854C80)
#define RPG_GAMECORE_HIDEALLENTITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F854CC0)

namespace RPG::GameCore {
namespace offsets {
struct HideAllEntity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22703u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsHide = 0x18u;
    static constexpr ::std::size_t kField_HideNPC = 0x19u;
    static constexpr ::std::size_t kField_HideNPCMonster = 0x1Au;
    static constexpr ::std::size_t kField_HideProp = 0x1Bu;
    static constexpr ::std::size_t kField_NotHideEntity = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F854CB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F854C80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F854CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HideAllEntity_TypeDefinitionIndex = 22703u;
#pragma pack(push, 1)
class HideAllEntity : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsHide; // 0x18
    ::System::Boolean HideNPC; // 0x19
    ::System::Boolean HideNPCMonster; // 0x1A
    ::System::Boolean HideProp; // 0x1B
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::GameCore::ClearNpcDistanceTrigger*>* NotHideEntity; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F854CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDEALLENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDEALLENTITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideAllEntity**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F854C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HideAllEntity** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDEALLENTITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideAllEntity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDEALLENTITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideAllEntity*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F854CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HideAllEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIDEALLENTITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HideAllEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIDEALLENTITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HideAllEntity) == 0x28, "HideAllEntity size mismatch");
static_assert(offsetof(HideAllEntity, IsHide) == 0x18, "HideAllEntity.IsHide offset mismatch");
static_assert(offsetof(HideAllEntity, HideNPC) == 0x19, "HideAllEntity.HideNPC offset mismatch");
static_assert(offsetof(HideAllEntity, HideNPCMonster) == 0x1A, "HideAllEntity.HideNPCMonster offset mismatch");
static_assert(offsetof(HideAllEntity, HideProp) == 0x1B, "HideAllEntity.HideProp offset mismatch");
static_assert(offsetof(HideAllEntity, NotHideEntity) == 0x20, "HideAllEntity.NotHideEntity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
