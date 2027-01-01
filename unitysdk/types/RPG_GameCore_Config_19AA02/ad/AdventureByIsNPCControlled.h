#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_ADVENTUREBYISNPCCONTROLLED_CTOR_OFFSET UNITYSDK_OFFSET(0x1F478840)
#define RPG_GAMECORE_ADVENTUREBYISNPCCONTROLLED_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F478810)
#define RPG_GAMECORE_ADVENTUREBYISNPCCONTROLLED_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F478850)
#define RPG_GAMECORE_ADVENTUREBYISNPCCONTROLLED_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F478A60)
#define RPG_GAMECORE_ADVENTUREBYISNPCCONTROLLED_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F478A90)

namespace RPG::GameCore {
namespace offsets {
struct AdventureByIsNPCControlled_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21774u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Any = 0x20u;
    static constexpr ::std::size_t kField_GroupID = 0x24u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F478840u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F478810u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F478850u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F478A60u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F478A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureByIsNPCControlled_TypeDefinitionIndex = 21774u;
#pragma pack(push, 1)
class AdventureByIsNPCControlled : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::Boolean Any; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 GroupID; // 0x24
    ::System::UInt32 ID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F478840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISNPCCONTROLLED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISNPCCONTROLLED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByIsNPCControlled**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F478810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureByIsNPCControlled** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISNPCCONTROLLED_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByIsNPCControlled**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISNPCCONTROLLED_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByIsNPCControlled*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F478850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureByIsNPCControlled* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISNPCCONTROLLED_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByIsNPCControlled*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISNPCCONTROLLED_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByIsNPCControlled**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F478A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AdventureByIsNPCControlled** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISNPCCONTROLLED_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByIsNPCControlled**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISNPCCONTROLLED_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByIsNPCControlled*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F478A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AdventureByIsNPCControlled* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISNPCCONTROLLED_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByIsNPCControlled*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISNPCCONTROLLED_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureByIsNPCControlled) == 0x30, "AdventureByIsNPCControlled size mismatch");
static_assert(offsetof(AdventureByIsNPCControlled, Any) == 0x20, "AdventureByIsNPCControlled.Any offset mismatch");
static_assert(offsetof(AdventureByIsNPCControlled, GroupID) == 0x24, "AdventureByIsNPCControlled.GroupID offset mismatch");
static_assert(offsetof(AdventureByIsNPCControlled, ID) == 0x28, "AdventureByIsNPCControlled.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
