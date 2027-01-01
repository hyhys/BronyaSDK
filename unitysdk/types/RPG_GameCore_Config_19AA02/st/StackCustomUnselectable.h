#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTypeMask.h"

#define RPG_GAMECORE_STACKCUSTOMUNSELECTABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5C8E0)
#define RPG_GAMECORE_STACKCUSTOMUNSELECTABLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC5C8A0)
#define RPG_GAMECORE_STACKCUSTOMUNSELECTABLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC5C8F0)

namespace RPG::GameCore {
namespace offsets {
struct StackCustomUnselectable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24820u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TeamTypes = 0x18u;
    static constexpr ::std::size_t kField_EntityTypes = 0x20u;
    static constexpr ::std::size_t kField_Condition = 0x28u;
    static constexpr ::std::size_t kField_ForceUnselectable = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5C8E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC5C8A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC5C8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StackCustomUnselectable_TypeDefinitionIndex = 24820u;
#pragma pack(push, 1)
class StackCustomUnselectable : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TeamTypeMask TeamTypes; // 0x18
    ::std::uint8_t _pad_0x1A[0x6];
    ::RPG::GameCore::EntityTypeMask EntityTypes; // 0x20
    ::RPG::GameCore::PredicateConfig* Condition; // 0x28
    ::System::Boolean ForceUnselectable; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKCUSTOMUNSELECTABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKCUSTOMUNSELECTABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackCustomUnselectable**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC5C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackCustomUnselectable** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKCUSTOMUNSELECTABLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackCustomUnselectable**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKCUSTOMUNSELECTABLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackCustomUnselectable*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC5C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackCustomUnselectable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKCUSTOMUNSELECTABLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackCustomUnselectable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKCUSTOMUNSELECTABLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StackCustomUnselectable) == 0x38, "StackCustomUnselectable size mismatch");
static_assert(offsetof(StackCustomUnselectable, TeamTypes) == 0x18, "StackCustomUnselectable.TeamTypes offset mismatch");
static_assert(offsetof(StackCustomUnselectable, EntityTypes) == 0x20, "StackCustomUnselectable.EntityTypes offset mismatch");
static_assert(offsetof(StackCustomUnselectable, Condition) == 0x28, "StackCustomUnselectable.Condition offset mismatch");
static_assert(offsetof(StackCustomUnselectable, ForceUnselectable) == 0x30, "StackCustomUnselectable.ForceUnselectable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
