#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFNNPOOOBBD_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC9435D0)
#define MFNNPOOOBBD_U_U_C_U_DISPLAYCLASS11_0_SUBMITORDER_B_0_OFFSET UNITYSDK_OFFSET(0xC944F40)

namespace offsets {
struct MFNNPOOOBBD__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84934u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_productStats = 0x18u;
    static constexpr ::std::size_t kField_orderID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9435D0u;
    static constexpr ::std::uintptr_t kRva_m_SubmitOrder_b_u_0 = 0xC944F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFNNPOOOBBD__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 84934u;
#pragma pack(push, 1)
class MFNNPOOOBBD__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::MFNNPOOOBBD* u_u_4_u_this; // 0x10
    ::AKMFECNJFBG* productStats; // 0x18
    ::System::UInt32 orderID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9435D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNNPOOOBBD_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNNPOOOBBD_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SubmitOrder_b_u_0 = ::Il2CppObject* (*)(void*, ::AOBDHCFGGBH*, const ::MethodInfo*);
    struct Hook_m_SubmitOrder_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC944F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SubmitOrder>b__0"; using Fn = Fn_m_SubmitOrder_b_u_0; };
    ::Il2CppObject* m_SubmitOrder_b_u_0(::AOBDHCFGGBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFNNPOOOBBD_U_U_C_U_DISPLAYCLASS11_0_SUBMITORDER_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::AOBDHCFGGBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFNNPOOOBBD_U_U_C_U_DISPLAYCLASS11_0_SUBMITORDER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFNNPOOOBBD__u_u_c_u_DisplayClass11_0) == 0x28, "MFNNPOOOBBD__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(MFNNPOOOBBD__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x10, "MFNNPOOOBBD__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MFNNPOOOBBD__u_u_c_u_DisplayClass11_0, productStats) == 0x18, "MFNNPOOOBBD__u_u_c_u_DisplayClass11_0.productStats offset mismatch");
static_assert(offsetof(MFNNPOOOBBD__u_u_c_u_DisplayClass11_0, orderID) == 0x20, "MFNNPOOOBBD__u_u_c_u_DisplayClass11_0.orderID offset mismatch");
UNITYSDK_DIAG_POP
