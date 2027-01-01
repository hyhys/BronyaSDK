#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FOLLOWSLOTCONSTVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F787930)
#define RPG_GAMECORE_FOLLOWSLOTCONSTVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F787810)
#define RPG_GAMECORE_FOLLOWSLOTCONSTVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F787940)

namespace RPG::GameCore {
namespace offsets {
struct FollowSlotConstValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16145u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PetSlots = 0x10u;
    static constexpr ::std::size_t kField_CharacterSlots = 0x18u;
    static constexpr ::std::size_t kField_PacManSlots = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F787930u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F787810u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F787940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FollowSlotConstValue_TypeDefinitionIndex = 16145u;
#pragma pack(push, 1)
class FollowSlotConstValue : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::FollowSlotConfig*>* PetSlots; // 0x10
    ::Il2CppArray<::RPG::GameCore::FollowSlotConfig*>* CharacterSlots; // 0x18
    ::Il2CppArray<::RPG::GameCore::FollowSlotConfig*>* PacManSlots; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F787930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOLLOWSLOTCONSTVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOLLOWSLOTCONSTVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FollowSlotConstValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F787810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FollowSlotConstValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOLLOWSLOTCONSTVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FollowSlotConstValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOLLOWSLOTCONSTVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FollowSlotConstValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F787940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FollowSlotConstValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOLLOWSLOTCONSTVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FollowSlotConstValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOLLOWSLOTCONSTVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FollowSlotConstValue) == 0x28, "FollowSlotConstValue size mismatch");
static_assert(offsetof(FollowSlotConstValue, PetSlots) == 0x10, "FollowSlotConstValue.PetSlots offset mismatch");
static_assert(offsetof(FollowSlotConstValue, CharacterSlots) == 0x18, "FollowSlotConstValue.CharacterSlots offset mismatch");
static_assert(offsetof(FollowSlotConstValue, PacManSlots) == 0x20, "FollowSlotConstValue.PacManSlots offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
