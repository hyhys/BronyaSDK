#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define RPG_GAMECORE_SETDYNAMICVALUEBYMAXBP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB60940)
#define RPG_GAMECORE_SETDYNAMICVALUEBYMAXBP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB60900)
#define RPG_GAMECORE_SETDYNAMICVALUEBYMAXBP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB60950)

namespace RPG::GameCore {
namespace offsets {
struct SetDynamicValueByMaxBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24679u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DynamicKey = 0x18u;
    static constexpr ::std::size_t kField_ContextScope = 0x20u;
    static constexpr ::std::size_t kField_Team = 0x24u;
    static constexpr ::std::size_t kField_GetRawMax = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB60940u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB60900u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB60950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDynamicValueByMaxBP_TypeDefinitionIndex = 24679u;
#pragma pack(push, 1)
class SetDynamicValueByMaxBP : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* DynamicKey; // 0x18
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x20
    ::RPG::GameCore::TeamType Team; // 0x24
    ::System::Boolean GetRawMax; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB60940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYMAXBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYMAXBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByMaxBP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB60900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByMaxBP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYMAXBP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByMaxBP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYMAXBP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByMaxBP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB60950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByMaxBP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYMAXBP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByMaxBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYMAXBP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDynamicValueByMaxBP) == 0x30, "SetDynamicValueByMaxBP size mismatch");
static_assert(offsetof(SetDynamicValueByMaxBP, DynamicKey) == 0x18, "SetDynamicValueByMaxBP.DynamicKey offset mismatch");
static_assert(offsetof(SetDynamicValueByMaxBP, ContextScope) == 0x20, "SetDynamicValueByMaxBP.ContextScope offset mismatch");
static_assert(offsetof(SetDynamicValueByMaxBP, Team) == 0x24, "SetDynamicValueByMaxBP.Team offset mismatch");
static_assert(offsetof(SetDynamicValueByMaxBP, GetRawMax) == 0x28, "SetDynamicValueByMaxBP.GetRawMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
