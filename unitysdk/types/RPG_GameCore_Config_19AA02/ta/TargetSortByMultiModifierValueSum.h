#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierBehaviorFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierValueType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetSeqOperation.h"

#define RPG_GAMECORE_TARGETSORTBYMULTIMODIFIERVALUESUM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCCB2D0)
#define RPG_GAMECORE_TARGETSORTBYMULTIMODIFIERVALUESUM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCCB280)
#define RPG_GAMECORE_TARGETSORTBYMULTIMODIFIERVALUESUM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCCB2E0)
#define RPG_GAMECORE_TARGETSORTBYMULTIMODIFIERVALUESUM_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FCCB450)
#define RPG_GAMECORE_TARGETSORTBYMULTIMODIFIERVALUESUM_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FCCB4A0)

namespace RPG::GameCore {
namespace offsets {
struct TargetSortByMultiModifierValueSum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25096u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BehaviorFlag = 0x10u;
    static constexpr ::std::size_t kField_ValueType = 0x14u;
    static constexpr ::std::size_t kField_HighestFirst = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCCB2D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCCB280u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCCB2E0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FCCB450u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FCCB4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetSortByMultiModifierValueSum_TypeDefinitionIndex = 25096u;
#pragma pack(push, 1)
class TargetSortByMultiModifierValueSum : public ::RPG::GameCore::TargetSeqOperation {
public:
    ::RPG::GameCore::ModifierBehaviorFlag BehaviorFlag; // 0x10
    ::RPG::GameCore::ModifierValueType ValueType; // 0x14
    ::System::Boolean HighestFirst; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCCB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYMULTIMODIFIERVALUESUM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYMULTIMODIFIERVALUESUM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSortByMultiModifierValueSum**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCCB280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetSortByMultiModifierValueSum** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYMULTIMODIFIERVALUESUM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSortByMultiModifierValueSum**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYMULTIMODIFIERVALUESUM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSortByMultiModifierValueSum*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCCB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetSortByMultiModifierValueSum* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYMULTIMODIFIERVALUESUM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetSortByMultiModifierValueSum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYMULTIMODIFIERVALUESUM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSortByMultiModifierValueSum**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FCCB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetSortByMultiModifierValueSum** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYMULTIMODIFIERVALUESUM_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSortByMultiModifierValueSum**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYMULTIMODIFIERVALUESUM_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSortByMultiModifierValueSum*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FCCB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetSortByMultiModifierValueSum* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETSORTBYMULTIMODIFIERVALUESUM_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetSortByMultiModifierValueSum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETSORTBYMULTIMODIFIERVALUESUM_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetSortByMultiModifierValueSum) == 0x20, "TargetSortByMultiModifierValueSum size mismatch");
static_assert(offsetof(TargetSortByMultiModifierValueSum, BehaviorFlag) == 0x10, "TargetSortByMultiModifierValueSum.BehaviorFlag offset mismatch");
static_assert(offsetof(TargetSortByMultiModifierValueSum, ValueType) == 0x14, "TargetSortByMultiModifierValueSum.ValueType offset mismatch");
static_assert(offsetof(TargetSortByMultiModifierValueSum, HighestFirst) == 0x18, "TargetSortByMultiModifierValueSum.HighestFirst offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
