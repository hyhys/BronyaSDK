#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIMCAGPCALM_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC9A0A10)
#define MIMCAGPCALM_U_U_C_U_DISPLAYCLASS42_0_SYNCSNAPSHOT_B_0_OFFSET UNITYSDK_OFFSET(0xC9A1D90)

namespace offsets {
struct MIMCAGPCALM__u_u_c_u_DisplayClass42_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82429u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_snapShot = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_timeStamp = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9A0A10u;
    static constexpr ::std::uintptr_t kRva_m_SyncSnapShot_b_u_0 = 0xC9A1D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIMCAGPCALM__u_u_c_u_DisplayClass42_0_TypeDefinitionIndex = 82429u;
#pragma pack(push, 1)
class MIMCAGPCALM__u_u_c_u_DisplayClass42_0 : public ::Il2CppObject {
public:
    ::PCBNCBNOAAE* snapShot; // 0x10
    ::MIMCAGPCALM* u_u_4_u_this; // 0x18
    ::System::UInt64 timeStamp; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9A0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_U_U_C_U_DISPLAYCLASS42_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncSnapShot_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncSnapShot_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC9A1D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncSnapShot>b__0"; using Fn = Fn_m_SyncSnapShot_b_u_0; };
    ::System::Void m_SyncSnapShot_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMCAGPCALM_U_U_C_U_DISPLAYCLASS42_0_SYNCSNAPSHOT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMCAGPCALM_U_U_C_U_DISPLAYCLASS42_0_SYNCSNAPSHOT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIMCAGPCALM__u_u_c_u_DisplayClass42_0) == 0x28, "MIMCAGPCALM__u_u_c_u_DisplayClass42_0 size mismatch");
static_assert(offsetof(MIMCAGPCALM__u_u_c_u_DisplayClass42_0, snapShot) == 0x10, "MIMCAGPCALM__u_u_c_u_DisplayClass42_0.snapShot offset mismatch");
static_assert(offsetof(MIMCAGPCALM__u_u_c_u_DisplayClass42_0, u_u_4_u_this) == 0x18, "MIMCAGPCALM__u_u_c_u_DisplayClass42_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MIMCAGPCALM__u_u_c_u_DisplayClass42_0, timeStamp) == 0x20, "MIMCAGPCALM__u_u_c_u_DisplayClass42_0.timeStamp offset mismatch");
UNITYSDK_DIAG_POP
