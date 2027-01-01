#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMTELEPORTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7806F0)
#define RPG_GAMECORE_FIVEDIMTELEPORTACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7806C0)
#define RPG_GAMECORE_FIVEDIMTELEPORTACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F780700)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimTeleportAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19434u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x10u;
    static constexpr ::std::size_t kField_NoCameraBlend = 0x18u;
    static constexpr ::std::size_t kField_WaitFullStreaming = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7806F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7806C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F780700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimTeleportAction_TypeDefinitionIndex = 19434u;
#pragma pack(push, 1)
class FiveDimTeleportAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::RPG::GameCore::FiveDimPortalTarget* Target; // 0x10
    ::System::Boolean NoCameraBlend; // 0x18
    ::System::Boolean WaitFullStreaming; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7806F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTELEPORTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTELEPORTACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTeleportAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7806C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimTeleportAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTELEPORTACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTeleportAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTELEPORTACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTeleportAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F780700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimTeleportAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTELEPORTACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTeleportAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTELEPORTACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimTeleportAction) == 0x20, "FiveDimTeleportAction size mismatch");
static_assert(offsetof(FiveDimTeleportAction, Target) == 0x10, "FiveDimTeleportAction.Target offset mismatch");
static_assert(offsetof(FiveDimTeleportAction, NoCameraBlend) == 0x18, "FiveDimTeleportAction.NoCameraBlend offset mismatch");
static_assert(offsetof(FiveDimTeleportAction, WaitFullStreaming) == 0x19, "FiveDimTeleportAction.WaitFullStreaming offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
