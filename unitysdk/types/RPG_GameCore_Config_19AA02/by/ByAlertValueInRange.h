#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYALERTVALUEINRANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F53F4F0)
#define RPG_GAMECORE_BYALERTVALUEINRANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F53F4C0)
#define RPG_GAMECORE_BYALERTVALUEINRANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F53F500)
#define RPG_GAMECORE_BYALERTVALUEINRANGE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F53F700)
#define RPG_GAMECORE_BYALERTVALUEINRANGE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F53F730)

namespace RPG::GameCore {
namespace offsets {
struct ByAlertValueInRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21016u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_AlertValueMin = 0x28u;
    static constexpr ::std::size_t kField_AlertValueMax = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F53F4F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F53F4C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F53F500u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F53F700u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F53F730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByAlertValueInRange_TypeDefinitionIndex = 21016u;
#pragma pack(push, 1)
class ByAlertValueInRange : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::Single AlertValueMin; // 0x28
    ::System::Single AlertValueMax; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F53F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYALERTVALUEINRANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYALERTVALUEINRANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByAlertValueInRange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F53F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByAlertValueInRange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYALERTVALUEINRANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByAlertValueInRange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYALERTVALUEINRANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByAlertValueInRange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F53F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByAlertValueInRange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYALERTVALUEINRANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByAlertValueInRange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYALERTVALUEINRANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByAlertValueInRange**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F53F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByAlertValueInRange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYALERTVALUEINRANGE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByAlertValueInRange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYALERTVALUEINRANGE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByAlertValueInRange*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F53F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByAlertValueInRange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYALERTVALUEINRANGE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByAlertValueInRange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYALERTVALUEINRANGE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByAlertValueInRange) == 0x30, "ByAlertValueInRange size mismatch");
static_assert(offsetof(ByAlertValueInRange, TargetType) == 0x20, "ByAlertValueInRange.TargetType offset mismatch");
static_assert(offsetof(ByAlertValueInRange, AlertValueMin) == 0x28, "ByAlertValueInRange.AlertValueMin offset mismatch");
static_assert(offsetof(ByAlertValueInRange, AlertValueMax) == 0x2C, "ByAlertValueInRange.AlertValueMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
