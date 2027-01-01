#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPARESWITCHHANDCATCHITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F59B1B0)
#define RPG_GAMECORE_BYCOMPARESWITCHHANDCATCHITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F59B180)
#define RPG_GAMECORE_BYCOMPARESWITCHHANDCATCHITEM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F59B1C0)
#define RPG_GAMECORE_BYCOMPARESWITCHHANDCATCHITEM_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F59B4A0)
#define RPG_GAMECORE_BYCOMPARESWITCHHANDCATCHITEM_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F59B4D0)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareSwitchHandCatchItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21941u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_GroupID = 0x28u;
    static constexpr ::std::size_t kField_GroupInstanceID = 0x30u;
    static constexpr ::std::size_t kField_InvalidRetureValue = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F59B1B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F59B180u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F59B1C0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F59B4A0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F59B4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareSwitchHandCatchItem_TypeDefinitionIndex = 21941u;
#pragma pack(push, 1)
class ByCompareSwitchHandCatchItem : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::DynamicFloat* ID; // 0x20
    ::RPG::GameCore::DynamicFloat* GroupID; // 0x28
    ::RPG::GameCore::DynamicFloat* GroupInstanceID; // 0x30
    ::System::Boolean InvalidRetureValue; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F59B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESWITCHHANDCATCHITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESWITCHHANDCATCHITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareSwitchHandCatchItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F59B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareSwitchHandCatchItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESWITCHHANDCATCHITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareSwitchHandCatchItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESWITCHHANDCATCHITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareSwitchHandCatchItem*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F59B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareSwitchHandCatchItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESWITCHHANDCATCHITEM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareSwitchHandCatchItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESWITCHHANDCATCHITEM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareSwitchHandCatchItem**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F59B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareSwitchHandCatchItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESWITCHHANDCATCHITEM_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareSwitchHandCatchItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESWITCHHANDCATCHITEM_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareSwitchHandCatchItem*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F59B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareSwitchHandCatchItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARESWITCHHANDCATCHITEM_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareSwitchHandCatchItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARESWITCHHANDCATCHITEM_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareSwitchHandCatchItem) == 0x40, "ByCompareSwitchHandCatchItem size mismatch");
static_assert(offsetof(ByCompareSwitchHandCatchItem, ID) == 0x20, "ByCompareSwitchHandCatchItem.ID offset mismatch");
static_assert(offsetof(ByCompareSwitchHandCatchItem, GroupID) == 0x28, "ByCompareSwitchHandCatchItem.GroupID offset mismatch");
static_assert(offsetof(ByCompareSwitchHandCatchItem, GroupInstanceID) == 0x30, "ByCompareSwitchHandCatchItem.GroupInstanceID offset mismatch");
static_assert(offsetof(ByCompareSwitchHandCatchItem, InvalidRetureValue) == 0x38, "ByCompareSwitchHandCatchItem.InvalidRetureValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
