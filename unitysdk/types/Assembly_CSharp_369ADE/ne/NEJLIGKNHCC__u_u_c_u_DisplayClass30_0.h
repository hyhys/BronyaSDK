#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEJLIGKNHCC_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCBE2940)

namespace offsets {
struct NEJLIGKNHCC__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72457u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_candidatePool = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_occupiedCandidates = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBE2940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEJLIGKNHCC__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 72457u;
#pragma pack(push, 1)
class NEJLIGKNHCC__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::NEJLIGKNHCC__LMPJOGKAGJD* candidatePool; // 0x10
    ::NEJLIGKNHCC* u_u_4_u_this; // 0x18
    ::Il2CppObject* occupiedCandidates; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBE2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEJLIGKNHCC__u_u_c_u_DisplayClass30_0) == 0x28, "NEJLIGKNHCC__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(NEJLIGKNHCC__u_u_c_u_DisplayClass30_0, candidatePool) == 0x10, "NEJLIGKNHCC__u_u_c_u_DisplayClass30_0.candidatePool offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__u_u_c_u_DisplayClass30_0, u_u_4_u_this) == 0x18, "NEJLIGKNHCC__u_u_c_u_DisplayClass30_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__u_u_c_u_DisplayClass30_0, occupiedCandidates) == 0x20, "NEJLIGKNHCC__u_u_c_u_DisplayClass30_0.occupiedCandidates offset mismatch");
UNITYSDK_DIAG_POP
