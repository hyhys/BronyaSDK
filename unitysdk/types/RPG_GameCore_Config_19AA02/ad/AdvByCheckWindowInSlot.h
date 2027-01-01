#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_ADVBYCHECKWINDOWINSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F43A110)
#define RPG_GAMECORE_ADVBYCHECKWINDOWINSLOT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F43A0E0)
#define RPG_GAMECORE_ADVBYCHECKWINDOWINSLOT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F43A120)
#define RPG_GAMECORE_ADVBYCHECKWINDOWINSLOT_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F43A330)
#define RPG_GAMECORE_ADVBYCHECKWINDOWINSLOT_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F43A360)

namespace RPG::GameCore {
namespace offsets {
struct AdvByCheckWindowInSlot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22278u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LittleGame = 0x20u;
    static constexpr ::std::size_t kField_EntityID = 0x28u;
    static constexpr ::std::size_t kField_WindowIndex = 0x30u;
    static constexpr ::std::size_t kField_SlotIndex = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F43A110u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F43A0E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F43A120u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F43A330u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F43A360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvByCheckWindowInSlot_TypeDefinitionIndex = 22278u;
#pragma pack(push, 1)
class AdvByCheckWindowInSlot : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* LittleGame; // 0x20
    ::RPG::GameCore::DynamicString* EntityID; // 0x28
    ::System::UInt32 WindowIndex; // 0x30
    ::System::UInt32 SlotIndex; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F43A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYCHECKWINDOWINSLOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYCHECKWINDOWINSLOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvByCheckWindowInSlot**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F43A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvByCheckWindowInSlot** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYCHECKWINDOWINSLOT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvByCheckWindowInSlot**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYCHECKWINDOWINSLOT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvByCheckWindowInSlot*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F43A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvByCheckWindowInSlot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYCHECKWINDOWINSLOT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvByCheckWindowInSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYCHECKWINDOWINSLOT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdvByCheckWindowInSlot**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F43A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AdvByCheckWindowInSlot** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYCHECKWINDOWINSLOT_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdvByCheckWindowInSlot**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYCHECKWINDOWINSLOT_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdvByCheckWindowInSlot*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F43A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AdvByCheckWindowInSlot* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVBYCHECKWINDOWINSLOT_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdvByCheckWindowInSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVBYCHECKWINDOWINSLOT_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvByCheckWindowInSlot) == 0x38, "AdvByCheckWindowInSlot size mismatch");
static_assert(offsetof(AdvByCheckWindowInSlot, LittleGame) == 0x20, "AdvByCheckWindowInSlot.LittleGame offset mismatch");
static_assert(offsetof(AdvByCheckWindowInSlot, EntityID) == 0x28, "AdvByCheckWindowInSlot.EntityID offset mismatch");
static_assert(offsetof(AdvByCheckWindowInSlot, WindowIndex) == 0x30, "AdvByCheckWindowInSlot.WindowIndex offset mismatch");
static_assert(offsetof(AdvByCheckWindowInSlot, SlotIndex) == 0x34, "AdvByCheckWindowInSlot.SlotIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
