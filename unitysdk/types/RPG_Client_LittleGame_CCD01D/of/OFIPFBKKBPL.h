#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bn/BNFBKAKHFDL.h"

#define OFIPFBKKBPL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A1B90)

namespace offsets {
struct OFIPFBKKBPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45107u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPAPBAFOMCH = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9A1B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFIPFBKKBPL_TypeDefinitionIndex = 45107u;
#pragma pack(push, 1)
class OFIPFBKKBPL : public ::Il2CppObject {
public:
    ::BNFBKAKHFDL BPAPBAFOMCH; // 0x10
    ::RPG::GameCore::FiveDimSwitchPlatformConfig* EABKOHGCHFP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9A1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFIPFBKKBPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFIPFBKKBPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFIPFBKKBPL) == 0x30, "OFIPFBKKBPL size mismatch");
static_assert(offsetof(OFIPFBKKBPL, BPAPBAFOMCH) == 0x10, "OFIPFBKKBPL.BPAPBAFOMCH offset mismatch");
static_assert(offsetof(OFIPFBKKBPL, EABKOHGCHFP) == 0x28, "OFIPFBKKBPL.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
