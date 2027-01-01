#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nj/NJAKEDOMAHA.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define CBBGDCKIKKM_U_U_C_U_DISPLAYCLASS251_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD7BBDC0)
#define CBBGDCKIKKM_U_U_C_U_DISPLAYCLASS251_0_ATTACH_B_0_OFFSET UNITYSDK_OFFSET(0xD7BD7A0)
#define CBBGDCKIKKM_U_U_C_U_DISPLAYCLASS251_0_ATTACH_B_1_OFFSET UNITYSDK_OFFSET(0xD7BD820)

namespace offsets {
struct CBBGDCKIKKM__u_u_c_u_DisplayClass251_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87774u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_gameInstance = 0x18u;
    static constexpr ::std::size_t kField_runtimeSessionID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7BBDC0u;
    static constexpr ::std::uintptr_t kRva_m_Attach_b_u_0 = 0xD7BD7A0u;
    static constexpr ::std::uintptr_t kRva_m_Attach_b_u_1 = 0xD7BD820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBBGDCKIKKM__u_u_c_u_DisplayClass251_0_TypeDefinitionIndex = 87774u;
#pragma pack(push, 1)
class CBBGDCKIKKM__u_u_c_u_DisplayClass251_0 : public ::Il2CppObject {
public:
    ::CBBGDCKIKKM* u_u_4_u_this; // 0x10
    ::DPKGIFLKKJM* gameInstance; // 0x18
    ::System::UInt32 runtimeSessionID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7BBDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_U_U_C_U_DISPLAYCLASS251_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_U_U_C_U_DISPLAYCLASS251_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Attach_b_u_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook_m_Attach_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD7BD7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Attach>b__0"; using Fn = Fn_m_Attach_b_u_0; };
    ::System::Void m_Attach_b_u_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_U_U_C_U_DISPLAYCLASS251_0_ATTACH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_U_U_C_U_DISPLAYCLASS251_0_ATTACH_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Attach_b_u_1 = ::System::Void (*)(void*, ::NJAKEDOMAHA, const ::MethodInfo*);
    struct Hook_m_Attach_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD7BD820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Attach>b__1"; using Fn = Fn_m_Attach_b_u_1; };
    ::System::Void m_Attach_b_u_1(::NJAKEDOMAHA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBBGDCKIKKM_U_U_C_U_DISPLAYCLASS251_0_ATTACH_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJAKEDOMAHA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBBGDCKIKKM_U_U_C_U_DISPLAYCLASS251_0_ATTACH_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBBGDCKIKKM__u_u_c_u_DisplayClass251_0) == 0x28, "CBBGDCKIKKM__u_u_c_u_DisplayClass251_0 size mismatch");
static_assert(offsetof(CBBGDCKIKKM__u_u_c_u_DisplayClass251_0, u_u_4_u_this) == 0x10, "CBBGDCKIKKM__u_u_c_u_DisplayClass251_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CBBGDCKIKKM__u_u_c_u_DisplayClass251_0, gameInstance) == 0x18, "CBBGDCKIKKM__u_u_c_u_DisplayClass251_0.gameInstance offset mismatch");
static_assert(offsetof(CBBGDCKIKKM__u_u_c_u_DisplayClass251_0, runtimeSessionID) == 0x20, "CBBGDCKIKKM__u_u_c_u_DisplayClass251_0.runtimeSessionID offset mismatch");
UNITYSDK_DIAG_POP
