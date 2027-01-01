#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYINATTACKRANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5C24A0)
#define RPG_GAMECORE_BYINATTACKRANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5C2400)
#define RPG_GAMECORE_BYINATTACKRANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F5C2520)
#define RPG_GAMECORE_BYINATTACKRANGE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F5C27E0)
#define RPG_GAMECORE_BYINATTACKRANGE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F5C2880)

namespace RPG::GameCore {
namespace offsets {
struct ByInAttackRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21015u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x20u;
    static constexpr ::std::size_t kField_OverrideCharacterData = 0x28u;
    static constexpr ::std::size_t kField_OverrideAttackRange = 0x2Cu;
    static constexpr ::std::size_t kField_OverrideAttackAngle = 0x30u;
    static constexpr ::std::size_t kField_ConsiderObstacle = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5C24A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5C2400u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F5C2520u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F5C27E0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F5C2880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByInAttackRange_TypeDefinitionIndex = 21015u;
#pragma pack(push, 1)
class ByInAttackRange : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Target; // 0x20
    ::System::Boolean OverrideCharacterData; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single OverrideAttackRange; // 0x2C
    ::System::Single OverrideAttackAngle; // 0x30
    ::System::Boolean ConsiderObstacle; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5C24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYINATTACKRANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYINATTACKRANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByInAttackRange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5C2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByInAttackRange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYINATTACKRANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByInAttackRange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYINATTACKRANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByInAttackRange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F5C2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByInAttackRange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYINATTACKRANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByInAttackRange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYINATTACKRANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByInAttackRange**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F5C27E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByInAttackRange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYINATTACKRANGE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByInAttackRange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYINATTACKRANGE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByInAttackRange*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F5C2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByInAttackRange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYINATTACKRANGE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByInAttackRange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYINATTACKRANGE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByInAttackRange) == 0x38, "ByInAttackRange size mismatch");
static_assert(offsetof(ByInAttackRange, Target) == 0x20, "ByInAttackRange.Target offset mismatch");
static_assert(offsetof(ByInAttackRange, OverrideCharacterData) == 0x28, "ByInAttackRange.OverrideCharacterData offset mismatch");
static_assert(offsetof(ByInAttackRange, OverrideAttackRange) == 0x2C, "ByInAttackRange.OverrideAttackRange offset mismatch");
static_assert(offsetof(ByInAttackRange, OverrideAttackAngle) == 0x30, "ByInAttackRange.OverrideAttackAngle offset mismatch");
static_assert(offsetof(ByInAttackRange, ConsiderObstacle) == 0x34, "ByInAttackRange.ConsiderObstacle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
