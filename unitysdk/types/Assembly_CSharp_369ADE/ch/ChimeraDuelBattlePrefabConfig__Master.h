#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/WeakAssetReference.h"

#define RPG_CLIENT_PROP_CHIMERADUELBATTLEPREFABCONFIG_MASTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A8AC0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelBattlePrefabConfig__Master_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82952u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MasterID = 0x10u;
    static constexpr ::std::size_t kField_Prefab = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0A8AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBattlePrefabConfig__Master_TypeDefinitionIndex = 82952u;
#pragma pack(push, 1)
class ChimeraDuelBattlePrefabConfig__Master : public ::Il2CppObject {
public:
    ::System::UInt32 MasterID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::WeakAssetReference Prefab; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0A8AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELBATTLEPREFABCONFIG_MASTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELBATTLEPREFABCONFIG_MASTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBattlePrefabConfig__Master) == 0x28, "ChimeraDuelBattlePrefabConfig__Master size mismatch");
static_assert(offsetof(ChimeraDuelBattlePrefabConfig__Master, MasterID) == 0x10, "ChimeraDuelBattlePrefabConfig__Master.MasterID offset mismatch");
static_assert(offsetof(ChimeraDuelBattlePrefabConfig__Master, Prefab) == 0x18, "ChimeraDuelBattlePrefabConfig__Master.Prefab offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
