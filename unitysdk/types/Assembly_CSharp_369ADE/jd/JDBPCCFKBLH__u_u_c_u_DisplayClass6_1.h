#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDBPCCFKBLH_U_U_C_U_DISPLAYCLASS6_1_CTOR_OFFSET UNITYSDK_OFFSET(0xBFE4600)
#define JDBPCCFKBLH_U_U_C_U_DISPLAYCLASS6_1_REQUESTRANKBOARD_B_1_OFFSET UNITYSDK_OFFSET(0xBFE4610)

namespace offsets {
struct JDBPCCFKBLH__u_u_c_u_DisplayClass6_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87546u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_rsp = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFE4600u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestRankBoard_b_u_1 = 0xBFE4610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDBPCCFKBLH__u_u_c_u_DisplayClass6_1_TypeDefinitionIndex = 87546u;
#pragma pack(push, 1)
class JDBPCCFKBLH__u_u_c_u_DisplayClass6_1 : public ::Il2CppObject {
public:
    ::JDBPCCFKBLH__u_u_c_u_DisplayClass6_0* CS_u_8_u_locals1; // 0x10
    ::JBPOKKNFOKM* rsp; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFE4600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_U_U_C_U_DISPLAYCLASS6_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_U_U_C_U_DISPLAYCLASS6_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RequestRankBoard_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RequestRankBoard_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBFE4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestRankBoard>b__1"; using Fn = Fn_u_u_RequestRankBoard_b_u_1; };
    ::System::Void u_u_RequestRankBoard_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDBPCCFKBLH_U_U_C_U_DISPLAYCLASS6_1_REQUESTRANKBOARD_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDBPCCFKBLH_U_U_C_U_DISPLAYCLASS6_1_REQUESTRANKBOARD_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDBPCCFKBLH__u_u_c_u_DisplayClass6_1) == 0x20, "JDBPCCFKBLH__u_u_c_u_DisplayClass6_1 size mismatch");
static_assert(offsetof(JDBPCCFKBLH__u_u_c_u_DisplayClass6_1, CS_u_8_u_locals1) == 0x10, "JDBPCCFKBLH__u_u_c_u_DisplayClass6_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(JDBPCCFKBLH__u_u_c_u_DisplayClass6_1, rsp) == 0x18, "JDBPCCFKBLH__u_u_c_u_DisplayClass6_1.rsp offset mismatch");
UNITYSDK_DIAG_POP
