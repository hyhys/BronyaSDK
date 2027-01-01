#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPAREFLOORSAVEDVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F56E260)
#define RPG_GAMECORE_BYCOMPAREFLOORSAVEDVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F56E220)
#define RPG_GAMECORE_BYCOMPAREFLOORSAVEDVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F56E270)
#define RPG_GAMECORE_BYCOMPAREFLOORSAVEDVALUE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F56E4B0)
#define RPG_GAMECORE_BYCOMPAREFLOORSAVEDVALUE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F56E4F0)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareFloorSavedValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21690u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x20u;
    static constexpr ::std::size_t kField_DynamicName = 0x28u;
    static constexpr ::std::size_t kField_CompareType = 0x30u;
    static constexpr ::std::size_t kField_CompareValue = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F56E260u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F56E220u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F56E270u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F56E4B0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F56E4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareFloorSavedValue_TypeDefinitionIndex = 21690u;
#pragma pack(push, 1)
class ByCompareFloorSavedValue : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::String* Name; // 0x20
    ::RPG::GameCore::DynamicString* DynamicName; // 0x28
    ::RPG::GameCore::CompareType CompareType; // 0x30
    ::System::Int16 CompareValue; // 0x34
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F56E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREFLOORSAVEDVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREFLOORSAVEDVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareFloorSavedValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F56E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareFloorSavedValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREFLOORSAVEDVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareFloorSavedValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREFLOORSAVEDVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareFloorSavedValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F56E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareFloorSavedValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREFLOORSAVEDVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareFloorSavedValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREFLOORSAVEDVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareFloorSavedValue**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F56E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareFloorSavedValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREFLOORSAVEDVALUE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareFloorSavedValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREFLOORSAVEDVALUE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareFloorSavedValue*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F56E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareFloorSavedValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREFLOORSAVEDVALUE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareFloorSavedValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREFLOORSAVEDVALUE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareFloorSavedValue) == 0x38, "ByCompareFloorSavedValue size mismatch");
static_assert(offsetof(ByCompareFloorSavedValue, Name) == 0x20, "ByCompareFloorSavedValue.Name offset mismatch");
static_assert(offsetof(ByCompareFloorSavedValue, DynamicName) == 0x28, "ByCompareFloorSavedValue.DynamicName offset mismatch");
static_assert(offsetof(ByCompareFloorSavedValue, CompareType) == 0x30, "ByCompareFloorSavedValue.CompareType offset mismatch");
static_assert(offsetof(ByCompareFloorSavedValue, CompareValue) == 0x34, "ByCompareFloorSavedValue.CompareValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
