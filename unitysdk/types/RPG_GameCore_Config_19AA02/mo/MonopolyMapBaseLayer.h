#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonopolyMapCellLayerType.h"

#define RPG_GAMECORE_MONOPOLYMAPBASELAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F967180)
#define RPG_GAMECORE_MONOPOLYMAPBASELAYER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F967190)
#define RPG_GAMECORE_MONOPOLYMAPBASELAYER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F967340)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyMapBaseLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16827u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LayerID = 0x10u;
    static constexpr ::std::size_t kField_LayerType = 0x14u;
    static constexpr ::std::size_t kField_PrefabPath = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F967180u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F967190u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F967340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyMapBaseLayer_TypeDefinitionIndex = 16827u;
#pragma pack(push, 1)
class MonopolyMapBaseLayer : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 LayerID; // 0x10
    ::RPG::GameCore::MonopolyMapCellLayerType LayerType; // 0x14
    ::System::String* PrefabPath; // 0x18
    ::System::String* IconPath; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F967180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYMAPBASELAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYMAPBASELAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyMapBaseLayer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F967190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyMapBaseLayer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYMAPBASELAYER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyMapBaseLayer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYMAPBASELAYER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyMapBaseLayer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F967340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyMapBaseLayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYMAPBASELAYER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyMapBaseLayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYMAPBASELAYER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyMapBaseLayer) == 0x28, "MonopolyMapBaseLayer size mismatch");
static_assert(offsetof(MonopolyMapBaseLayer, LayerID) == 0x10, "MonopolyMapBaseLayer.LayerID offset mismatch");
static_assert(offsetof(MonopolyMapBaseLayer, LayerType) == 0x14, "MonopolyMapBaseLayer.LayerType offset mismatch");
static_assert(offsetof(MonopolyMapBaseLayer, PrefabPath) == 0x18, "MonopolyMapBaseLayer.PrefabPath offset mismatch");
static_assert(offsetof(MonopolyMapBaseLayer, IconPath) == 0x20, "MonopolyMapBaseLayer.IconPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
