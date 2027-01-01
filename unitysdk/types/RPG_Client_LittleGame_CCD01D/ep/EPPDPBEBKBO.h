#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ld/LDIMIJBHBPB.h"

#define EPPDPBEBKBO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA97250)

namespace offsets {
struct EPPDPBEBKBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43915u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA97250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPPDPBEBKBO_TypeDefinitionIndex = 43915u;
#pragma pack(push, 1)
class EPPDPBEBKBO : public ::Il2CppObject {
public:
    ::LDIMIJBHBPB MNDFOPKBHKP; // 0x10
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA97250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPPDPBEBKBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPPDPBEBKBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPPDPBEBKBO) == 0x58, "EPPDPBEBKBO size mismatch");
static_assert(offsetof(EPPDPBEBKBO, MNDFOPKBHKP) == 0x10, "EPPDPBEBKBO.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
