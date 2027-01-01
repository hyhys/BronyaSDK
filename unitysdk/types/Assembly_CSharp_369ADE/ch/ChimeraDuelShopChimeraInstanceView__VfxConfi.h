#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_VFXCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF0C4D50)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelShopChimeraInstanceView__VfxConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82983u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnchorName = 0x10u;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::size_t kField_UniqueName = 0x20u;
    static constexpr ::std::size_t kField_Scale = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0C4D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelShopChimeraInstanceView__VfxConfig_TypeDefinitionIndex = 82983u;
#pragma pack(push, 1)
class ChimeraDuelShopChimeraInstanceView__VfxConfig : public ::Il2CppObject {
public:
    ::System::String* AnchorName; // 0x10
    ::System::String* EffectPath; // 0x18
    ::System::String* UniqueName; // 0x20
    ::System::Single Scale; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0C4D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_VFXCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELSHOPCHIMERAINSTANCEVIEW_VFXCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelShopChimeraInstanceView__VfxConfig) == 0x30, "ChimeraDuelShopChimeraInstanceView__VfxConfig size mismatch");
static_assert(offsetof(ChimeraDuelShopChimeraInstanceView__VfxConfig, AnchorName) == 0x10, "ChimeraDuelShopChimeraInstanceView__VfxConfig.AnchorName offset mismatch");
static_assert(offsetof(ChimeraDuelShopChimeraInstanceView__VfxConfig, EffectPath) == 0x18, "ChimeraDuelShopChimeraInstanceView__VfxConfig.EffectPath offset mismatch");
static_assert(offsetof(ChimeraDuelShopChimeraInstanceView__VfxConfig, UniqueName) == 0x20, "ChimeraDuelShopChimeraInstanceView__VfxConfig.UniqueName offset mismatch");
static_assert(offsetof(ChimeraDuelShopChimeraInstanceView__VfxConfig, Scale) == 0x28, "ChimeraDuelShopChimeraInstanceView__VfxConfig.Scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
