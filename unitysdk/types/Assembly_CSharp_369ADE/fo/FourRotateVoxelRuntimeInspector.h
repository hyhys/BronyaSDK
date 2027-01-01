#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fo/FourRotateVoxelGameViewCoord.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fo/FourRotateVoxelLayerType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELRUNTIMEINSPECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE89B4A0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELRUNTIMEINSPECTOR_DELIVER_OFFSET UNITYSDK_OFFSET(0xE89B460)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelRuntimeInspector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80438u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DeliverPoint = 0x18u;
    static constexpr ::std::size_t kField_NeedDeliver = 0x30u;
    static constexpr ::std::size_t kField_EnableSceneDebugGizmos = 0x31u;
    static constexpr ::std::size_t kField_GizmosLayerType = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE89B4A0u;
    static constexpr ::std::uintptr_t kRva_Deliver = 0xE89B460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelRuntimeInspector_TypeDefinitionIndex = 80438u;
#pragma pack(push, 1)
class FourRotateVoxelRuntimeInspector : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameViewCoord DeliverPoint; // 0x18
    ::System::Boolean NeedDeliver; // 0x30
    ::System::Boolean EnableSceneDebugGizmos; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelLayerType GizmosLayerType; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE89B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELRUNTIMEINSPECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELRUNTIMEINSPECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Deliver = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Deliver { static constexpr ::std::uintptr_t rva = 0xE89B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deliver"; using Fn = Fn_Deliver; };
    ::System::Void Deliver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELRUNTIMEINSPECTOR_DELIVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELRUNTIMEINSPECTOR_DELIVER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelRuntimeInspector) == 0x38, "FourRotateVoxelRuntimeInspector size mismatch");
static_assert(offsetof(FourRotateVoxelRuntimeInspector, DeliverPoint) == 0x18, "FourRotateVoxelRuntimeInspector.DeliverPoint offset mismatch");
static_assert(offsetof(FourRotateVoxelRuntimeInspector, NeedDeliver) == 0x30, "FourRotateVoxelRuntimeInspector.NeedDeliver offset mismatch");
static_assert(offsetof(FourRotateVoxelRuntimeInspector, EnableSceneDebugGizmos) == 0x31, "FourRotateVoxelRuntimeInspector.EnableSceneDebugGizmos offset mismatch");
static_assert(offsetof(FourRotateVoxelRuntimeInspector, GizmosLayerType) == 0x34, "FourRotateVoxelRuntimeInspector.GizmosLayerType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
