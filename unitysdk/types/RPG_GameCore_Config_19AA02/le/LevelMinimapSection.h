#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelMinimapSectionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_GAMECORE_LEVELMINIMAPSECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8A02E0)
#define RPG_GAMECORE_LEVELMINIMAPSECTION_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F89FD60)

namespace RPG::GameCore {
namespace offsets {
struct LevelMinimapSection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18004u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_MapLayerID = 0x14u;
    static constexpr ::std::size_t kField_Sprite = 0x18u;
    static constexpr ::std::size_t kField_FSVSpriteList = 0x20u;
    static constexpr ::std::size_t kField_IsRect = 0x28u;
    static constexpr ::std::size_t kField_Indices = 0x30u;
    static constexpr ::std::size_t kField_UIPosition = 0x38u;
    static constexpr ::std::size_t kField_InitialHidden = 0x40u;
    static constexpr ::std::size_t kField_Type = 0x44u;
    static constexpr ::std::size_t kField_Center = 0x48u;
    static constexpr ::std::size_t kField_GroupID = 0x50u;
    static constexpr ::std::size_t kField_PropID = 0x54u;
    static constexpr ::std::size_t kField_ReferencePropKey = 0x58u;
    static constexpr ::std::size_t kField_Triangles = 0x60u;
    static constexpr ::std::size_t kField_Pivot = 0x68u;
    static constexpr ::std::size_t kField_Passages = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8A02E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F89FD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelMinimapSection_TypeDefinitionIndex = 18004u;
#pragma pack(push, 1)
class LevelMinimapSection : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::System::Int32 MapLayerID; // 0x14
    ::System::String* Sprite; // 0x18
    ::Il2CppArray<::RPG::GameCore::LevelMinimapLayerSpriteConfig*>* FSVSpriteList; // 0x20
    ::System::Boolean IsRect; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::Il2CppArray<::System::UInt32>* Indices; // 0x30
    ::RPG::MVector2 UIPosition; // 0x38
    ::System::Boolean InitialHidden; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::GameCore::LevelMinimapSectionType Type; // 0x44
    ::RPG::MVector2 Center; // 0x48
    ::System::UInt32 GroupID; // 0x50
    ::System::UInt32 PropID; // 0x54
    ::System::String* ReferencePropKey; // 0x58
    ::Il2CppArray<::RPG::MVector2>* Triangles; // 0x60
    ::RPG::MVector2 Pivot; // 0x68
    ::Il2CppArray<::RPG::GameCore::LevelMinimapPassage*>* Passages; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8A02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELMINIMAPSECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELMINIMAPSECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelMinimapSection**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F89FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelMinimapSection** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELMINIMAPSECTION_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelMinimapSection**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELMINIMAPSECTION_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelMinimapSection) == 0x78, "LevelMinimapSection size mismatch");
static_assert(offsetof(LevelMinimapSection, ID) == 0x10, "LevelMinimapSection.ID offset mismatch");
static_assert(offsetof(LevelMinimapSection, MapLayerID) == 0x14, "LevelMinimapSection.MapLayerID offset mismatch");
static_assert(offsetof(LevelMinimapSection, Sprite) == 0x18, "LevelMinimapSection.Sprite offset mismatch");
static_assert(offsetof(LevelMinimapSection, FSVSpriteList) == 0x20, "LevelMinimapSection.FSVSpriteList offset mismatch");
static_assert(offsetof(LevelMinimapSection, IsRect) == 0x28, "LevelMinimapSection.IsRect offset mismatch");
static_assert(offsetof(LevelMinimapSection, Indices) == 0x30, "LevelMinimapSection.Indices offset mismatch");
static_assert(offsetof(LevelMinimapSection, UIPosition) == 0x38, "LevelMinimapSection.UIPosition offset mismatch");
static_assert(offsetof(LevelMinimapSection, InitialHidden) == 0x40, "LevelMinimapSection.InitialHidden offset mismatch");
static_assert(offsetof(LevelMinimapSection, Type) == 0x44, "LevelMinimapSection.Type offset mismatch");
static_assert(offsetof(LevelMinimapSection, Center) == 0x48, "LevelMinimapSection.Center offset mismatch");
static_assert(offsetof(LevelMinimapSection, GroupID) == 0x50, "LevelMinimapSection.GroupID offset mismatch");
static_assert(offsetof(LevelMinimapSection, PropID) == 0x54, "LevelMinimapSection.PropID offset mismatch");
static_assert(offsetof(LevelMinimapSection, ReferencePropKey) == 0x58, "LevelMinimapSection.ReferencePropKey offset mismatch");
static_assert(offsetof(LevelMinimapSection, Triangles) == 0x60, "LevelMinimapSection.Triangles offset mismatch");
static_assert(offsetof(LevelMinimapSection, Pivot) == 0x68, "LevelMinimapSection.Pivot offset mismatch");
static_assert(offsetof(LevelMinimapSection, Passages) == 0x70, "LevelMinimapSection.Passages offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
