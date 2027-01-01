#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/de/DebugLogLevel.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_DEBUGLOGINPREDICATES_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C8080)
#define RPG_GAMECORE_DEBUGLOGINPREDICATES_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6C8040)
#define RPG_GAMECORE_DEBUGLOGINPREDICATES_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6C8090)
#define RPG_GAMECORE_DEBUGLOGINPREDICATES_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F6C82C0)
#define RPG_GAMECORE_DEBUGLOGINPREDICATES_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F6C8300)

namespace RPG::GameCore {
namespace offsets {
struct DebugLogInPredicates_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24910u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PredicateValue = 0x20u;
    static constexpr ::std::size_t kField_Level = 0x24u;
    static constexpr ::std::size_t kField_Message = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C8080u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6C8040u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6C8090u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F6C82C0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F6C8300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugLogInPredicates_TypeDefinitionIndex = 24910u;
#pragma pack(push, 1)
class DebugLogInPredicates : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::Boolean PredicateValue; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPG::GameCore::DebugLogLevel Level; // 0x24
    ::System::String* Message; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C8080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEBUGLOGINPREDICATES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEBUGLOGINPREDICATES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DebugLogInPredicates**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6C8040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DebugLogInPredicates** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEBUGLOGINPREDICATES_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DebugLogInPredicates**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEBUGLOGINPREDICATES_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DebugLogInPredicates*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6C8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DebugLogInPredicates* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEBUGLOGINPREDICATES_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DebugLogInPredicates*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEBUGLOGINPREDICATES_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::DebugLogInPredicates**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F6C82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::DebugLogInPredicates** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEBUGLOGINPREDICATES_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::DebugLogInPredicates**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEBUGLOGINPREDICATES_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::DebugLogInPredicates*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F6C8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::DebugLogInPredicates* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEBUGLOGINPREDICATES_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::DebugLogInPredicates*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEBUGLOGINPREDICATES_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugLogInPredicates) == 0x30, "DebugLogInPredicates size mismatch");
static_assert(offsetof(DebugLogInPredicates, PredicateValue) == 0x20, "DebugLogInPredicates.PredicateValue offset mismatch");
static_assert(offsetof(DebugLogInPredicates, Level) == 0x24, "DebugLogInPredicates.Level offset mismatch");
static_assert(offsetof(DebugLogInPredicates, Message) == 0x28, "DebugLogInPredicates.Message offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
