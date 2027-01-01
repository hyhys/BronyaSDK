#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oc/OctreeAsset.h"

#define RPG_CLIENT_TRAVELSHIPLEVELCONFIGASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xF77AAA0)
#define RPG_CLIENT_TRAVELSHIPLEVELCONFIGASSET_MBFLFPIPDLA_OFFSET UNITYSDK_OFFSET(0xF77AA10)

namespace RPG::Client {
namespace offsets {
struct TravelShipLevelConfigAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71954u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF77AAA0u;
    static constexpr ::std::uintptr_t kRva_MBFLFPIPDLA = 0xF77AA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TravelShipLevelConfigAsset_TypeDefinitionIndex = 71954u;
#pragma pack(push, 1)
class TravelShipLevelConfigAsset : public ::RPGTools::Octree::Generation::OctreeAsset {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF77AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPLEVELCONFIGASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPLEVELCONFIGASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBFLFPIPDLA = ::NGLFOJKOKBH* (*)(void*, const ::MethodInfo*);
    struct Hook_MBFLFPIPDLA { static constexpr ::std::uintptr_t rva = 0xF77AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBFLFPIPDLA"; using Fn = Fn_MBFLFPIPDLA; };
    ::NGLFOJKOKBH* MBFLFPIPDLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPLEVELCONFIGASSET_MBFLFPIPDLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NGLFOJKOKBH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPLEVELCONFIGASSET_MBFLFPIPDLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TravelShipLevelConfigAsset) == 0x20, "TravelShipLevelConfigAsset size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
