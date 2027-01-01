#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct WolfBroPuzzleBoard__CustomGameData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83333u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsBulletActivated = 0x0u;
    static constexpr ::std::size_t kField_BulletCnt = 0x4u;
    static constexpr ::std::size_t kField_MapBullets = 0x8u;
    static constexpr ::std::size_t kField_SerialNumber = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroPuzzleBoard__CustomGameData_TypeDefinitionIndex = 83333u;
#pragma pack(push, 1)
struct WolfBroPuzzleBoard__CustomGameData {
    ::System::Boolean IsBulletActivated; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::UInt32 BulletCnt; // 0x4
    ::Il2CppList<::UnityEngine::Vector3Int>* MapBullets; // 0x8
    ::System::String* SerialNumber; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroPuzzleBoard__CustomGameData) == 0x18, "WolfBroPuzzleBoard__CustomGameData size mismatch");
static_assert(offsetof(WolfBroPuzzleBoard__CustomGameData, IsBulletActivated) == 0x0, "WolfBroPuzzleBoard__CustomGameData.IsBulletActivated offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard__CustomGameData, BulletCnt) == 0x4, "WolfBroPuzzleBoard__CustomGameData.BulletCnt offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard__CustomGameData, MapBullets) == 0x8, "WolfBroPuzzleBoard__CustomGameData.MapBullets offset mismatch");
static_assert(offsetof(WolfBroPuzzleBoard__CustomGameData, SerialNumber) == 0x10, "WolfBroPuzzleBoard__CustomGameData.SerialNumber offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
