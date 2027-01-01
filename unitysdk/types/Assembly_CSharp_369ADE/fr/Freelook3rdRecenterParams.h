#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FREELOOK3RDRECENTERPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xE3636E0)

namespace RPG::Client {
namespace offsets {
struct Freelook3rdRecenterParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72847u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_start = 0x10u;
    static constexpr ::std::size_t kField_duration = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3636E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Freelook3rdRecenterParams_TypeDefinitionIndex = 72847u;
#pragma pack(push, 1)
class Freelook3rdRecenterParams : public ::Il2CppObject {
public:
    ::System::Single start; // 0x10
    ::System::Single duration; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3636E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FREELOOK3RDRECENTERPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FREELOOK3RDRECENTERPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Freelook3rdRecenterParams) == 0x18, "Freelook3rdRecenterParams size mismatch");
static_assert(offsetof(Freelook3rdRecenterParams, start) == 0x10, "Freelook3rdRecenterParams.start offset mismatch");
static_assert(offsetof(Freelook3rdRecenterParams, duration) == 0x14, "Freelook3rdRecenterParams.duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
