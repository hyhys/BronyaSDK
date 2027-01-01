#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleAssetPreload__AssetPreloadGroupCreateP.h"

#define RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUPCREATEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDA0F9D0)

namespace RPG::Client {
namespace offsets {
struct BattleAssetPreload__MonsterAssetPreloadGroupCreateParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62066u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsSummonMonster = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA0F9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAssetPreload__MonsterAssetPreloadGroupCreateParam_TypeDefinitionIndex = 62066u;
#pragma pack(push, 1)
class BattleAssetPreload__MonsterAssetPreloadGroupCreateParam : public ::RPG::Client::BattleAssetPreload__AssetPreloadGroupCreateParam {
public:
    ::System::Boolean IsSummonMonster; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA0F9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUPCREATEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_MONSTERASSETPRELOADGROUPCREATEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAssetPreload__MonsterAssetPreloadGroupCreateParam) == 0x18, "BattleAssetPreload__MonsterAssetPreloadGroupCreateParam size mismatch");
static_assert(offsetof(BattleAssetPreload__MonsterAssetPreloadGroupCreateParam, IsSummonMonster) == 0x10, "BattleAssetPreload__MonsterAssetPreloadGroupCreateParam.IsSummonMonster offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
