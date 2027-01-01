#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKOBHMFCKJH_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCACC960)
#define BKOBHMFCKJH_U_U_C_U_DISPLAYCLASS2_0_POSTEVENT_B_0_OFFSET UNITYSDK_OFFSET(0xCACD5C0)

namespace offsets {
struct BKOBHMFCKJH__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81738u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_evt = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_context = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCACC960u;
    static constexpr ::std::uintptr_t kRva_m_PostEvent_b_u_0 = 0xCACD5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKOBHMFCKJH__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 81738u;
#pragma pack(push, 1)
class BKOBHMFCKJH__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::MGEHMMODJHE* evt; // 0x10
    ::BKOBHMFCKJH* u_u_4_u_this; // 0x18
    ::BEFFANHAGFG* context; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCACC960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOBHMFCKJH_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOBHMFCKJH_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PostEvent_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PostEvent_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCACD5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PostEvent>b__0"; using Fn = Fn_m_PostEvent_b_u_0; };
    ::System::Void m_PostEvent_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKOBHMFCKJH_U_U_C_U_DISPLAYCLASS2_0_POSTEVENT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKOBHMFCKJH_U_U_C_U_DISPLAYCLASS2_0_POSTEVENT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKOBHMFCKJH__u_u_c_u_DisplayClass2_0) == 0x28, "BKOBHMFCKJH__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(BKOBHMFCKJH__u_u_c_u_DisplayClass2_0, evt) == 0x10, "BKOBHMFCKJH__u_u_c_u_DisplayClass2_0.evt offset mismatch");
static_assert(offsetof(BKOBHMFCKJH__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x18, "BKOBHMFCKJH__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BKOBHMFCKJH__u_u_c_u_DisplayClass2_0, context) == 0x20, "BKOBHMFCKJH__u_u_c_u_DisplayClass2_0.context offset mismatch");
UNITYSDK_DIAG_POP
