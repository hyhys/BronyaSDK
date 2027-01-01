#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fo/FourRotateVoxelStructGameView.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMOVESTRUCTGAMEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE89A6E0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMOVESTRUCTGAMEVIEW_DCGEOLANHKK_OFFSET UNITYSDK_OFFSET(0xE89A690)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelMoveStructGameView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80437u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetPositions = 0xF8u;
    static constexpr ::std::size_t kField_PrivateTargetPositions = 0x100u;
    static constexpr ::std::size_t kField_MoveDurations = 0x108u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE89A6E0u;
    static constexpr ::std::uintptr_t kRva_DCGEOLANHKK = 0xE89A690u;
    static constexpr int kSlot_DCGEOLANHKK = 34;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelMoveStructGameView_TypeDefinitionIndex = 80437u;
#pragma pack(push, 1)
class FourRotateVoxelMoveStructGameView : public ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelStructGameView {
public:
    ::Il2CppList<::UnityEngine::Transform*>* TargetPositions; // 0xF8
    ::Il2CppList<::UnityEngine::Vector3>* PrivateTargetPositions; // 0x100
    ::Il2CppList<::System::Single>* MoveDurations; // 0x108
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE89A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMOVESTRUCTGAMEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMOVESTRUCTGAMEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCGEOLANHKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCGEOLANHKK { static constexpr ::std::uintptr_t rva = 0xE89A690u; static constexpr int slot = 34; static constexpr ::std::string_view name = "DCGEOLANHKK"; using Fn = Fn_DCGEOLANHKK; };
    ::System::Void DCGEOLANHKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMOVESTRUCTGAMEVIEW_DCGEOLANHKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELMOVESTRUCTGAMEVIEW_DCGEOLANHKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DCGEOLANHKK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelMoveStructGameView) == 0x110, "FourRotateVoxelMoveStructGameView size mismatch");
static_assert(offsetof(FourRotateVoxelMoveStructGameView, TargetPositions) == 0xF8, "FourRotateVoxelMoveStructGameView.TargetPositions offset mismatch");
static_assert(offsetof(FourRotateVoxelMoveStructGameView, PrivateTargetPositions) == 0x100, "FourRotateVoxelMoveStructGameView.PrivateTargetPositions offset mismatch");
static_assert(offsetof(FourRotateVoxelMoveStructGameView, MoveDurations) == 0x108, "FourRotateVoxelMoveStructGameView.MoveDurations offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
