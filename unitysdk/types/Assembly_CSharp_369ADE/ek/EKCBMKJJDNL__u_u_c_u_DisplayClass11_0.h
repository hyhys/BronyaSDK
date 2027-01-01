#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKCBMKJJDNL_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16F05990)
#define EKCBMKJJDNL_U_U_C_U_DISPLAYCLASS11_0_DORELOADALL_B_0_OFFSET UNITYSDK_OFFSET(0x16F05E50)

namespace offsets {
struct EKCBMKJJDNL__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75316u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_dataList = 0x18u;
    static constexpr ::std::size_t kField_i = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F05990u;
    static constexpr ::std::uintptr_t kRva_u_u_DoReloadAll_b_u_0 = 0x16F05E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKCBMKJJDNL__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 75316u;
#pragma pack(push, 1)
class EKCBMKJJDNL__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::Il2CppList<::IOIIFAENPNH*>* dataList; // 0x18
    ::System::Int32 i; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F05990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKCBMKJJDNL_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKCBMKJJDNL_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_DoReloadAll_b_u_0 = ::System::Boolean (*)(void*, ::FDOICPJGACI*, const ::MethodInfo*);
    struct Hook_u_u_DoReloadAll_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16F05E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_DoReloadAll>b__0"; using Fn = Fn_u_u_DoReloadAll_b_u_0; };
    ::System::Boolean u_u_DoReloadAll_b_u_0(::FDOICPJGACI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKCBMKJJDNL_U_U_C_U_DISPLAYCLASS11_0_DORELOADALL_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FDOICPJGACI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKCBMKJJDNL_U_U_C_U_DISPLAYCLASS11_0_DORELOADALL_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKCBMKJJDNL__u_u_c_u_DisplayClass11_0) == 0x28, "EKCBMKJJDNL__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(EKCBMKJJDNL__u_u_c_u_DisplayClass11_0, u_u_9_u_0) == 0x10, "EKCBMKJJDNL__u_u_c_u_DisplayClass11_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(EKCBMKJJDNL__u_u_c_u_DisplayClass11_0, dataList) == 0x18, "EKCBMKJJDNL__u_u_c_u_DisplayClass11_0.dataList offset mismatch");
static_assert(offsetof(EKCBMKJJDNL__u_u_c_u_DisplayClass11_0, i) == 0x20, "EKCBMKJJDNL__u_u_c_u_DisplayClass11_0.i offset mismatch");
UNITYSDK_DIAG_POP
