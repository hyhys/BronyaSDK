#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define KNPIIHHAADL_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4EBD90)
#define KNPIIHHAADL_U_U_C_U_DISPLAYCLASS63_0_CONFIRMASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xC4EE4E0)

namespace offsets {
struct KNPIIHHAADL__u_u_c_u_DisplayClass63_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86653u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_selectedRewardID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4EBD90u;
    static constexpr ::std::uintptr_t kRva_u_u_ConfirmAsync_b_u_0 = 0xC4EE4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNPIIHHAADL__u_u_c_u_DisplayClass63_0_TypeDefinitionIndex = 86653u;
#pragma pack(push, 1)
class KNPIIHHAADL__u_u_c_u_DisplayClass63_0 : public ::Il2CppObject {
public:
    using u_u_ConfirmAsync_b_u_0_d = ::KNPIIHHAADL__u_u_c_u_DisplayClass63_0__u_u_ConfirmAsync_b_u_0_d;
    ::KNPIIHHAADL* u_u_4_u_this; // 0x10
    ::std::uint8_t selectedRewardID[0x8]; // 0x18 (opaque: System.Nullable<System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4EBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNPIIHHAADL_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNPIIHHAADL_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ConfirmAsync_b_u_0 = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_u_u_ConfirmAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC4EE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ConfirmAsync>b__0"; using Fn = Fn_u_u_ConfirmAsync_b_u_0; };
    ::Il2CppObject* u_u_ConfirmAsync_b_u_0(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNPIIHHAADL_U_U_C_U_DISPLAYCLASS63_0_CONFIRMASYNC_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNPIIHHAADL_U_U_C_U_DISPLAYCLASS63_0_CONFIRMASYNC_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNPIIHHAADL__u_u_c_u_DisplayClass63_0) == 0x20, "KNPIIHHAADL__u_u_c_u_DisplayClass63_0 size mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_c_u_DisplayClass63_0, u_u_4_u_this) == 0x10, "KNPIIHHAADL__u_u_c_u_DisplayClass63_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KNPIIHHAADL__u_u_c_u_DisplayClass63_0, selectedRewardID) == 0x18, "KNPIIHHAADL__u_u_c_u_DisplayClass63_0.selectedRewardID offset mismatch");
UNITYSDK_DIAG_POP
