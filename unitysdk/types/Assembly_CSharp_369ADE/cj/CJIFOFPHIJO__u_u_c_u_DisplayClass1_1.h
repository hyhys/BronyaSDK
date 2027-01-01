#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJIFOFPHIJO_U_U_C_U_DISPLAYCLASS1_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE587590)

namespace offsets {
struct CJIFOFPHIJO__u_u_c_u_DisplayClass1_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78527u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_protoResult = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE587590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJIFOFPHIJO__u_u_c_u_DisplayClass1_1_TypeDefinitionIndex = 78527u;
#pragma pack(push, 1)
class CJIFOFPHIJO__u_u_c_u_DisplayClass1_1 : public ::Il2CppObject {
public:
    ::BHJEBMOOJED* protoResult; // 0x10
    ::CJIFOFPHIJO__u_u_c_u_DisplayClass1_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE587590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFOFPHIJO_U_U_C_U_DISPLAYCLASS1_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFOFPHIJO_U_U_C_U_DISPLAYCLASS1_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJIFOFPHIJO__u_u_c_u_DisplayClass1_1) == 0x20, "CJIFOFPHIJO__u_u_c_u_DisplayClass1_1 size mismatch");
static_assert(offsetof(CJIFOFPHIJO__u_u_c_u_DisplayClass1_1, protoResult) == 0x10, "CJIFOFPHIJO__u_u_c_u_DisplayClass1_1.protoResult offset mismatch");
static_assert(offsetof(CJIFOFPHIJO__u_u_c_u_DisplayClass1_1, CS_u_8_u_locals1) == 0x18, "CJIFOFPHIJO__u_u_c_u_DisplayClass1_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
