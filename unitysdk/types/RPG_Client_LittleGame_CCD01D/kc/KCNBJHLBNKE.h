#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/he/HEJPHKGCNBA.h"

#define KCNBJHLBNKE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8B39A0)

namespace offsets {
struct KCNBJHLBNKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44685u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OAADOEAOCDA = 0x10u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x14u;
    static constexpr ::std::size_t kField_EECPBDFDNMO = 0x18u;
    static constexpr ::std::size_t kField_FDKPCNBCGEG = 0x1Cu;
    static constexpr ::std::size_t kField_OJFFGOICKMI = 0x20u;
    static constexpr ::std::size_t kField_JGEKAHHCCNK = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8B39A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCNBJHLBNKE_TypeDefinitionIndex = 44685u;
#pragma pack(push, 1)
class KCNBJHLBNKE : public ::Il2CppObject {
public:
    ::System::Int32 OAADOEAOCDA; // 0x10
    ::HEJPHKGCNBA MEPFOEEGBEA; // 0x14
    ::System::UInt32 EECPBDFDNMO; // 0x18
    ::System::UInt32 FDKPCNBCGEG; // 0x1C
    ::System::Boolean OJFFGOICKMI; // 0x20
    ::System::Boolean JGEKAHHCCNK; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8B39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCNBJHLBNKE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCNBJHLBNKE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCNBJHLBNKE) == 0x28, "KCNBJHLBNKE size mismatch");
static_assert(offsetof(KCNBJHLBNKE, OAADOEAOCDA) == 0x10, "KCNBJHLBNKE.OAADOEAOCDA offset mismatch");
static_assert(offsetof(KCNBJHLBNKE, MEPFOEEGBEA) == 0x14, "KCNBJHLBNKE.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(KCNBJHLBNKE, EECPBDFDNMO) == 0x18, "KCNBJHLBNKE.EECPBDFDNMO offset mismatch");
static_assert(offsetof(KCNBJHLBNKE, FDKPCNBCGEG) == 0x1C, "KCNBJHLBNKE.FDKPCNBCGEG offset mismatch");
static_assert(offsetof(KCNBJHLBNKE, OJFFGOICKMI) == 0x20, "KCNBJHLBNKE.OJFFGOICKMI offset mismatch");
static_assert(offsetof(KCNBJHLBNKE, JGEKAHHCCNK) == 0x21, "KCNBJHLBNKE.JGEKAHHCCNK offset mismatch");
UNITYSDK_DIAG_POP
