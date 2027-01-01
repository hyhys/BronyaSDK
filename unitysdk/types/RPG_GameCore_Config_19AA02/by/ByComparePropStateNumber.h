#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"

#define RPG_GAMECORE_BYCOMPAREPROPSTATENUMBER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F58B2D0)
#define RPG_GAMECORE_BYCOMPAREPROPSTATENUMBER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F58B2A0)
#define RPG_GAMECORE_BYCOMPAREPROPSTATENUMBER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F58B2E0)
#define RPG_GAMECORE_BYCOMPAREPROPSTATENUMBER_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F58B5A0)
#define RPG_GAMECORE_BYCOMPAREPROPSTATENUMBER_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F58B5D0)

namespace RPG::GameCore {
namespace offsets {
struct ByComparePropStateNumber_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22726u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x20u;
    static constexpr ::std::size_t kField_PropIDList = 0x28u;
    static constexpr ::std::size_t kField_State = 0x30u;
    static constexpr ::std::size_t kField_CompareType = 0x34u;
    static constexpr ::std::size_t kField_CompareValue = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F58B2D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F58B2A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F58B2E0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F58B5A0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F58B5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByComparePropStateNumber_TypeDefinitionIndex = 22726u;
#pragma pack(push, 1)
class ByComparePropStateNumber : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::DynamicFloat* GroupID; // 0x20
    ::Il2CppArray<::RPG::GameCore::DynamicFloat*>* PropIDList; // 0x28
    ::RPG::GameCore::PropState State; // 0x30
    ::RPG::GameCore::CompareType CompareType; // 0x34
    ::System::UInt32 CompareValue; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F58B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREPROPSTATENUMBER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREPROPSTATENUMBER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByComparePropStateNumber**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F58B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByComparePropStateNumber** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREPROPSTATENUMBER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByComparePropStateNumber**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREPROPSTATENUMBER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByComparePropStateNumber*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F58B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByComparePropStateNumber* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREPROPSTATENUMBER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByComparePropStateNumber*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREPROPSTATENUMBER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByComparePropStateNumber**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F58B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByComparePropStateNumber** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREPROPSTATENUMBER_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByComparePropStateNumber**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREPROPSTATENUMBER_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByComparePropStateNumber*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F58B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByComparePropStateNumber* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREPROPSTATENUMBER_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByComparePropStateNumber*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREPROPSTATENUMBER_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByComparePropStateNumber) == 0x40, "ByComparePropStateNumber size mismatch");
static_assert(offsetof(ByComparePropStateNumber, GroupID) == 0x20, "ByComparePropStateNumber.GroupID offset mismatch");
static_assert(offsetof(ByComparePropStateNumber, PropIDList) == 0x28, "ByComparePropStateNumber.PropIDList offset mismatch");
static_assert(offsetof(ByComparePropStateNumber, State) == 0x30, "ByComparePropStateNumber.State offset mismatch");
static_assert(offsetof(ByComparePropStateNumber, CompareType) == 0x34, "ByComparePropStateNumber.CompareType offset mismatch");
static_assert(offsetof(ByComparePropStateNumber, CompareValue) == 0x38, "ByComparePropStateNumber.CompareValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
