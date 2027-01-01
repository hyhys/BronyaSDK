#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIDFFCDOCEI_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET UNITYSDK_OFFSET(0x177A56C0)
#define HIDFFCDOCEI_U_U_C_U_DISPLAYCLASS35_0_INIT_B_1_OFFSET UNITYSDK_OFFSET(0x177A7520)

namespace offsets {
struct HIDFFCDOCEI__u_u_c_u_DisplayClass35_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88017u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lastStoryHole = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177A56C0u;
    static constexpr ::std::uintptr_t kRva_u_u_Init_b_u_1 = 0x177A7520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIDFFCDOCEI__u_u_c_u_DisplayClass35_0_TypeDefinitionIndex = 88017u;
#pragma pack(push, 1)
class HIDFFCDOCEI__u_u_c_u_DisplayClass35_0 : public ::Il2CppObject {
public:
    ::MPDCILLJHAG* lastStoryHole; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177A56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDFFCDOCEI_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDFFCDOCEI_U_U_C_U_DISPLAYCLASS35_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Init_b_u_1 = ::MPDCILLJHAG* (*)(void*, ::System::Boolean, ::MPDCILLJHAG*, const ::MethodInfo*);
    struct Hook_u_u_Init_b_u_1 { static constexpr ::std::uintptr_t rva = 0x177A7520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Init>b__1"; using Fn = Fn_u_u_Init_b_u_1; };
    ::MPDCILLJHAG* u_u_Init_b_u_1(::System::Boolean a1, ::MPDCILLJHAG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIDFFCDOCEI_U_U_C_U_DISPLAYCLASS35_0_INIT_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MPDCILLJHAG* (*)(void*, ::System::Boolean, ::MPDCILLJHAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIDFFCDOCEI_U_U_C_U_DISPLAYCLASS35_0_INIT_B_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIDFFCDOCEI__u_u_c_u_DisplayClass35_0) == 0x18, "HIDFFCDOCEI__u_u_c_u_DisplayClass35_0 size mismatch");
static_assert(offsetof(HIDFFCDOCEI__u_u_c_u_DisplayClass35_0, lastStoryHole) == 0x10, "HIDFFCDOCEI__u_u_c_u_DisplayClass35_0.lastStoryHole offset mismatch");
UNITYSDK_DIAG_POP
