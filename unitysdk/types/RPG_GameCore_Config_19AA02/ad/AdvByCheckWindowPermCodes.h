#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_ADVBYCHECKWINDOWPERMCODES_CTOR_OFFSET UNITYSDK_OFFSET(0x1F43AA40)
#define RPG_GAMECORE_ADVBYCHECKWINDOWPERMCODES_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F43AA10)
#define RPG_GAMECORE_ADVBYCHECKWINDOWPERMCODES_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F43AA50)
#define RPG_GAMECORE_ADVBYCHECKWINDOWPERMCODES_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F43AC90)
#define RPG_GAMECORE_ADVBYCHECKWINDOWPERMCODES_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F43ACC0)

namespace RPG::GameCore {
namespace offsets {
struct AdvByCheckWindowPermCodes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22279u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LittleGame = 0x20u;
    static constexpr ::std::size_t kField_EntityID = 0x28u;
    static constexpr ::std::size_t kField_PermCodes = 0x30u;
    static constexpr ::std::size_t kField_MatchMask = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F43AA40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F43AA10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F43AA50u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F43AC90u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F43ACC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvByCheckWindowPermCodes_TypeDefinitionIndex = 22279u;
#pragma pack(push, 1)
class AdvByCheckWindowPermCodes : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* LittleGame; // 0x20
    ::RPG::GameCore::DynamicString* EntityID; // 0x28
    ::Il2CppArray<::System::Int32>* PermCodes; // 0x30
    ::Il2CppArray<::System::Boolean>* MatchMask; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F43AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYCHECKWINDOWPERMCODES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYCHECKWINDOWPERMCODES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvByCheckWindowPermCodes**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F43AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvByCheckWindowPermCodes** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYCHECKWINDOWPERMCODES_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvByCheckWindowPermCodes**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYCHECKWINDOWPERMCODES_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvByCheckWindowPermCodes*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F43AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvByCheckWindowPermCodes* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYCHECKWINDOWPERMCODES_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvByCheckWindowPermCodes*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYCHECKWINDOWPERMCODES_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdvByCheckWindowPermCodes**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F43AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AdvByCheckWindowPermCodes** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYCHECKWINDOWPERMCODES_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdvByCheckWindowPermCodes**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYCHECKWINDOWPERMCODES_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdvByCheckWindowPermCodes*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F43ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AdvByCheckWindowPermCodes* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYCHECKWINDOWPERMCODES_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdvByCheckWindowPermCodes*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYCHECKWINDOWPERMCODES_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvByCheckWindowPermCodes) == 0x40, "AdvByCheckWindowPermCodes size mismatch");
static_assert(offsetof(AdvByCheckWindowPermCodes, LittleGame) == 0x20, "AdvByCheckWindowPermCodes.LittleGame offset mismatch");
static_assert(offsetof(AdvByCheckWindowPermCodes, EntityID) == 0x28, "AdvByCheckWindowPermCodes.EntityID offset mismatch");
static_assert(offsetof(AdvByCheckWindowPermCodes, PermCodes) == 0x30, "AdvByCheckWindowPermCodes.PermCodes offset mismatch");
static_assert(offsetof(AdvByCheckWindowPermCodes, MatchMask) == 0x38, "AdvByCheckWindowPermCodes.MatchMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
