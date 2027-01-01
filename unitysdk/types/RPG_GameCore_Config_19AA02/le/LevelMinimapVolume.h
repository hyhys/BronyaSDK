#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELMINIMAPVOLUME_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8A07B0)
#define RPG_GAMECORE_LEVELMINIMAPVOLUME_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8A02F0)

namespace RPG::GameCore {
namespace offsets {
struct LevelMinimapVolume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18007u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Center = 0x10u;
    static constexpr ::std::size_t kField_Size = 0x1Cu;
    static constexpr ::std::size_t kField_SectionVertices = 0x28u;
    static constexpr ::std::size_t kField_Atlas = 0x30u;
    static constexpr ::std::size_t kField_Sections = 0x38u;
    static constexpr ::std::size_t kField_BackgroundMapSprite = 0x40u;
    static constexpr ::std::size_t kField_BackgroundMapSpriteSize = 0x48u;
    static constexpr ::std::size_t kField_RoadMapSpriteDict = 0x50u;
    static constexpr ::std::size_t kField_ItemSpriteDict = 0x58u;
    static constexpr ::std::size_t kField_RoadMapSpriteConfigDict = 0x60u;
    static constexpr ::std::size_t kField_CombineLayerAutomatic = 0x68u;
    static constexpr ::std::size_t kField_Scale = 0x6Cu;
    static constexpr ::std::size_t kField_CompleteScale = 0x70u;
    static constexpr ::std::size_t kField_BackgroundMapSpriteInstance = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8A07B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8A02F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelMinimapVolume_TypeDefinitionIndex = 18007u;
#pragma pack(push, 1)
class LevelMinimapVolume : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 Center; // 0x10
    ::RPG::MVector3 Size; // 0x1C
    ::Il2CppArray<::RPG::MVector2>* SectionVertices; // 0x28
    ::System::String* Atlas; // 0x30
    ::Il2CppArray<::RPG::GameCore::LevelMinimapSection*>* Sections; // 0x38
    ::System::String* BackgroundMapSprite; // 0x40
    ::RPG::MVector2 BackgroundMapSpriteSize; // 0x48
    ::Il2CppDictionary<::System::Int32, ::System::String*>* RoadMapSpriteDict; // 0x50
    ::Il2CppDictionary<::System::Int32, ::System::String*>* ItemSpriteDict; // 0x58
    ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::LevelMinimapLayerSpriteConfigCollection*>* RoadMapSpriteConfigDict; // 0x60
    ::System::Boolean CombineLayerAutomatic; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::Single Scale; // 0x6C
    ::System::Single CompleteScale; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::UnityEngine::Sprite* BackgroundMapSpriteInstance; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8A07B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELMINIMAPVOLUME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELMINIMAPVOLUME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelMinimapVolume**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8A02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelMinimapVolume** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELMINIMAPVOLUME_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelMinimapVolume**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELMINIMAPVOLUME_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelMinimapVolume) == 0x80, "LevelMinimapVolume size mismatch");
static_assert(offsetof(LevelMinimapVolume, Center) == 0x10, "LevelMinimapVolume.Center offset mismatch");
static_assert(offsetof(LevelMinimapVolume, Size) == 0x1C, "LevelMinimapVolume.Size offset mismatch");
static_assert(offsetof(LevelMinimapVolume, SectionVertices) == 0x28, "LevelMinimapVolume.SectionVertices offset mismatch");
static_assert(offsetof(LevelMinimapVolume, Atlas) == 0x30, "LevelMinimapVolume.Atlas offset mismatch");
static_assert(offsetof(LevelMinimapVolume, Sections) == 0x38, "LevelMinimapVolume.Sections offset mismatch");
static_assert(offsetof(LevelMinimapVolume, BackgroundMapSprite) == 0x40, "LevelMinimapVolume.BackgroundMapSprite offset mismatch");
static_assert(offsetof(LevelMinimapVolume, BackgroundMapSpriteSize) == 0x48, "LevelMinimapVolume.BackgroundMapSpriteSize offset mismatch");
static_assert(offsetof(LevelMinimapVolume, RoadMapSpriteDict) == 0x50, "LevelMinimapVolume.RoadMapSpriteDict offset mismatch");
static_assert(offsetof(LevelMinimapVolume, ItemSpriteDict) == 0x58, "LevelMinimapVolume.ItemSpriteDict offset mismatch");
static_assert(offsetof(LevelMinimapVolume, RoadMapSpriteConfigDict) == 0x60, "LevelMinimapVolume.RoadMapSpriteConfigDict offset mismatch");
static_assert(offsetof(LevelMinimapVolume, CombineLayerAutomatic) == 0x68, "LevelMinimapVolume.CombineLayerAutomatic offset mismatch");
static_assert(offsetof(LevelMinimapVolume, Scale) == 0x6C, "LevelMinimapVolume.Scale offset mismatch");
static_assert(offsetof(LevelMinimapVolume, CompleteScale) == 0x70, "LevelMinimapVolume.CompleteScale offset mismatch");
static_assert(offsetof(LevelMinimapVolume, BackgroundMapSpriteInstance) == 0x78, "LevelMinimapVolume.BackgroundMapSpriteInstance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
