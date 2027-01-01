#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBHDMHOCNLC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA45150)

namespace offsets {
struct DBHDMHOCNLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45211u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA45150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBHDMHOCNLC_TypeDefinitionIndex = 45211u;
#pragma pack(push, 1)
class DBHDMHOCNLC : public ::Il2CppObject {
public:
    ::MHINANAPELB* MEPFOEEGBEA; // 0x10
    ::RPG::GameCore::FiveDimWindowControllerComponentConfig* EABKOHGCHFP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA45150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHDMHOCNLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHDMHOCNLC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBHDMHOCNLC) == 0x20, "DBHDMHOCNLC size mismatch");
static_assert(offsetof(DBHDMHOCNLC, MEPFOEEGBEA) == 0x10, "DBHDMHOCNLC.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(DBHDMHOCNLC, EABKOHGCHFP) == 0x18, "DBHDMHOCNLC.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
