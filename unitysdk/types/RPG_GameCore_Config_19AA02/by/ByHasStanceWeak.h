#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/we/WeaknessFilterType.h"

#define RPG_GAMECORE_BYHASSTANCEWEAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5BBAB0)
#define RPG_GAMECORE_BYHASSTANCEWEAK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5BBA50)
#define RPG_GAMECORE_BYHASSTANCEWEAK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5BBAF0)
#define RPG_GAMECORE_BYHASSTANCEWEAK_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5BBD30)
#define RPG_GAMECORE_BYHASSTANCEWEAK_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5BBD90)

namespace RPG::GameCore {
namespace offsets {
struct ByHasStanceWeak_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23619u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_WeakType = 0x28u;
    static constexpr ::std::size_t kField_OnlyDefault = 0x30u;
    static constexpr ::std::size_t kField_WeaknessFilter = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5BBAB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5BBA50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5BBAF0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5BBD30u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5BBD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByHasStanceWeak_TypeDefinitionIndex = 23619u;
#pragma pack(push, 1)
class ByHasStanceWeak : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::AttackDamageTypeConfig* WeakType; // 0x28
    ::System::Boolean OnlyDefault; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::GameCore::WeaknessFilterType WeaknessFilter; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5BBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYHASSTANCEWEAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYHASSTANCEWEAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByHasStanceWeak**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5BBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByHasStanceWeak** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYHASSTANCEWEAK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByHasStanceWeak**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYHASSTANCEWEAK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByHasStanceWeak*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5BBAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByHasStanceWeak* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYHASSTANCEWEAK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByHasStanceWeak*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYHASSTANCEWEAK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByHasStanceWeak**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5BBD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByHasStanceWeak** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYHASSTANCEWEAK_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByHasStanceWeak**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYHASSTANCEWEAK_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByHasStanceWeak*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5BBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByHasStanceWeak* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYHASSTANCEWEAK_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByHasStanceWeak*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYHASSTANCEWEAK_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByHasStanceWeak) == 0x38, "ByHasStanceWeak size mismatch");
static_assert(offsetof(ByHasStanceWeak, TargetType) == 0x20, "ByHasStanceWeak.TargetType offset mismatch");
static_assert(offsetof(ByHasStanceWeak, WeakType) == 0x28, "ByHasStanceWeak.WeakType offset mismatch");
static_assert(offsetof(ByHasStanceWeak, OnlyDefault) == 0x30, "ByHasStanceWeak.OnlyDefault offset mismatch");
static_assert(offsetof(ByHasStanceWeak, WeaknessFilter) == 0x34, "ByHasStanceWeak.WeaknessFilter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
