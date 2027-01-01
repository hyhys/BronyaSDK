#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJHGBANLEIC_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC3E0840)

namespace offsets {
struct KJHGBANLEIC__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62007u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_iRequest = 0x10u;
    static constexpr ::std::size_t kField_totalCount = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3E0840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJHGBANLEIC__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 62007u;
#pragma pack(push, 1)
class KJHGBANLEIC__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::System::Int32 iRequest; // 0x10
    ::System::Int32 totalCount; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3E0840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHGBANLEIC_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHGBANLEIC_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJHGBANLEIC__u_u_c_u_DisplayClass21_0) == 0x18, "KJHGBANLEIC__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(KJHGBANLEIC__u_u_c_u_DisplayClass21_0, iRequest) == 0x10, "KJHGBANLEIC__u_u_c_u_DisplayClass21_0.iRequest offset mismatch");
static_assert(offsetof(KJHGBANLEIC__u_u_c_u_DisplayClass21_0, totalCount) == 0x14, "KJHGBANLEIC__u_u_c_u_DisplayClass21_0.totalCount offset mismatch");
UNITYSDK_DIAG_POP
