#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesItemPredicateState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHENLINGFESPREDICATEITEMCONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64ED10)
#define RPG_GAMECORE_CHENLINGFESPREDICATEITEMCONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F64EBA0)
#define RPG_GAMECORE_CHENLINGFESPREDICATEITEMCONDITION_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F64ED20)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesPredicateItemCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22507u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PredicateState = 0x10u;
    static constexpr ::std::size_t kField_ItemID = 0x14u;
    static constexpr ::std::size_t kField_TagID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64ED10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F64EBA0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F64ED20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesPredicateItemCondition_TypeDefinitionIndex = 22507u;
#pragma pack(push, 1)
class ChenLingFesPredicateItemCondition : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ChenLingFesItemPredicateState PredicateState; // 0x10
    ::System::UInt32 ItemID; // 0x14
    ::System::UInt32 TagID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESPREDICATEITEMCONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESPREDICATEITEMCONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesPredicateItemCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F64EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesPredicateItemCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESPREDICATEITEMCONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesPredicateItemCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESPREDICATEITEMCONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ChenLingFesPredicateItemCondition**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F64ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ChenLingFesPredicateItemCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESPREDICATEITEMCONDITION_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ChenLingFesPredicateItemCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESPREDICATEITEMCONDITION_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesPredicateItemCondition) == 0x20, "ChenLingFesPredicateItemCondition size mismatch");
static_assert(offsetof(ChenLingFesPredicateItemCondition, PredicateState) == 0x10, "ChenLingFesPredicateItemCondition.PredicateState offset mismatch");
static_assert(offsetof(ChenLingFesPredicateItemCondition, ItemID) == 0x14, "ChenLingFesPredicateItemCondition.ItemID offset mismatch");
static_assert(offsetof(ChenLingFesPredicateItemCondition, TagID) == 0x18, "ChenLingFesPredicateItemCondition.TagID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
