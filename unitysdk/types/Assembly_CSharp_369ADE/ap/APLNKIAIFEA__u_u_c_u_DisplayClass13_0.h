#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APLNKIAIFEA__KFAIOCOJFEL.h"

#define APLNKIAIFEA_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1769A000)
#define APLNKIAIFEA_U_U_C_U_DISPLAYCLASS13_0_SHOWNEWPARTHINTDIALOGFORDIRECTACQUIREASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x1769A900)

namespace offsets {
struct APLNKIAIFEA__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87263u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_promise = 0x18u;
    static constexpr ::std::size_t kField_syncResult = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1769A000u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowNewPartHintDialogForDirectAcquireAsync_b_u_0 = 0x1769A900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APLNKIAIFEA__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 87263u;
#pragma pack(push, 1)
class APLNKIAIFEA__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::APLNKIAIFEA* u_u_4_u_this; // 0x10
    ::RPG::Client::Promises::Promise* promise; // 0x18
    ::APLNKIAIFEA__KFAIOCOJFEL syncResult; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1769A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APLNKIAIFEA_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APLNKIAIFEA_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowNewPartHintDialogForDirectAcquireAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowNewPartHintDialogForDirectAcquireAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1769A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowNewPartHintDialogForDirectAcquireAsync>b__0"; using Fn = Fn_u_u_ShowNewPartHintDialogForDirectAcquireAsync_b_u_0; };
    ::System::Void u_u_ShowNewPartHintDialogForDirectAcquireAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APLNKIAIFEA_U_U_C_U_DISPLAYCLASS13_0_SHOWNEWPARTHINTDIALOGFORDIRECTACQUIREASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APLNKIAIFEA_U_U_C_U_DISPLAYCLASS13_0_SHOWNEWPARTHINTDIALOGFORDIRECTACQUIREASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APLNKIAIFEA__u_u_c_u_DisplayClass13_0) == 0x30, "APLNKIAIFEA__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(APLNKIAIFEA__u_u_c_u_DisplayClass13_0, u_u_4_u_this) == 0x10, "APLNKIAIFEA__u_u_c_u_DisplayClass13_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(APLNKIAIFEA__u_u_c_u_DisplayClass13_0, promise) == 0x18, "APLNKIAIFEA__u_u_c_u_DisplayClass13_0.promise offset mismatch");
static_assert(offsetof(APLNKIAIFEA__u_u_c_u_DisplayClass13_0, syncResult) == 0x20, "APLNKIAIFEA__u_u_c_u_DisplayClass13_0.syncResult offset mismatch");
UNITYSDK_DIAG_POP
