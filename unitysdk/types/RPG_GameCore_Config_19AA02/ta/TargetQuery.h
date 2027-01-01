#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AliveStateMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetEvaluator.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTypeMask.h"

#define RPG_GAMECORE_TARGETQUERY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCC69B0)
#define RPG_GAMECORE_TARGETQUERY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCC6940)
#define RPG_GAMECORE_TARGETQUERY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCC6A00)
#define RPG_GAMECORE_TARGETQUERY_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1FCC6BE0)
#define RPG_GAMECORE_TARGETQUERY_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1FCC6C50)

namespace RPG::GameCore {
namespace offsets {
struct TargetQuery_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25078u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Source = 0x10u;
    static constexpr ::std::size_t kField_TeamTypeMask = 0x18u;
    static constexpr ::std::size_t kField_EntityTypeMask = 0x20u;
    static constexpr ::std::size_t kField_AliveStateMask = 0x28u;
    static constexpr ::std::size_t kField_Predicate = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCC69B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCC6940u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCC6A00u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1FCC6BE0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1FCC6C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TargetQuery_TypeDefinitionIndex = 25078u;
#pragma pack(push, 1)
class TargetQuery : public ::RPG::GameCore::TargetEvaluator {
public:
    ::RPG::GameCore::TargetEvaluator* Source; // 0x10
    ::RPG::GameCore::TeamTypeMask TeamTypeMask; // 0x18
    ::std::uint8_t _pad_0x1A[0x6];
    ::RPG::GameCore::EntityTypeMask EntityTypeMask; // 0x20
    ::RPG::GameCore::AliveStateMask AliveStateMask; // 0x28
    ::std::uint8_t _pad_0x2A[0x6];
    ::RPG::GameCore::PredicateConfig* Predicate; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCC69B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETQUERY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETQUERY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetQuery**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCC6940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetQuery** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETQUERY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetQuery**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETQUERY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetQuery*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCC6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TargetQuery* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETQUERY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TargetQuery*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETQUERY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetQuery**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1FCC6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetQuery** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETQUERY_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetQuery**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETQUERY_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetQuery*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1FCC6C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::TargetQuery* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TARGETQUERY_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::TargetQuery*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TARGETQUERY_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TargetQuery) == 0x38, "TargetQuery size mismatch");
static_assert(offsetof(TargetQuery, Source) == 0x10, "TargetQuery.Source offset mismatch");
static_assert(offsetof(TargetQuery, TeamTypeMask) == 0x18, "TargetQuery.TeamTypeMask offset mismatch");
static_assert(offsetof(TargetQuery, EntityTypeMask) == 0x20, "TargetQuery.EntityTypeMask offset mismatch");
static_assert(offsetof(TargetQuery, AliveStateMask) == 0x28, "TargetQuery.AliveStateMask offset mismatch");
static_assert(offsetof(TargetQuery, Predicate) == 0x30, "TargetQuery.Predicate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
