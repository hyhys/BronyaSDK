#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sh/ShotAnimType.h"

#define GNBHHBLMAIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1759C820)

namespace offsets {
struct GNBHHBLMAIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72811u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNIMPIPCILC = 0x10u;
    static constexpr ::std::size_t kField_HOPGLHFIPML = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1759C820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNBHHBLMAIM_TypeDefinitionIndex = 72811u;
#pragma pack(push, 1)
class GNBHHBLMAIM : public ::Il2CppObject {
public:
    ::RPG::Client::ShotAnimMovementData* JNIMPIPCILC; // 0x10
    ::RPG::Client::ShotAnimType HOPGLHFIPML; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1759C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNBHHBLMAIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNBHHBLMAIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNBHHBLMAIM) == 0x20, "GNBHHBLMAIM size mismatch");
static_assert(offsetof(GNBHHBLMAIM, JNIMPIPCILC) == 0x10, "GNBHHBLMAIM.JNIMPIPCILC offset mismatch");
static_assert(offsetof(GNBHHBLMAIM, HOPGLHFIPML) == 0x18, "GNBHHBLMAIM.HOPGLHFIPML offset mismatch");
UNITYSDK_DIAG_POP
