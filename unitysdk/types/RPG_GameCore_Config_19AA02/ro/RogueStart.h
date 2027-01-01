#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ROGUESTART_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAE80A0)
#define RPG_GAMECORE_ROGUESTART_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAE8070)
#define RPG_GAMECORE_ROGUESTART_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FAE80B0)

namespace RPG::GameCore {
namespace offsets {
struct RogueStart_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23321u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarIDList = 0x18u;
    static constexpr ::std::size_t kField_SpecialAvatarIDList = 0x20u;
    static constexpr ::std::size_t kField_AreaID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAE80A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAE8070u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FAE80B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueStart_TypeDefinitionIndex = 23321u;
#pragma pack(push, 1)
class RogueStart : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::UInt32>* AvatarIDList; // 0x18
    ::Il2CppArray<::System::UInt32>* SpecialAvatarIDList; // 0x20
    ::System::UInt32 AreaID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAE80A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUESTART_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUESTART_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueStart**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAE8070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueStart** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUESTART_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueStart**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUESTART_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueStart*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FAE80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueStart* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUESTART_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueStart*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUESTART_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueStart) == 0x30, "RogueStart size mismatch");
static_assert(offsetof(RogueStart, AvatarIDList) == 0x18, "RogueStart.AvatarIDList offset mismatch");
static_assert(offsetof(RogueStart, SpecialAvatarIDList) == 0x20, "RogueStart.SpecialAvatarIDList offset mismatch");
static_assert(offsetof(RogueStart, AreaID) == 0x28, "RogueStart.AreaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
