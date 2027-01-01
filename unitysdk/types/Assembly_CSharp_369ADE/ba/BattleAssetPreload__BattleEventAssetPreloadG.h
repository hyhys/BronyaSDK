#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleAssetPreload__AssetPreloadGroupCreateP.h"

#define RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUPCREATEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDA08B60)

namespace RPG::Client {
namespace offsets {
struct BattleAssetPreload__BattleEventAssetPreloadGroupCreateParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62061u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsDynamicPreload = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA08B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAssetPreload__BattleEventAssetPreloadGroupCreateParam_TypeDefinitionIndex = 62061u;
#pragma pack(push, 1)
class BattleAssetPreload__BattleEventAssetPreloadGroupCreateParam : public ::RPG::Client::BattleAssetPreload__AssetPreloadGroupCreateParam {
public:
    ::System::Boolean IsDynamicPreload; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA08B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUPCREATEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEASSETPRELOAD_BATTLEEVENTASSETPRELOADGROUPCREATEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAssetPreload__BattleEventAssetPreloadGroupCreateParam) == 0x18, "BattleAssetPreload__BattleEventAssetPreloadGroupCreateParam size mismatch");
static_assert(offsetof(BattleAssetPreload__BattleEventAssetPreloadGroupCreateParam, IsDynamicPreload) == 0x10, "BattleAssetPreload__BattleEventAssetPreloadGroupCreateParam.IsDynamicPreload offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
