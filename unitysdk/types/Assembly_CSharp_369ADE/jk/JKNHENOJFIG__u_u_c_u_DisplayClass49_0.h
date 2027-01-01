#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKNHENOJFIG_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC13E730)
#define JKNHENOJFIG_U_U_C_U_DISPLAYCLASS49_0_APPLYPREMATCHTRACKINFO_B_0_OFFSET UNITYSDK_OFFSET(0xC13EAD0)

namespace offsets {
struct JKNHENOJFIG__u_u_c_u_DisplayClass49_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87168u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_info = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC13E730u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyPreMatchTrackInfo_b_u_0 = 0xC13EAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKNHENOJFIG__u_u_c_u_DisplayClass49_0_TypeDefinitionIndex = 87168u;
#pragma pack(push, 1)
class JKNHENOJFIG__u_u_c_u_DisplayClass49_0 : public ::Il2CppObject {
public:
    ::LBKFMPEMAJF* info; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC13E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNHENOJFIG_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNHENOJFIG_U_U_C_U_DISPLAYCLASS49_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyPreMatchTrackInfo_b_u_0 = ::System::Boolean (*)(void*, ::AJPBKMBIGNC*, const ::MethodInfo*);
    struct Hook_u_u_ApplyPreMatchTrackInfo_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC13EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyPreMatchTrackInfo>b__0"; using Fn = Fn_u_u_ApplyPreMatchTrackInfo_b_u_0; };
    ::System::Boolean u_u_ApplyPreMatchTrackInfo_b_u_0(::AJPBKMBIGNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNHENOJFIG_U_U_C_U_DISPLAYCLASS49_0_APPLYPREMATCHTRACKINFO_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AJPBKMBIGNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNHENOJFIG_U_U_C_U_DISPLAYCLASS49_0_APPLYPREMATCHTRACKINFO_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKNHENOJFIG__u_u_c_u_DisplayClass49_0) == 0x18, "JKNHENOJFIG__u_u_c_u_DisplayClass49_0 size mismatch");
static_assert(offsetof(JKNHENOJFIG__u_u_c_u_DisplayClass49_0, info) == 0x10, "JKNHENOJFIG__u_u_c_u_DisplayClass49_0.info offset mismatch");
UNITYSDK_DIAG_POP
