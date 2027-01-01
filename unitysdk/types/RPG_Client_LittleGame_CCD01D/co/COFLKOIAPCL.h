#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COFLKOIAPCL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA44490)

namespace offsets {
struct COFLKOIAPCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45047u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA44490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COFLKOIAPCL_TypeDefinitionIndex = 45047u;
#pragma pack(push, 1)
class COFLKOIAPCL : public ::Il2CppObject {
public:
    ::RPG::GameCore::FiveDimSuiyangConfig* EABKOHGCHFP; // 0x10
    ::OGLJNOJMKBF* MEPFOEEGBEA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA44490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COFLKOIAPCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COFLKOIAPCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COFLKOIAPCL) == 0x20, "COFLKOIAPCL size mismatch");
static_assert(offsetof(COFLKOIAPCL, EABKOHGCHFP) == 0x10, "COFLKOIAPCL.EABKOHGCHFP offset mismatch");
static_assert(offsetof(COFLKOIAPCL, MEPFOEEGBEA) == 0x18, "COFLKOIAPCL.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
