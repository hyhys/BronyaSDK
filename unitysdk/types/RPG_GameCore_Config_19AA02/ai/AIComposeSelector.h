#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AISelector.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AISelectorComposeType.h"

#define RPG_GAMECORE_AICOMPOSESELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E1DB0)
#define RPG_GAMECORE_AICOMPOSESELECTOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E1D80)
#define RPG_GAMECORE_AICOMPOSESELECTOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3E1DC0)

namespace RPG::GameCore {
namespace offsets {
struct AIComposeSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16120u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ComposeType = 0x10u;
    static constexpr ::std::size_t kField_SelectorList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E1DB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E1D80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3E1DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIComposeSelector_TypeDefinitionIndex = 16120u;
#pragma pack(push, 1)
class AIComposeSelector : public ::RPG::GameCore::AISelector {
public:
    ::RPG::GameCore::AISelectorComposeType ComposeType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::AISelector*>* SelectorList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AICOMPOSESELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AICOMPOSESELECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIComposeSelector**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AIComposeSelector** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AICOMPOSESELECTOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIComposeSelector**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AICOMPOSESELECTOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIComposeSelector*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3E1DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AIComposeSelector* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AICOMPOSESELECTOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIComposeSelector*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AICOMPOSESELECTOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIComposeSelector) == 0x20, "AIComposeSelector size mismatch");
static_assert(offsetof(AIComposeSelector, ComposeType) == 0x10, "AIComposeSelector.ComposeType offset mismatch");
static_assert(offsetof(AIComposeSelector, SelectorList) == 0x18, "AIComposeSelector.SelectorList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
