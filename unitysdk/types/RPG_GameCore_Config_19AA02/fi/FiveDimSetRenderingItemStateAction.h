#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMSETRENDERINGITEMSTATEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77A0F0)
#define RPG_GAMECORE_FIVEDIMSETRENDERINGITEMSTATEACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77A0C0)
#define RPG_GAMECORE_FIVEDIMSETRENDERINGITEMSTATEACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F77A100)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSetRenderingItemStateAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19474u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateName = 0x10u;
    static constexpr ::std::size_t kField_IsReset = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77A0F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77A0C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F77A100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSetRenderingItemStateAction_TypeDefinitionIndex = 19474u;
#pragma pack(push, 1)
class FiveDimSetRenderingItemStateAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::String* StateName; // 0x10
    ::System::Boolean IsReset; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETRENDERINGITEMSTATEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETRENDERINGITEMSTATEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetRenderingItemStateAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSetRenderingItemStateAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETRENDERINGITEMSTATEACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetRenderingItemStateAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETRENDERINGITEMSTATEACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetRenderingItemStateAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F77A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSetRenderingItemStateAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETRENDERINGITEMSTATEACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetRenderingItemStateAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETRENDERINGITEMSTATEACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSetRenderingItemStateAction) == 0x20, "FiveDimSetRenderingItemStateAction size mismatch");
static_assert(offsetof(FiveDimSetRenderingItemStateAction, StateName) == 0x10, "FiveDimSetRenderingItemStateAction.StateName offset mismatch");
static_assert(offsetof(FiveDimSetRenderingItemStateAction, IsReset) == 0x18, "FiveDimSetRenderingItemStateAction.IsReset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
