#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KJHGBANLEIC_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC3E3000)
#define KJHGBANLEIC_U_U_C_U_DISPLAYCLASS30_0_SENDITEMSUCCEED_B_0_OFFSET UNITYSDK_OFFSET(0xC3E7790)

namespace offsets {
struct KJHGBANLEIC__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62012u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_progress = 0x10u;
    static constexpr ::std::size_t kField_item = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3E3000u;
    static constexpr ::std::uintptr_t kRva_u_u_SendItemSucceed_b_u_0 = 0xC3E7790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJHGBANLEIC__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 62012u;
#pragma pack(push, 1)
class KJHGBANLEIC__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::HGCEOEHGPPE* progress; // 0x10
    ::EGEJIOKOFOF* item; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3E3000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHGBANLEIC_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHGBANLEIC_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SendItemSucceed_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SendItemSucceed_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC3E7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SendItemSucceed>b__0"; using Fn = Fn_u_u_SendItemSucceed_b_u_0; };
    ::System::Void u_u_SendItemSucceed_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHGBANLEIC_U_U_C_U_DISPLAYCLASS30_0_SENDITEMSUCCEED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHGBANLEIC_U_U_C_U_DISPLAYCLASS30_0_SENDITEMSUCCEED_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJHGBANLEIC__u_u_c_u_DisplayClass30_0) == 0x20, "KJHGBANLEIC__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(KJHGBANLEIC__u_u_c_u_DisplayClass30_0, progress) == 0x10, "KJHGBANLEIC__u_u_c_u_DisplayClass30_0.progress offset mismatch");
static_assert(offsetof(KJHGBANLEIC__u_u_c_u_DisplayClass30_0, item) == 0x18, "KJHGBANLEIC__u_u_c_u_DisplayClass30_0.item offset mismatch");
UNITYSDK_DIAG_POP
