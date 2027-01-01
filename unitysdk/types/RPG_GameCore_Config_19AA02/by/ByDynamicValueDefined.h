#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYDYNAMICVALUEDEFINED_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5B0B10)
#define RPG_GAMECORE_BYDYNAMICVALUEDEFINED_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5B0AE0)
#define RPG_GAMECORE_BYDYNAMICVALUEDEFINED_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5B0B20)
#define RPG_GAMECORE_BYDYNAMICVALUEDEFINED_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5B0CC0)
#define RPG_GAMECORE_BYDYNAMICVALUEDEFINED_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5B0CF0)

namespace RPG::GameCore {
namespace offsets {
struct ByDynamicValueDefined_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23974u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_DynamicKey = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5B0B10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5B0AE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5B0B20u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5B0CC0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5B0CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByDynamicValueDefined_TypeDefinitionIndex = 23974u;
#pragma pack(push, 1)
class ByDynamicValueDefined : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::DynamicString* DynamicKey; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5B0B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYDYNAMICVALUEDEFINED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYDYNAMICVALUEDEFINED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByDynamicValueDefined**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5B0AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByDynamicValueDefined** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYDYNAMICVALUEDEFINED_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByDynamicValueDefined**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYDYNAMICVALUEDEFINED_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByDynamicValueDefined*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5B0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByDynamicValueDefined* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYDYNAMICVALUEDEFINED_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByDynamicValueDefined*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYDYNAMICVALUEDEFINED_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByDynamicValueDefined**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5B0CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByDynamicValueDefined** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYDYNAMICVALUEDEFINED_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByDynamicValueDefined**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYDYNAMICVALUEDEFINED_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByDynamicValueDefined*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5B0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByDynamicValueDefined* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYDYNAMICVALUEDEFINED_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByDynamicValueDefined*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYDYNAMICVALUEDEFINED_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByDynamicValueDefined) == 0x30, "ByDynamicValueDefined size mismatch");
static_assert(offsetof(ByDynamicValueDefined, TargetType) == 0x20, "ByDynamicValueDefined.TargetType offset mismatch");
static_assert(offsetof(ByDynamicValueDefined, DynamicKey) == 0x28, "ByDynamicValueDefined.DynamicKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
