#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETMARBLEWAVEUPDATENOTIFY_CTOR_OFFSET UNITYSDK_OFFSET(0xEEF9650)

namespace RPG::Client {
namespace offsets {
struct PetMarbleWaveUpdateNotify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68955u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaveIndex = 0x10u;
    static constexpr ::std::size_t kField_WaveCount = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEF9650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleWaveUpdateNotify_TypeDefinitionIndex = 68955u;
#pragma pack(push, 1)
class PetMarbleWaveUpdateNotify : public ::Il2CppObject {
public:
    ::System::UInt32 WaveIndex; // 0x10
    ::System::UInt32 WaveCount; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEF9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLEWAVEUPDATENOTIFY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLEWAVEUPDATENOTIFY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleWaveUpdateNotify) == 0x18, "PetMarbleWaveUpdateNotify size mismatch");
static_assert(offsetof(PetMarbleWaveUpdateNotify, WaveIndex) == 0x10, "PetMarbleWaveUpdateNotify.WaveIndex offset mismatch");
static_assert(offsetof(PetMarbleWaveUpdateNotify, WaveCount) == 0x14, "PetMarbleWaveUpdateNotify.WaveCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
