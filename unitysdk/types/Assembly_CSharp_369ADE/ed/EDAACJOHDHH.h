#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDAACJOHDHH_CTOR_OFFSET UNITYSDK_OFFSET(0x15241B70)

namespace offsets {
struct EDAACJOHDHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58316u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15241B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDAACJOHDHH_TypeDefinitionIndex = 58316u;
#pragma pack(push, 1)
class EDAACJOHDHH : public ::Il2CppObject {
public:
    using HKLOMPGGEGJ = ::EDAACJOHDHH__HKLOMPGGEGJ;
    using MOHCFADNKPP = ::EDAACJOHDHH__MOHCFADNKPP;
    using FMOPPGBGABF = ::EDAACJOHDHH__FMOPPGBGABF;
    using HAJPMGKACAD = ::EDAACJOHDHH__HAJPMGKACAD;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15241B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDAACJOHDHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDAACJOHDHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDAACJOHDHH) == 0x10, "EDAACJOHDHH size mismatch");
UNITYSDK_DIAG_POP
