#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bg/BGONLLCBKCB.h"

#define KKDBNPKMLBG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9031D0)

namespace offsets {
struct KKDBNPKMLBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45104u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_BPAPBAFOMCH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9031D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKDBNPKMLBG_TypeDefinitionIndex = 45104u;
#pragma pack(push, 1)
class KKDBNPKMLBG : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimPressureSwitchConfig* EABKOHGCHFP; // 0x10
    ::BGONLLCBKCB BPAPBAFOMCH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9031D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKDBNPKMLBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKDBNPKMLBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKDBNPKMLBG) == 0x28, "KKDBNPKMLBG size mismatch");
static_assert(offsetof(KKDBNPKMLBG, EABKOHGCHFP) == 0x10, "KKDBNPKMLBG.EABKOHGCHFP offset mismatch");
static_assert(offsetof(KKDBNPKMLBG, BPAPBAFOMCH) == 0x18, "KKDBNPKMLBG.BPAPBAFOMCH offset mismatch");
UNITYSDK_DIAG_POP
