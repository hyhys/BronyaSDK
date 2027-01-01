#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APLNKIAIFEA_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1769A680)
#define APLNKIAIFEA_U_U_C_U_DISPLAYCLASS19_0_SHOWNEWDEVELOPTARGETDIALOGASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x1769A950)

namespace offsets {
struct APLNKIAIFEA__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87264u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1769A680u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowNewDevelopTargetDialogAsync_b_u_0 = 0x1769A950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APLNKIAIFEA__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 87264u;
#pragma pack(push, 1)
class APLNKIAIFEA__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* promise; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1769A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APLNKIAIFEA_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APLNKIAIFEA_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowNewDevelopTargetDialogAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowNewDevelopTargetDialogAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1769A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowNewDevelopTargetDialogAsync>b__0"; using Fn = Fn_u_u_ShowNewDevelopTargetDialogAsync_b_u_0; };
    ::System::Void u_u_ShowNewDevelopTargetDialogAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APLNKIAIFEA_U_U_C_U_DISPLAYCLASS19_0_SHOWNEWDEVELOPTARGETDIALOGASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APLNKIAIFEA_U_U_C_U_DISPLAYCLASS19_0_SHOWNEWDEVELOPTARGETDIALOGASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APLNKIAIFEA__u_u_c_u_DisplayClass19_0) == 0x18, "APLNKIAIFEA__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(APLNKIAIFEA__u_u_c_u_DisplayClass19_0, promise) == 0x10, "APLNKIAIFEA__u_u_c_u_DisplayClass19_0.promise offset mismatch");
UNITYSDK_DIAG_POP
