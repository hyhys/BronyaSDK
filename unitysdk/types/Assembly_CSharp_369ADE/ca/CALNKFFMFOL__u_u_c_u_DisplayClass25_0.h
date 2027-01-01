#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CALNKFFMFOL_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD53C220)
#define CALNKFFMFOL_U_U_C_U_DISPLAYCLASS25_0_STARTUPDATEPRE_B_0_OFFSET UNITYSDK_OFFSET(0xD53D6B0)

namespace offsets {
struct CALNKFFMFOL__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63712u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_haveDownloadedFullAssets = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD53C220u;
    static constexpr ::std::uintptr_t kRva_u_u_StartUpdatePre_b_u_0 = 0xD53D6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CALNKFFMFOL__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 63712u;
#pragma pack(push, 1)
class CALNKFFMFOL__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::CALNKFFMFOL* u_u_4_u_this; // 0x10
    ::System::Boolean haveDownloadedFullAssets; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD53C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALNKFFMFOL_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALNKFFMFOL_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_StartUpdatePre_b_u_0 = ::System::Void (*)(void*, ::BOFJHGFAJBN*, const ::MethodInfo*);
    struct Hook_u_u_StartUpdatePre_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD53D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_StartUpdatePre>b__0"; using Fn = Fn_u_u_StartUpdatePre_b_u_0; };
    ::System::Void u_u_StartUpdatePre_b_u_0(::BOFJHGFAJBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CALNKFFMFOL_U_U_C_U_DISPLAYCLASS25_0_STARTUPDATEPRE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOFJHGFAJBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CALNKFFMFOL_U_U_C_U_DISPLAYCLASS25_0_STARTUPDATEPRE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CALNKFFMFOL__u_u_c_u_DisplayClass25_0) == 0x20, "CALNKFFMFOL__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(CALNKFFMFOL__u_u_c_u_DisplayClass25_0, u_u_4_u_this) == 0x10, "CALNKFFMFOL__u_u_c_u_DisplayClass25_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CALNKFFMFOL__u_u_c_u_DisplayClass25_0, haveDownloadedFullAssets) == 0x18, "CALNKFFMFOL__u_u_c_u_DisplayClass25_0.haveDownloadedFullAssets offset mismatch");
UNITYSDK_DIAG_POP
