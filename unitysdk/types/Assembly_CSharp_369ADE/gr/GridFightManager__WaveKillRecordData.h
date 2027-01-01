#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTMANAGER_WAVEKILLRECORDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFB529F0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightManager__WaveKillRecordData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58514u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KillMonsterLineups = 0x10u;
    static constexpr ::std::size_t kField_KillMonsterIDList = 0x18u;
    static constexpr ::std::size_t kField_WaveIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB529F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightManager__WaveKillRecordData_TypeDefinitionIndex = 58514u;
#pragma pack(push, 1)
class GridFightManager__WaveKillRecordData : public ::Il2CppObject {
public:
    ::Il2CppList<::CILNKGMHIIE*>* KillMonsterLineups; // 0x10
    ::Il2CppList<::System::UInt32>* KillMonsterIDList; // 0x18
    ::System::UInt32 WaveIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB529F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTMANAGER_WAVEKILLRECORDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTMANAGER_WAVEKILLRECORDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightManager__WaveKillRecordData) == 0x28, "GridFightManager__WaveKillRecordData size mismatch");
static_assert(offsetof(GridFightManager__WaveKillRecordData, KillMonsterLineups) == 0x10, "GridFightManager__WaveKillRecordData.KillMonsterLineups offset mismatch");
static_assert(offsetof(GridFightManager__WaveKillRecordData, KillMonsterIDList) == 0x18, "GridFightManager__WaveKillRecordData.KillMonsterIDList offset mismatch");
static_assert(offsetof(GridFightManager__WaveKillRecordData, WaveIndex) == 0x20, "GridFightManager__WaveKillRecordData.WaveIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
