#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_LIMAOITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE79B640)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsMainLimaoControl__LimaoItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85055u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LookAtIK = 0x10u;
    static constexpr ::std::size_t kField_MaterialReplacer = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE79B640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsMainLimaoControl__LimaoItem_TypeDefinitionIndex = 85055u;
#pragma pack(push, 1)
class LimaoNewsMainLimaoControl__LimaoItem : public ::Il2CppObject {
public:
    ::RPG::Client::LookAtIK* LookAtIK; // 0x10
    ::RPG::Client::LevelNpcMaterialReplacer* MaterialReplacer; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE79B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_LIMAOITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINLIMAOCONTROL_LIMAOITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsMainLimaoControl__LimaoItem) == 0x20, "LimaoNewsMainLimaoControl__LimaoItem size mismatch");
static_assert(offsetof(LimaoNewsMainLimaoControl__LimaoItem, LookAtIK) == 0x10, "LimaoNewsMainLimaoControl__LimaoItem.LookAtIK offset mismatch");
static_assert(offsetof(LimaoNewsMainLimaoControl__LimaoItem, MaterialReplacer) == 0x18, "LimaoNewsMainLimaoControl__LimaoItem.MaterialReplacer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
