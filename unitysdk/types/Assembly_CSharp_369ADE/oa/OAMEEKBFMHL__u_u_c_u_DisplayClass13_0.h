#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAMEEKBFMHL_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDF3930)
#define OAMEEKBFMHL_U_U_C_U_DISPLAYCLASS13_0_STARTDOWNLOADPATCH_B_0_OFFSET UNITYSDK_OFFSET(0xCDF4630)

namespace offsets {
struct OAMEEKBFMHL__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79195u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_revision = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDF3930u;
    static constexpr ::std::uintptr_t kRva_m_StartDownloadPatch_b_u_0 = 0xCDF4630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAMEEKBFMHL__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 79195u;
#pragma pack(push, 1)
class OAMEEKBFMHL__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::OAMEEKBFMHL* u_u_4_u_this; // 0x10
    ::System::UInt32 revision; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDF3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAMEEKBFMHL_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAMEEKBFMHL_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartDownloadPatch_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, ::NKMIDHGFCDI*, const ::MethodInfo*);
    struct Hook_m_StartDownloadPatch_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDF4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartDownloadPatch>b__0"; using Fn = Fn_m_StartDownloadPatch_b_u_0; };
    ::System::Void m_StartDownloadPatch_b_u_0(::System::Boolean a1, ::NKMIDHGFCDI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAMEEKBFMHL_U_U_C_U_DISPLAYCLASS13_0_STARTDOWNLOADPATCH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::NKMIDHGFCDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAMEEKBFMHL_U_U_C_U_DISPLAYCLASS13_0_STARTDOWNLOADPATCH_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAMEEKBFMHL__u_u_c_u_DisplayClass13_0) == 0x20, "OAMEEKBFMHL__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(OAMEEKBFMHL__u_u_c_u_DisplayClass13_0, u_u_4_u_this) == 0x10, "OAMEEKBFMHL__u_u_c_u_DisplayClass13_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OAMEEKBFMHL__u_u_c_u_DisplayClass13_0, revision) == 0x18, "OAMEEKBFMHL__u_u_c_u_DisplayClass13_0.revision offset mismatch");
UNITYSDK_DIAG_POP
