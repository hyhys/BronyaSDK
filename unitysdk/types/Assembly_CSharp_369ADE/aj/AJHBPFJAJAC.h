#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ii/IIJLENHLAIJ.h"

#define AJHBPFJAJAC_CTOR_OFFSET UNITYSDK_OFFSET(0x12A51F50)
#define AJHBPFJAJAC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x12A51F90)

namespace offsets {
struct AJHBPFJAJAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63880u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A51F50u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x12A51F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJHBPFJAJAC_TypeDefinitionIndex = 63880u;
#pragma pack(push, 1)
class AJHBPFJAJAC : public ::IIJLENHLAIJ {
public:
    using u_u_c = ::AJHBPFJAJAC__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A51F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJHBPFJAJAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJHBPFJAJAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x12A51F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJHBPFJAJAC_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJHBPFJAJAC_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJHBPFJAJAC) == 0x98, "AJHBPFJAJAC size mismatch");
UNITYSDK_DIAG_POP
