#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fo/FourRotateVoxelGameView.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSTRUCTGAMEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE88CFE0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSTRUCTGAMEVIEW_REFRESHDATAINTERNAL_OFFSET UNITYSDK_OFFSET(0xE89B9E0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSTRUCTGAMEVIEW_COLLECTCHILDREN_OFFSET UNITYSDK_OFFSET(0xE89BC00)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSTRUCTGAMEVIEW_ROTATEY_OFFSET UNITYSDK_OFFSET(0xE89C000)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelStructGameView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80439u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubObjects = 0xC8u;
    static constexpr ::std::size_t kField_SubObjectCoords = 0xD0u;
    static constexpr ::std::size_t kField_Is2D = 0xD8u;
    static constexpr ::std::size_t kField_AttachActive3DStruct = 0xE0u;
    static constexpr ::std::size_t kField_InitialPosition = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE88CFE0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshDataInternal = 0xE89B9E0u;
    static constexpr int kSlot_m_RefreshDataInternal = 31;
    static constexpr ::std::uintptr_t kRva_CollectChildren = 0xE89BC00u;
    static constexpr ::std::uintptr_t kRva_RotateY = 0xE89C000u;
    static constexpr int kSlot_RotateY = 33;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelStructGameView_TypeDefinitionIndex = 80439u;
#pragma pack(push, 1)
class FourRotateVoxelStructGameView : public ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameView {
public:
    ::Il2CppList<::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameView*>* SubObjects; // 0xC8
    ::Il2CppList<::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGameViewCoord>* SubObjectCoords; // 0xD0
    ::System::Boolean Is2D; // 0xD8
    ::std::uint8_t _pad_0xD9[0x7];
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelStructGameView* AttachActive3DStruct; // 0xE0
    ::UnityEngine::Vector3 InitialPosition; // 0xE8
    ::std::uint8_t _tail_pad_0xF4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE88CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSTRUCTGAMEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSTRUCTGAMEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshDataInternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshDataInternal { static constexpr ::std::uintptr_t rva = 0xE89B9E0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "_RefreshDataInternal"; using Fn = Fn_m_RefreshDataInternal; };
    ::System::Void m_RefreshDataInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSTRUCTGAMEVIEW_REFRESHDATAINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSTRUCTGAMEVIEW_REFRESHDATAINTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_RefreshDataInternal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_CollectChildren = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CollectChildren { static constexpr ::std::uintptr_t rva = 0xE89BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectChildren"; using Fn = Fn_CollectChildren; };
    ::System::Void CollectChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSTRUCTGAMEVIEW_COLLECTCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSTRUCTGAMEVIEW_COLLECTCHILDREN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RotateY = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RotateY { static constexpr ::std::uintptr_t rva = 0xE89C000u; static constexpr int slot = 33; static constexpr ::std::string_view name = "RotateY"; using Fn = Fn_RotateY; };
    ::System::Void RotateY(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSTRUCTGAMEVIEW_ROTATEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELSTRUCTGAMEVIEW_ROTATEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RotateY(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelStructGameView) == 0xF8, "FourRotateVoxelStructGameView size mismatch");
static_assert(offsetof(FourRotateVoxelStructGameView, SubObjects) == 0xC8, "FourRotateVoxelStructGameView.SubObjects offset mismatch");
static_assert(offsetof(FourRotateVoxelStructGameView, SubObjectCoords) == 0xD0, "FourRotateVoxelStructGameView.SubObjectCoords offset mismatch");
static_assert(offsetof(FourRotateVoxelStructGameView, Is2D) == 0xD8, "FourRotateVoxelStructGameView.Is2D offset mismatch");
static_assert(offsetof(FourRotateVoxelStructGameView, AttachActive3DStruct) == 0xE0, "FourRotateVoxelStructGameView.AttachActive3DStruct offset mismatch");
static_assert(offsetof(FourRotateVoxelStructGameView, InitialPosition) == 0xE8, "FourRotateVoxelStructGameView.InitialPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
