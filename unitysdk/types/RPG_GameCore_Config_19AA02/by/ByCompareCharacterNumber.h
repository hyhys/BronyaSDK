#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPARECHARACTERNUMBER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F55F680)
#define RPG_GAMECORE_BYCOMPARECHARACTERNUMBER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F55F640)
#define RPG_GAMECORE_BYCOMPARECHARACTERNUMBER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F55F690)
#define RPG_GAMECORE_BYCOMPARECHARACTERNUMBER_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F55F9C0)
#define RPG_GAMECORE_BYCOMPARECHARACTERNUMBER_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F55FA00)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareCharacterNumber_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24078u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AliveOnly = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_Predicate = 0x30u;
    static constexpr ::std::size_t kField_CompareType = 0x38u;
    static constexpr ::std::size_t kField_CompareNumber = 0x40u;
    static constexpr ::std::size_t kField_IgnorePuppet = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F55F680u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F55F640u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F55F690u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F55F9C0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F55FA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareCharacterNumber_TypeDefinitionIndex = 24078u;
#pragma pack(push, 1)
class ByCompareCharacterNumber : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::Boolean AliveOnly; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
    ::RPG::GameCore::PredicateConfig* Predicate; // 0x30
    ::RPG::GameCore::CompareType CompareType; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::DynamicFloat* CompareNumber; // 0x40
    ::System::Boolean IgnorePuppet; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F55F680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECHARACTERNUMBER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECHARACTERNUMBER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareCharacterNumber**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F55F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareCharacterNumber** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECHARACTERNUMBER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareCharacterNumber**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECHARACTERNUMBER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareCharacterNumber*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F55F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareCharacterNumber* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECHARACTERNUMBER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareCharacterNumber*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECHARACTERNUMBER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareCharacterNumber**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F55F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareCharacterNumber** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECHARACTERNUMBER_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareCharacterNumber**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECHARACTERNUMBER_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareCharacterNumber*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F55FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareCharacterNumber* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPARECHARACTERNUMBER_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareCharacterNumber*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPARECHARACTERNUMBER_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareCharacterNumber) == 0x50, "ByCompareCharacterNumber size mismatch");
static_assert(offsetof(ByCompareCharacterNumber, AliveOnly) == 0x20, "ByCompareCharacterNumber.AliveOnly offset mismatch");
static_assert(offsetof(ByCompareCharacterNumber, TargetType) == 0x28, "ByCompareCharacterNumber.TargetType offset mismatch");
static_assert(offsetof(ByCompareCharacterNumber, Predicate) == 0x30, "ByCompareCharacterNumber.Predicate offset mismatch");
static_assert(offsetof(ByCompareCharacterNumber, CompareType) == 0x38, "ByCompareCharacterNumber.CompareType offset mismatch");
static_assert(offsetof(ByCompareCharacterNumber, CompareNumber) == 0x40, "ByCompareCharacterNumber.CompareNumber offset mismatch");
static_assert(offsetof(ByCompareCharacterNumber, IgnorePuppet) == 0x48, "ByCompareCharacterNumber.IgnorePuppet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
