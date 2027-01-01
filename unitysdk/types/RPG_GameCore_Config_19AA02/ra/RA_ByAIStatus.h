#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_RA_BYAISTATUS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA522D0)
#define RPG_GAMECORE_RA_BYAISTATUS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA522A0)
#define RPG_GAMECORE_RA_BYAISTATUS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA522E0)
#define RPG_GAMECORE_RA_BYAISTATUS_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FA524B0)
#define RPG_GAMECORE_RA_BYAISTATUS_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FA524E0)

namespace RPG::GameCore {
namespace offsets {
struct RA_ByAIStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21031u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_Status = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA522D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA522A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA522E0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FA524B0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FA524E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RA_ByAIStatus_TypeDefinitionIndex = 21031u;
#pragma pack(push, 1)
class RA_ByAIStatus : public ::RPG::GameCore::PredicateConfig {
public:
    using u_u_O = ::RPG::GameCore::RA_ByAIStatus__u_u_O;
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::Il2CppArray<::RPG::GameCore::AIStatus>* Status; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA522D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_BYAISTATUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_BYAISTATUS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_ByAIStatus**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA522A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RA_ByAIStatus** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_BYAISTATUS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_ByAIStatus**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_BYAISTATUS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_ByAIStatus*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA522E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RA_ByAIStatus* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_BYAISTATUS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RA_ByAIStatus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_BYAISTATUS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RA_ByAIStatus**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FA524B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RA_ByAIStatus** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_BYAISTATUS_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RA_ByAIStatus**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_BYAISTATUS_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RA_ByAIStatus*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FA524E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RA_ByAIStatus* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RA_BYAISTATUS_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RA_ByAIStatus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RA_BYAISTATUS_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RA_ByAIStatus) == 0x30, "RA_ByAIStatus size mismatch");
static_assert(offsetof(RA_ByAIStatus, TargetType) == 0x20, "RA_ByAIStatus.TargetType offset mismatch");
static_assert(offsetof(RA_ByAIStatus, Status) == 0x28, "RA_ByAIStatus.Status offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
