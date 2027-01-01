#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOJNOCLDBAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBC9A40)

namespace offsets {
struct IOJNOCLDBAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44171u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBC9A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOJNOCLDBAK_TypeDefinitionIndex = 44171u;
#pragma pack(push, 1)
class IOJNOCLDBAK : public ::Il2CppObject {
public:
    ::NKNEGBCMFBE* EABKOHGCHFP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBC9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOJNOCLDBAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOJNOCLDBAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOJNOCLDBAK) == 0x18, "IOJNOCLDBAK size mismatch");
static_assert(offsetof(IOJNOCLDBAK, EABKOHGCHFP) == 0x10, "IOJNOCLDBAK.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
