#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AlleyPackGoodsTypeEnum.h"

#define RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDEF_CTOR_OFFSET UNITYSDK_OFFSET(0xD57C8D0)

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackGoodDef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77496u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotateAudioEvent = 0x10u;
    static constexpr ::std::size_t kField_Config = 0x18u;
    static constexpr ::std::size_t kField_SettleAudioEvent = 0x20u;
    static constexpr ::std::size_t kField_Type = 0x28u;
    static constexpr ::std::size_t kField_GoodID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD57C8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPackGoodDef_TypeDefinitionIndex = 77496u;
#pragma pack(push, 1)
class AlleyPackGoodDef : public ::Il2CppObject {
public:
    ::System::String* RotateAudioEvent; // 0x10
    ::RPG::GameCore::AlleyPackGoodItemConfig* Config; // 0x18
    ::System::String* SettleAudioEvent; // 0x20
    ::RPG::GameCore::AlleyPackGoodsTypeEnum Type; // 0x28
    ::System::UInt32 GoodID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD57C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYALLEY_ALLEYPACKGOODDEF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPackGoodDef) == 0x30, "AlleyPackGoodDef size mismatch");
static_assert(offsetof(AlleyPackGoodDef, RotateAudioEvent) == 0x10, "AlleyPackGoodDef.RotateAudioEvent offset mismatch");
static_assert(offsetof(AlleyPackGoodDef, Config) == 0x18, "AlleyPackGoodDef.Config offset mismatch");
static_assert(offsetof(AlleyPackGoodDef, SettleAudioEvent) == 0x20, "AlleyPackGoodDef.SettleAudioEvent offset mismatch");
static_assert(offsetof(AlleyPackGoodDef, Type) == 0x28, "AlleyPackGoodDef.Type offset mismatch");
static_assert(offsetof(AlleyPackGoodDef, GoodID) == 0x2C, "AlleyPackGoodDef.GoodID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityAlley
