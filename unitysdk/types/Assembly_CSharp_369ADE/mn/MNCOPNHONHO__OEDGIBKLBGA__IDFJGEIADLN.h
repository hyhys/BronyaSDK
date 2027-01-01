#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_CTOR_OFFSET UNITYSDK_OFFSET(0xCA57960)
#define MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_GET_REASON_OFFSET UNITYSDK_OFFSET(0xCA57A20)
#define MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xCA57A30)
#define MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xCA57A40)
#define MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_GET_SETCOLLIDERFLAG_OFFSET UNITYSDK_OFFSET(0xCA57A50)
#define MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_SET_SETCOLLIDERFLAG_OFFSET UNITYSDK_OFFSET(0xCA57A60)
#define MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_FDNKPDJKMAL_OFFSET UNITYSDK_OFFSET(0xCA56FD0)
#define MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_NBLADDNNAGJ_OFFSET UNITYSDK_OFFSET(0xCA572B0)
#define MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_HPKIIJEGDLP_OFFSET UNITYSDK_OFFSET(0xCA57880)

namespace offsets {
struct MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80262u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Reason_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_ELEGHCFHEMA = 0x14u;
    static constexpr ::std::size_t kField_JLLLCKMMNED = 0x18u;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_JDFDHGPENJD = 0x20u;
    static constexpr ::std::size_t kField_MJCIPPMIDBE = 0x24u;
    static constexpr ::std::size_t kField_m_SetColliderFlag_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA57960u;
    static constexpr ::std::uintptr_t kRva_get_Reason = 0xCA57A20u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xCA57A30u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0xCA57A40u;
    static constexpr ::std::uintptr_t kRva_get_SetColliderFlag = 0xCA57A50u;
    static constexpr ::std::uintptr_t kRva_set_SetColliderFlag = 0xCA57A60u;
    static constexpr ::std::uintptr_t kRva_FDNKPDJKMAL = 0xCA56FD0u;
    static constexpr ::std::uintptr_t kRva_NBLADDNNAGJ = 0xCA572B0u;
    static constexpr ::std::uintptr_t kRva_HPKIIJEGDLP = 0xCA57880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN_TypeDefinitionIndex = 80262u;
#pragma pack(push, 1)
class MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN : public ::Il2CppObject {
public:
    ::System::UInt32 m_Reason_k_u_BackingField; // 0x10
    ::System::Single ELEGHCFHEMA; // 0x14
    ::System::Single JLLLCKMMNED; // 0x18
    ::System::Single m_Value_k_u_BackingField; // 0x1C
    ::System::Single JDFDHGPENJD; // 0x20
    ::System::Single MJCIPPMIDBE; // 0x24
    ::System::Boolean m_SetColliderFlag_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA57960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Reason = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reason { static constexpr ::std::uintptr_t rva = 0xCA57A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reason"; using Fn = Fn_get_Reason; };
    ::System::UInt32 get_Reason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_GET_REASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_GET_REASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xCA57A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::Single get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0xCA57A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SetColliderFlag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SetColliderFlag { static constexpr ::std::uintptr_t rva = 0xCA57A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SetColliderFlag"; using Fn = Fn_get_SetColliderFlag; };
    ::System::Boolean get_SetColliderFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_GET_SETCOLLIDERFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_GET_SETCOLLIDERFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SetColliderFlag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SetColliderFlag { static constexpr ::std::uintptr_t rva = 0xCA57A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SetColliderFlag"; using Fn = Fn_set_SetColliderFlag; };
    ::System::Void set_SetColliderFlag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_SET_SETCOLLIDERFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_SET_SETCOLLIDERFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDNKPDJKMAL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FDNKPDJKMAL { static constexpr ::std::uintptr_t rva = 0xCA56FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDNKPDJKMAL"; using Fn = Fn_FDNKPDJKMAL; };
    ::System::Boolean FDNKPDJKMAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_FDNKPDJKMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_FDNKPDJKMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NBLADDNNAGJ = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NBLADDNNAGJ { static constexpr ::std::uintptr_t rva = 0xCA572B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBLADDNNAGJ"; using Fn = Fn_NBLADDNNAGJ; };
    ::System::Void NBLADDNNAGJ(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_NBLADDNNAGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_NBLADDNNAGJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HPKIIJEGDLP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HPKIIJEGDLP { static constexpr ::std::uintptr_t rva = 0xCA57880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPKIIJEGDLP"; using Fn = Fn_HPKIIJEGDLP; };
    ::System::Void HPKIIJEGDLP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_HPKIIJEGDLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNCOPNHONHO_OEDGIBKLBGA_IDFJGEIADLN_HPKIIJEGDLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN) == 0x30, "MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN size mismatch");
static_assert(offsetof(MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN, m_Reason_k_u_BackingField) == 0x10, "MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN.m_Reason_k_u_BackingField offset mismatch");
static_assert(offsetof(MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN, ELEGHCFHEMA) == 0x14, "MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN.ELEGHCFHEMA offset mismatch");
static_assert(offsetof(MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN, JLLLCKMMNED) == 0x18, "MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN.JLLLCKMMNED offset mismatch");
static_assert(offsetof(MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN, m_Value_k_u_BackingField) == 0x1C, "MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN, JDFDHGPENJD) == 0x20, "MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN.JDFDHGPENJD offset mismatch");
static_assert(offsetof(MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN, MJCIPPMIDBE) == 0x24, "MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN.MJCIPPMIDBE offset mismatch");
static_assert(offsetof(MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN, m_SetColliderFlag_k_u_BackingField) == 0x28, "MNCOPNHONHO__OEDGIBKLBGA__IDFJGEIADLN.m_SetColliderFlag_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
