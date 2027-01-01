#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_2_CTOR_OFFSET UNITYSDK_OFFSET(0xCA56020)

namespace offsets {
struct MNCOPNHONHO__u_u_c_u_DisplayClass166_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80269u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals2 = 0x10u;
    static constexpr ::std::size_t kField_savedY = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA56020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNCOPNHONHO__u_u_c_u_DisplayClass166_2_TypeDefinitionIndex = 80269u;
#pragma pack(push, 1)
class MNCOPNHONHO__u_u_c_u_DisplayClass166_2 : public ::Il2CppObject {
public:
    ::MNCOPNHONHO__u_u_c_u_DisplayClass166_0* CS_u_8_u_locals2; // 0x10
    ::System::Single savedY; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA56020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_U_U_C_U_DISPLAYCLASS166_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNCOPNHONHO__u_u_c_u_DisplayClass166_2) == 0x20, "MNCOPNHONHO__u_u_c_u_DisplayClass166_2 size mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass166_2, CS_u_8_u_locals2) == 0x10, "MNCOPNHONHO__u_u_c_u_DisplayClass166_2.CS_u_8_u_locals2 offset mismatch");
static_assert(offsetof(MNCOPNHONHO__u_u_c_u_DisplayClass166_2, savedY) == 0x18, "MNCOPNHONHO__u_u_c_u_DisplayClass166_2.savedY offset mismatch");
UNITYSDK_DIAG_POP
