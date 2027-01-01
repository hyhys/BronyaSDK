#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/if/IFEKBNIIBEL.h"

#define IEGADJKJLOB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB40690)

namespace offsets {
struct IEGADJKJLOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45123u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_BPAPBAFOMCH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB40690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEGADJKJLOB_TypeDefinitionIndex = 45123u;
#pragma pack(push, 1)
class IEGADJKJLOB : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimGravityWalkBoardConfig* EABKOHGCHFP; // 0x10
    ::IFEKBNIIBEL BPAPBAFOMCH; // 0x18
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB40690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEGADJKJLOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEGADJKJLOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEGADJKJLOB) == 0x48, "IEGADJKJLOB size mismatch");
static_assert(offsetof(IEGADJKJLOB, EABKOHGCHFP) == 0x10, "IEGADJKJLOB.EABKOHGCHFP offset mismatch");
static_assert(offsetof(IEGADJKJLOB, BPAPBAFOMCH) == 0x18, "IEGADJKJLOB.BPAPBAFOMCH offset mismatch");
UNITYSDK_DIAG_POP
