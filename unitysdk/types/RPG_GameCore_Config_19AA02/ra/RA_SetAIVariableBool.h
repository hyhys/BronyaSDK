#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/ReactionTaskConfig.h"

#define RPG_GAMECORE_RA_SETAIVARIABLEBOOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA553E0)
#define RPG_GAMECORE_RA_SETAIVARIABLEBOOL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA553B0)
#define RPG_GAMECORE_RA_SETAIVARIABLEBOOL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA553F0)

namespace RPG::GameCore {
namespace offsets {
struct RA_SetAIVariableBool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21023u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_Value = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA553E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA553B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA553F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RA_SetAIVariableBool_TypeDefinitionIndex = 21023u;
#pragma pack(push, 1)
class RA_SetAIVariableBool : public ::RPG::GameCore::ReactionTaskConfig {
public:
    ::System::String* Name; // 0x18
    ::System::Boolean Value; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA553E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_SETAIVARIABLEBOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_SETAIVARIABLEBOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_SetAIVariableBool**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA553B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RA_SetAIVariableBool** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_SETAIVARIABLEBOOL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_SetAIVariableBool**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_SETAIVARIABLEBOOL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_SetAIVariableBool*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA553F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RA_SetAIVariableBool* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_SETAIVARIABLEBOOL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_SetAIVariableBool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_SETAIVARIABLEBOOL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RA_SetAIVariableBool) == 0x28, "RA_SetAIVariableBool size mismatch");
static_assert(offsetof(RA_SetAIVariableBool, Name) == 0x18, "RA_SetAIVariableBool.Name offset mismatch");
static_assert(offsetof(RA_SetAIVariableBool, Value) == 0x20, "RA_SetAIVariableBool.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
