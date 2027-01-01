#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_RA_BYDISTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA548A0)
#define RPG_GAMECORE_RA_BYDISTANCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA54870)
#define RPG_GAMECORE_RA_BYDISTANCE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA548B0)
#define RPG_GAMECORE_RA_BYDISTANCE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FA54B30)
#define RPG_GAMECORE_RA_BYDISTANCE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FA54B60)

namespace RPG::GameCore {
namespace offsets {
struct RA_ByDistance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21027u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseInstigator = 0x20u;
    static constexpr ::std::size_t kField_UseStimulusPos = 0x21u;
    static constexpr ::std::size_t kField_CompareType = 0x24u;
    static constexpr ::std::size_t kField_CompareValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA548A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA54870u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA548B0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FA54B30u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FA54B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RA_ByDistance_TypeDefinitionIndex = 21027u;
#pragma pack(push, 1)
class RA_ByDistance : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::Boolean UseInstigator; // 0x20
    ::System::Boolean UseStimulusPos; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::GameCore::CompareType CompareType; // 0x24
    ::System::Single CompareValue; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA548A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_BYDISTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_BYDISTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_ByDistance**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA54870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RA_ByDistance** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_BYDISTANCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_ByDistance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_BYDISTANCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_ByDistance*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA548B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RA_ByDistance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_BYDISTANCE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_ByDistance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_BYDISTANCE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RA_ByDistance**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FA54B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RA_ByDistance** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_BYDISTANCE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RA_ByDistance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_BYDISTANCE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RA_ByDistance*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FA54B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RA_ByDistance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_BYDISTANCE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RA_ByDistance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_BYDISTANCE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RA_ByDistance) == 0x30, "RA_ByDistance size mismatch");
static_assert(offsetof(RA_ByDistance, UseInstigator) == 0x20, "RA_ByDistance.UseInstigator offset mismatch");
static_assert(offsetof(RA_ByDistance, UseStimulusPos) == 0x21, "RA_ByDistance.UseStimulusPos offset mismatch");
static_assert(offsetof(RA_ByDistance, CompareType) == 0x24, "RA_ByDistance.CompareType offset mismatch");
static_assert(offsetof(RA_ByDistance, CompareValue) == 0x28, "RA_ByDistance.CompareValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
