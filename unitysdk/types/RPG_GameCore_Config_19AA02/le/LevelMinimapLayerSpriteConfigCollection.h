#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELMINIMAPLAYERSPRITECONFIGCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89FB80)
#define RPG_GAMECORE_LEVELMINIMAPLAYERSPRITECONFIGCOLLECTION_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F89FAC0)

namespace RPG::GameCore {
namespace offsets {
struct LevelMinimapLayerSpriteConfigCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18006u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_List = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89FB80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F89FAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelMinimapLayerSpriteConfigCollection_TypeDefinitionIndex = 18006u;
#pragma pack(push, 1)
class LevelMinimapLayerSpriteConfigCollection : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::LevelMinimapLayerSpriteConfig*>* List; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELMINIMAPLAYERSPRITECONFIGCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELMINIMAPLAYERSPRITECONFIGCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelMinimapLayerSpriteConfigCollection**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F89FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelMinimapLayerSpriteConfigCollection** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELMINIMAPLAYERSPRITECONFIGCOLLECTION_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelMinimapLayerSpriteConfigCollection**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELMINIMAPLAYERSPRITECONFIGCOLLECTION_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelMinimapLayerSpriteConfigCollection) == 0x18, "LevelMinimapLayerSpriteConfigCollection size mismatch");
static_assert(offsetof(LevelMinimapLayerSpriteConfigCollection, List) == 0x10, "LevelMinimapLayerSpriteConfigCollection.List offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
