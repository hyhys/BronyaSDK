#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVENTUREBYISINROTATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4770C0)
#define RPG_GAMECORE_ADVENTUREBYISINROTATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F477080)
#define RPG_GAMECORE_ADVENTUREBYISINROTATION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4770D0)
#define RPG_GAMECORE_ADVENTUREBYISINROTATION_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F477450)
#define RPG_GAMECORE_ADVENTUREBYISINROTATION_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F477490)

namespace RPG::GameCore {
namespace offsets {
struct AdventureByIsInRotation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21768u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetGroupID = 0x20u;
    static constexpr ::std::size_t kField_TargetGroupNPCID = 0x24u;
    static constexpr ::std::size_t kField_TargetName = 0x28u;
    static constexpr ::std::size_t kField_TargetType = 0x30u;
    static constexpr ::std::size_t kField_NpcID = 0x34u;
    static constexpr ::std::size_t kField_AreaName = 0x38u;
    static constexpr ::std::size_t kField_AnchorName = 0x40u;
    static constexpr ::std::size_t kField_Rotation = 0x48u;
    static constexpr ::std::size_t kField_AngleTolerate = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4770C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F477080u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4770D0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F477450u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F477490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureByIsInRotation_TypeDefinitionIndex = 21768u;
#pragma pack(push, 1)
class AdventureByIsInRotation : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::UInt32 TargetGroupID; // 0x20
    ::System::UInt32 TargetGroupNPCID; // 0x24
    ::System::String* TargetName; // 0x28
    ::RPG::GameCore::EntityType TargetType; // 0x30
    ::System::UInt32 NpcID; // 0x34
    ::System::String* AreaName; // 0x38
    ::System::String* AnchorName; // 0x40
    ::RPG::MVector3 Rotation; // 0x48
    ::System::Single AngleTolerate; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4770C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISINROTATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISINROTATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByIsInRotation**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F477080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureByIsInRotation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISINROTATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByIsInRotation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISINROTATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByIsInRotation*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4770D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureByIsInRotation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISINROTATION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureByIsInRotation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISINROTATION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByIsInRotation**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F477450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AdventureByIsInRotation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISINROTATION_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByIsInRotation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISINROTATION_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByIsInRotation*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F477490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::AdventureByIsInRotation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREBYISINROTATION_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::AdventureByIsInRotation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREBYISINROTATION_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureByIsInRotation) == 0x58, "AdventureByIsInRotation size mismatch");
static_assert(offsetof(AdventureByIsInRotation, TargetGroupID) == 0x20, "AdventureByIsInRotation.TargetGroupID offset mismatch");
static_assert(offsetof(AdventureByIsInRotation, TargetGroupNPCID) == 0x24, "AdventureByIsInRotation.TargetGroupNPCID offset mismatch");
static_assert(offsetof(AdventureByIsInRotation, TargetName) == 0x28, "AdventureByIsInRotation.TargetName offset mismatch");
static_assert(offsetof(AdventureByIsInRotation, TargetType) == 0x30, "AdventureByIsInRotation.TargetType offset mismatch");
static_assert(offsetof(AdventureByIsInRotation, NpcID) == 0x34, "AdventureByIsInRotation.NpcID offset mismatch");
static_assert(offsetof(AdventureByIsInRotation, AreaName) == 0x38, "AdventureByIsInRotation.AreaName offset mismatch");
static_assert(offsetof(AdventureByIsInRotation, AnchorName) == 0x40, "AdventureByIsInRotation.AnchorName offset mismatch");
static_assert(offsetof(AdventureByIsInRotation, Rotation) == 0x48, "AdventureByIsInRotation.Rotation offset mismatch");
static_assert(offsetof(AdventureByIsInRotation, AngleTolerate) == 0x54, "AdventureByIsInRotation.AngleTolerate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
