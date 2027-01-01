#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_ST_BYCOMPAREVARIABLEBOOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB2B5F0)
#define RPG_GAMECORE_ST_BYCOMPAREVARIABLEBOOL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB2B5C0)
#define RPG_GAMECORE_ST_BYCOMPAREVARIABLEBOOL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB2B600)
#define RPG_GAMECORE_ST_BYCOMPAREVARIABLEBOOL_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FB2B820)
#define RPG_GAMECORE_ST_BYCOMPAREVARIABLEBOOL_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FB2B850)

namespace RPG::GameCore {
namespace offsets {
struct ST_ByCompareVariableBool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21053u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateName = 0x20u;
    static constexpr ::std::size_t kField_VarName = 0x28u;
    static constexpr ::std::size_t kField_CompareValue = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB2B5F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB2B5C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB2B600u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FB2B820u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FB2B850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_ByCompareVariableBool_TypeDefinitionIndex = 21053u;
#pragma pack(push, 1)
class ST_ByCompareVariableBool : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::String* StateName; // 0x20
    ::System::String* VarName; // 0x28
    ::System::Boolean CompareValue; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB2B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYCOMPAREVARIABLEBOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYCOMPAREVARIABLEBOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_ByCompareVariableBool**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB2B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_ByCompareVariableBool** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYCOMPAREVARIABLEBOOL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_ByCompareVariableBool**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYCOMPAREVARIABLEBOOL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_ByCompareVariableBool*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB2B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_ByCompareVariableBool* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYCOMPAREVARIABLEBOOL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_ByCompareVariableBool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYCOMPAREVARIABLEBOOL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ST_ByCompareVariableBool**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FB2B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ST_ByCompareVariableBool** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYCOMPAREVARIABLEBOOL_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ST_ByCompareVariableBool**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYCOMPAREVARIABLEBOOL_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ST_ByCompareVariableBool*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FB2B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ST_ByCompareVariableBool* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_BYCOMPAREVARIABLEBOOL_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ST_ByCompareVariableBool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_BYCOMPAREVARIABLEBOOL_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_ByCompareVariableBool) == 0x38, "ST_ByCompareVariableBool size mismatch");
static_assert(offsetof(ST_ByCompareVariableBool, StateName) == 0x20, "ST_ByCompareVariableBool.StateName offset mismatch");
static_assert(offsetof(ST_ByCompareVariableBool, VarName) == 0x28, "ST_ByCompareVariableBool.VarName offset mismatch");
static_assert(offsetof(ST_ByCompareVariableBool, CompareValue) == 0x30, "ST_ByCompareVariableBool.CompareValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
