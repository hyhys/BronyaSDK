#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYCOMPAREPROJECTILELIFETIME_CTOR_OFFSET UNITYSDK_OFFSET(0x1F587F30)
#define RPG_GAMECORE_BYCOMPAREPROJECTILELIFETIME_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F587F00)
#define RPG_GAMECORE_BYCOMPAREPROJECTILELIFETIME_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F587F40)
#define RPG_GAMECORE_BYCOMPAREPROJECTILELIFETIME_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F588130)
#define RPG_GAMECORE_BYCOMPAREPROJECTILELIFETIME_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F588160)

namespace RPG::GameCore {
namespace offsets {
struct ByCompareProjectileLifetime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21228u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CompareType = 0x20u;
    static constexpr ::std::size_t kField_CompareValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F587F30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F587F00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F587F40u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F588130u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F588160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByCompareProjectileLifetime_TypeDefinitionIndex = 21228u;
#pragma pack(push, 1)
class ByCompareProjectileLifetime : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::CompareType CompareType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicFloat* CompareValue; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F587F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREPROJECTILELIFETIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREPROJECTILELIFETIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareProjectileLifetime**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F587F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareProjectileLifetime** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREPROJECTILELIFETIME_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareProjectileLifetime**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREPROJECTILELIFETIME_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareProjectileLifetime*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F587F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByCompareProjectileLifetime* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREPROJECTILELIFETIME_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByCompareProjectileLifetime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREPROJECTILELIFETIME_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareProjectileLifetime**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F588130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareProjectileLifetime** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREPROJECTILELIFETIME_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareProjectileLifetime**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREPROJECTILELIFETIME_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareProjectileLifetime*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F588160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByCompareProjectileLifetime* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYCOMPAREPROJECTILELIFETIME_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByCompareProjectileLifetime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYCOMPAREPROJECTILELIFETIME_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByCompareProjectileLifetime) == 0x30, "ByCompareProjectileLifetime size mismatch");
static_assert(offsetof(ByCompareProjectileLifetime, CompareType) == 0x20, "ByCompareProjectileLifetime.CompareType offset mismatch");
static_assert(offsetof(ByCompareProjectileLifetime, CompareValue) == 0x28, "ByCompareProjectileLifetime.CompareValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
