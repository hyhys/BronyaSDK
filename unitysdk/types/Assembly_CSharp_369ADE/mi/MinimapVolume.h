#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MINIMAPVOLUME_CTOR_OFFSET UNITYSDK_OFFSET(0xEB08F20)
#define RPG_CLIENT_MINIMAPVOLUME_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEB08C60)
#define RPG_CLIENT_MINIMAPVOLUME_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEB08D40)

namespace RPG::Client {
namespace offsets {
struct MinimapVolume_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71659u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Center = 0x18u;
    static constexpr ::std::size_t kField_Size = 0x24u;
    static constexpr ::std::size_t kField_MiniMapImage = 0x30u;
    static constexpr ::std::size_t kField_Scale = 0x38u;
    static constexpr ::std::size_t kField_CombineLayerAutomatic = 0x3Cu;
    static constexpr ::std::size_t kField_KFLLNFLBIFC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB08F20u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEB08C60u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEB08D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MinimapVolume_TypeDefinitionIndex = 71659u;
#pragma pack(push, 1)
class MinimapVolume : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 Center; // 0x18
    ::UnityEngine::Vector3 Size; // 0x24
    ::UnityEngine::Sprite* MiniMapImage; // 0x30
    ::System::Single Scale; // 0x38
    ::System::Boolean CombineLayerAutomatic; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Int32 KFLLNFLBIFC; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB08F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPVOLUME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPVOLUME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEB08C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPVOLUME_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPVOLUME_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEB08D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPVOLUME_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPVOLUME_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MinimapVolume) == 0x48, "MinimapVolume size mismatch");
static_assert(offsetof(MinimapVolume, Center) == 0x18, "MinimapVolume.Center offset mismatch");
static_assert(offsetof(MinimapVolume, Size) == 0x24, "MinimapVolume.Size offset mismatch");
static_assert(offsetof(MinimapVolume, MiniMapImage) == 0x30, "MinimapVolume.MiniMapImage offset mismatch");
static_assert(offsetof(MinimapVolume, Scale) == 0x38, "MinimapVolume.Scale offset mismatch");
static_assert(offsetof(MinimapVolume, CombineLayerAutomatic) == 0x3C, "MinimapVolume.CombineLayerAutomatic offset mismatch");
static_assert(offsetof(MinimapVolume, KFLLNFLBIFC) == 0x40, "MinimapVolume.KFLLNFLBIFC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
