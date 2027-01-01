#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADDRESHAEASTEREGGMATCHRULE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F435420)
#define RPG_GAMECORE_ADDRESHAEASTEREGGMATCHRULE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4353F0)
#define RPG_GAMECORE_ADDRESHAEASTEREGGMATCHRULE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F435430)

namespace RPG::GameCore {
namespace offsets {
struct AddReShaEasterEggMatchRule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23087u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Conditions = 0x18u;
    static constexpr ::std::size_t kField_IsLoop = 0x20u;
    static constexpr ::std::size_t kField_OnMatch = 0x28u;
    static constexpr ::std::size_t kField_RouteDisplayID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F435420u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4353F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F435430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddReShaEasterEggMatchRule_TypeDefinitionIndex = 23087u;
#pragma pack(push, 1)
class AddReShaEasterEggMatchRule : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::PropStateMatchConfig*>* Conditions; // 0x18
    ::System::Boolean IsLoop; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnMatch; // 0x28
    ::System::UInt32 RouteDisplayID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F435420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDRESHAEASTEREGGMATCHRULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDRESHAEASTEREGGMATCHRULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddReShaEasterEggMatchRule**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4353F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddReShaEasterEggMatchRule** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDRESHAEASTEREGGMATCHRULE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddReShaEasterEggMatchRule**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDRESHAEASTEREGGMATCHRULE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddReShaEasterEggMatchRule*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F435430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddReShaEasterEggMatchRule* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDRESHAEASTEREGGMATCHRULE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddReShaEasterEggMatchRule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDRESHAEASTEREGGMATCHRULE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddReShaEasterEggMatchRule) == 0x38, "AddReShaEasterEggMatchRule size mismatch");
static_assert(offsetof(AddReShaEasterEggMatchRule, Conditions) == 0x18, "AddReShaEasterEggMatchRule.Conditions offset mismatch");
static_assert(offsetof(AddReShaEasterEggMatchRule, IsLoop) == 0x20, "AddReShaEasterEggMatchRule.IsLoop offset mismatch");
static_assert(offsetof(AddReShaEasterEggMatchRule, OnMatch) == 0x28, "AddReShaEasterEggMatchRule.OnMatch offset mismatch");
static_assert(offsetof(AddReShaEasterEggMatchRule, RouteDisplayID) == 0x30, "AddReShaEasterEggMatchRule.RouteDisplayID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
