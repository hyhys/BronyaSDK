#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/oe/OEEKHELGHKF.h"

#define LHOFLNPEAFD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90B3D0)

namespace offsets {
struct LHOFLNPEAFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43645u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCHDHLPOKEO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90B3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHOFLNPEAFD_TypeDefinitionIndex = 43645u;
#pragma pack(push, 1)
class LHOFLNPEAFD : public ::Il2CppObject {
public:
    ::OEEKHELGHKF PCHDHLPOKEO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHOFLNPEAFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHOFLNPEAFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHOFLNPEAFD) == 0x20, "LHOFLNPEAFD size mismatch");
static_assert(offsetof(LHOFLNPEAFD, PCHDHLPOKEO) == 0x10, "LHOFLNPEAFD.PCHDHLPOKEO offset mismatch");
UNITYSDK_DIAG_POP
