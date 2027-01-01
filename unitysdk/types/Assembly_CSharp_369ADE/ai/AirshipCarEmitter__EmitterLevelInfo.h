#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AIRSHIPCAREMITTER_EMITTERLEVELINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD89D7A0)

namespace RPG::Client {
namespace offsets {
struct AirshipCarEmitter__EmitterLevelInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62234u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maxAliveCount = 0x10u;
    static constexpr ::std::size_t kField_emitInterval = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD89D7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipCarEmitter__EmitterLevelInfo_TypeDefinitionIndex = 62234u;
#pragma pack(push, 1)
class AirshipCarEmitter__EmitterLevelInfo : public ::Il2CppObject {
public:
    ::System::Single maxAliveCount; // 0x10
    ::System::Single emitInterval; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD89D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_EMITTERLEVELINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_EMITTERLEVELINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipCarEmitter__EmitterLevelInfo) == 0x18, "AirshipCarEmitter__EmitterLevelInfo size mismatch");
static_assert(offsetof(AirshipCarEmitter__EmitterLevelInfo, maxAliveCount) == 0x10, "AirshipCarEmitter__EmitterLevelInfo.maxAliveCount offset mismatch");
static_assert(offsetof(AirshipCarEmitter__EmitterLevelInfo, emitInterval) == 0x14, "AirshipCarEmitter__EmitterLevelInfo.emitInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
