#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/fi/FIEBGAGBELM.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define ECGEMGLNMHP_CTOR_OFFSET UNITYSDK_OFFSET(0x20DFF180)
#define ECGEMGLNMHP_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20DFF290)

namespace offsets {
struct ECGEMGLNMHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46198u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMEBMDDODHA = 0x88u;
    static constexpr ::std::size_t kField_CAGIJAJJEMO = 0x90u;
    static constexpr ::std::size_t kField_INJNMJLEIGN = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DFF180u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20DFF290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECGEMGLNMHP_TypeDefinitionIndex = 46198u;
#pragma pack(push, 1)
class ECGEMGLNMHP : public ::System::Exception {
public:
    ::ECIAICDLAHO* IMEBMDDODHA; // 0x88
    ::ECIAICDLAHO* CAGIJAJJEMO; // 0x90
    ::FIEBGAGBELM INJNMJLEIGN; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FIEBGAGBELM, ::ECIAICDLAHO*, ::ECIAICDLAHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DFF180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FIEBGAGBELM a1, ::ECIAICDLAHO* a2, ::ECIAICDLAHO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECGEMGLNMHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIEBGAGBELM, ::ECIAICDLAHO*, ::ECIAICDLAHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECGEMGLNMHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::FIEBGAGBELM, ::ECIAICDLAHO*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20DFF290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::FIEBGAGBELM a1, ::ECIAICDLAHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECGEMGLNMHP_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIEBGAGBELM, ::ECIAICDLAHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECGEMGLNMHP_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECGEMGLNMHP) == 0xB0, "ECGEMGLNMHP size mismatch");
static_assert(offsetof(ECGEMGLNMHP, IMEBMDDODHA) == 0x88, "ECGEMGLNMHP.IMEBMDDODHA offset mismatch");
static_assert(offsetof(ECGEMGLNMHP, CAGIJAJJEMO) == 0x90, "ECGEMGLNMHP.CAGIJAJJEMO offset mismatch");
static_assert(offsetof(ECGEMGLNMHP, INJNMJLEIGN) == 0x98, "ECGEMGLNMHP.INJNMJLEIGN offset mismatch");
UNITYSDK_DIAG_POP
