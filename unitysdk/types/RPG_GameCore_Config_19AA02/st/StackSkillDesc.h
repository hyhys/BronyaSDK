#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_STACKSKILLDESC_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5DF00)
#define RPG_GAMECORE_STACKSKILLDESC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC5DED0)
#define RPG_GAMECORE_STACKSKILLDESC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC5DF10)

namespace RPG::GameCore {
namespace offsets {
struct StackSkillDesc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24208u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillName = 0x18u;
    static constexpr ::std::size_t kField_OverrideDescTextID = 0x20u;
    static constexpr ::std::size_t kField_OverrideSimpleDescTextID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5DF00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC5DED0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC5DF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StackSkillDesc_TypeDefinitionIndex = 24208u;
#pragma pack(push, 1)
class StackSkillDesc : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* SkillName; // 0x18
    ::RPG::Client::TextID OverrideDescTextID; // 0x20
    ::RPG::Client::TextID OverrideSimpleDescTextID; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKSKILLDESC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKSKILLDESC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackSkillDesc**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC5DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackSkillDesc** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKSKILLDESC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackSkillDesc**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKSKILLDESC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackSkillDesc*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC5DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackSkillDesc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKSKILLDESC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackSkillDesc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKSKILLDESC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StackSkillDesc) == 0x40, "StackSkillDesc size mismatch");
static_assert(offsetof(StackSkillDesc, SkillName) == 0x18, "StackSkillDesc.SkillName offset mismatch");
static_assert(offsetof(StackSkillDesc, OverrideDescTextID) == 0x20, "StackSkillDesc.OverrideDescTextID offset mismatch");
static_assert(offsetof(StackSkillDesc, OverrideSimpleDescTextID) == 0x30, "StackSkillDesc.OverrideSimpleDescTextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
