#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fo/FourRotateVoxelStructGameView.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELAUTOROTATESTRUCTGAMEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE88CFC0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELAUTOROTATESTRUCTGAMEVIEW_DCGEOLANHKK_OFFSET UNITYSDK_OFFSET(0xE88CF70)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelAutoRotateStructGameView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80431u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsClockwiseRotate = 0xF8u;
    static constexpr ::std::size_t kField_RotateRandomInterval = 0xFCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE88CFC0u;
    static constexpr ::std::uintptr_t kRva_DCGEOLANHKK = 0xE88CF70u;
    static constexpr int kSlot_DCGEOLANHKK = 34;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelAutoRotateStructGameView_TypeDefinitionIndex = 80431u;
#pragma pack(push, 1)
class FourRotateVoxelAutoRotateStructGameView : public ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelStructGameView {
public:
    ::System::Boolean IsClockwiseRotate; // 0xF8
    ::std::uint8_t _pad_0xF9[0x3];
    ::UnityEngine::Vector2 RotateRandomInterval; // 0xFC
    ::std::uint8_t _tail_pad_0x104[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE88CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELAUTOROTATESTRUCTGAMEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELAUTOROTATESTRUCTGAMEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCGEOLANHKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCGEOLANHKK { static constexpr ::std::uintptr_t rva = 0xE88CF70u; static constexpr int slot = 34; static constexpr ::std::string_view name = "DCGEOLANHKK"; using Fn = Fn_DCGEOLANHKK; };
    ::System::Void DCGEOLANHKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELAUTOROTATESTRUCTGAMEVIEW_DCGEOLANHKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELAUTOROTATESTRUCTGAMEVIEW_DCGEOLANHKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DCGEOLANHKK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelAutoRotateStructGameView) == 0x108, "FourRotateVoxelAutoRotateStructGameView size mismatch");
static_assert(offsetof(FourRotateVoxelAutoRotateStructGameView, IsClockwiseRotate) == 0xF8, "FourRotateVoxelAutoRotateStructGameView.IsClockwiseRotate offset mismatch");
static_assert(offsetof(FourRotateVoxelAutoRotateStructGameView, RotateRandomInterval) == 0xFC, "FourRotateVoxelAutoRotateStructGameView.RotateRandomInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
