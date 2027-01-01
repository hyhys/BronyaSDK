#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_ST_BYCOMPAREVARIABLEFLOAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB2BEE0)
#define RPG_GAMECORE_ST_BYCOMPAREVARIABLEFLOAT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB2BEB0)
#define RPG_GAMECORE_ST_BYCOMPAREVARIABLEFLOAT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB2BEF0)
#define RPG_GAMECORE_ST_BYCOMPAREVARIABLEFLOAT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FB2C140)
#define RPG_GAMECORE_ST_BYCOMPAREVARIABLEFLOAT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FB2C170)

namespace RPG::GameCore {
namespace offsets {
struct ST_ByCompareVariableFloat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21054u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateName = 0x20u;
    static constexpr ::std::size_t kField_VarName = 0x28u;
    static constexpr ::std::size_t kField_CompareType = 0x30u;
    static constexpr ::std::size_t kField_CompareValue = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB2BEE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB2BEB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB2BEF0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FB2C140u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FB2C170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_ByCompareVariableFloat_TypeDefinitionIndex = 21054u;
#pragma pack(push, 1)
class ST_ByCompareVariableFloat : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::String* StateName; // 0x20
    ::System::String* VarName; // 0x28
    ::RPG::GameCore::CompareType CompareType; // 0x30
    ::System::Single CompareValue; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB2BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYCOMPAREVARIABLEFLOAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYCOMPAREVARIABLEFLOAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_ByCompareVariableFloat**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB2BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_ByCompareVariableFloat** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYCOMPAREVARIABLEFLOAT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_ByCompareVariableFloat**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYCOMPAREVARIABLEFLOAT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_ByCompareVariableFloat*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB2BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_ByCompareVariableFloat* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYCOMPAREVARIABLEFLOAT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_ByCompareVariableFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYCOMPAREVARIABLEFLOAT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ST_ByCompareVariableFloat**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FB2C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ST_ByCompareVariableFloat** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYCOMPAREVARIABLEFLOAT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ST_ByCompareVariableFloat**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYCOMPAREVARIABLEFLOAT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ST_ByCompareVariableFloat*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FB2C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ST_ByCompareVariableFloat* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYCOMPAREVARIABLEFLOAT_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ST_ByCompareVariableFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYCOMPAREVARIABLEFLOAT_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_ByCompareVariableFloat) == 0x38, "ST_ByCompareVariableFloat size mismatch");
static_assert(offsetof(ST_ByCompareVariableFloat, StateName) == 0x20, "ST_ByCompareVariableFloat.StateName offset mismatch");
static_assert(offsetof(ST_ByCompareVariableFloat, VarName) == 0x28, "ST_ByCompareVariableFloat.VarName offset mismatch");
static_assert(offsetof(ST_ByCompareVariableFloat, CompareType) == 0x30, "ST_ByCompareVariableFloat.CompareType offset mismatch");
static_assert(offsetof(ST_ByCompareVariableFloat, CompareValue) == 0x34, "ST_ByCompareVariableFloat.CompareValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
