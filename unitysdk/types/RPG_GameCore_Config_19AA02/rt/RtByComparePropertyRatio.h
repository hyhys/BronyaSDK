#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtAbilityProperty.h"

#define RPG_GAMECORE_RTBYCOMPAREPROPERTYRATIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB0B9D0)
#define RPG_GAMECORE_RTBYCOMPAREPROPERTYRATIO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB0B9A0)
#define RPG_GAMECORE_RTBYCOMPAREPROPERTYRATIO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB0B9E0)
#define RPG_GAMECORE_RTBYCOMPAREPROPERTYRATIO_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FB0BCC0)
#define RPG_GAMECORE_RTBYCOMPAREPROPERTYRATIO_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FB0BCF0)

namespace RPG::GameCore {
namespace offsets {
struct RtByComparePropertyRatio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25322u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_Property = 0x28u;
    static constexpr ::std::size_t kField_CompareType = 0x2Cu;
    static constexpr ::std::size_t kField_CompareValue = 0x30u;
    static constexpr ::std::size_t kField_ExactlyEqual = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB0B9D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB0B9A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB0B9E0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FB0BCC0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FB0BCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtByComparePropertyRatio_TypeDefinitionIndex = 25322u;
#pragma pack(push, 1)
class RtByComparePropertyRatio : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::RtAbilityProperty Property; // 0x28
    ::RPG::GameCore::CompareType CompareType; // 0x2C
    ::RPG::GameCore::DynamicFloat* CompareValue; // 0x30
    ::System::Boolean ExactlyEqual; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB0B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBYCOMPAREPROPERTYRATIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBYCOMPAREPROPERTYRATIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtByComparePropertyRatio**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB0B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtByComparePropertyRatio** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBYCOMPAREPROPERTYRATIO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtByComparePropertyRatio**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBYCOMPAREPROPERTYRATIO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtByComparePropertyRatio*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB0B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtByComparePropertyRatio* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBYCOMPAREPROPERTYRATIO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtByComparePropertyRatio*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBYCOMPAREPROPERTYRATIO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtByComparePropertyRatio**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FB0BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RtByComparePropertyRatio** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBYCOMPAREPROPERTYRATIO_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtByComparePropertyRatio**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBYCOMPAREPROPERTYRATIO_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtByComparePropertyRatio*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FB0BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::RtByComparePropertyRatio* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBYCOMPAREPROPERTYRATIO_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::RtByComparePropertyRatio*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBYCOMPAREPROPERTYRATIO_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtByComparePropertyRatio) == 0x40, "RtByComparePropertyRatio size mismatch");
static_assert(offsetof(RtByComparePropertyRatio, TargetType) == 0x20, "RtByComparePropertyRatio.TargetType offset mismatch");
static_assert(offsetof(RtByComparePropertyRatio, Property) == 0x28, "RtByComparePropertyRatio.Property offset mismatch");
static_assert(offsetof(RtByComparePropertyRatio, CompareType) == 0x2C, "RtByComparePropertyRatio.CompareType offset mismatch");
static_assert(offsetof(RtByComparePropertyRatio, CompareValue) == 0x30, "RtByComparePropertyRatio.CompareValue offset mismatch");
static_assert(offsetof(RtByComparePropertyRatio, ExactlyEqual) == 0x38, "RtByComparePropertyRatio.ExactlyEqual offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
