#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_RA_BYCOMPAREVARIABLEFLOAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA53820)
#define RPG_GAMECORE_RA_BYCOMPAREVARIABLEFLOAT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA537F0)
#define RPG_GAMECORE_RA_BYCOMPAREVARIABLEFLOAT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA53830)
#define RPG_GAMECORE_RA_BYCOMPAREVARIABLEFLOAT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FA53A40)
#define RPG_GAMECORE_RA_BYCOMPAREVARIABLEFLOAT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FA53A70)

namespace RPG::GameCore {
namespace offsets {
struct RA_ByCompareVariableFloat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21034u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VarName = 0x20u;
    static constexpr ::std::size_t kField_CompareType = 0x28u;
    static constexpr ::std::size_t kField_CompareValue = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA53820u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA537F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA53830u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FA53A40u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FA53A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RA_ByCompareVariableFloat_TypeDefinitionIndex = 21034u;
#pragma pack(push, 1)
class RA_ByCompareVariableFloat : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::String* VarName; // 0x20
    ::RPG::GameCore::CompareType CompareType; // 0x28
    ::System::Single CompareValue; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA53820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_BYCOMPAREVARIABLEFLOAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_BYCOMPAREVARIABLEFLOAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_ByCompareVariableFloat**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA537F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RA_ByCompareVariableFloat** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_BYCOMPAREVARIABLEFLOAT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_ByCompareVariableFloat**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_BYCOMPAREVARIABLEFLOAT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_ByCompareVariableFloat*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA53830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RA_ByCompareVariableFloat* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_BYCOMPAREVARIABLEFLOAT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_ByCompareVariableFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_BYCOMPAREVARIABLEFLOAT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RA_ByCompareVariableFloat**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FA53A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RA_ByCompareVariableFloat** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_BYCOMPAREVARIABLEFLOAT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RA_ByCompareVariableFloat**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_BYCOMPAREVARIABLEFLOAT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RA_ByCompareVariableFloat*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FA53A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RA_ByCompareVariableFloat* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_BYCOMPAREVARIABLEFLOAT_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RA_ByCompareVariableFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_BYCOMPAREVARIABLEFLOAT_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RA_ByCompareVariableFloat) == 0x30, "RA_ByCompareVariableFloat size mismatch");
static_assert(offsetof(RA_ByCompareVariableFloat, VarName) == 0x20, "RA_ByCompareVariableFloat.VarName offset mismatch");
static_assert(offsetof(RA_ByCompareVariableFloat, CompareType) == 0x28, "RA_ByCompareVariableFloat.CompareType offset mismatch");
static_assert(offsetof(RA_ByCompareVariableFloat, CompareValue) == 0x2C, "RA_ByCompareVariableFloat.CompareValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
