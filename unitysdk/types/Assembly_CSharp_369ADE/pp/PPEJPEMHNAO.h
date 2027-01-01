#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPEJPEMHNAO_CTOR_OFFSET UNITYSDK_OFFSET(0xD4E47B0)
#define PPEJPEMHNAO_GET_ACTIVITY_OFFSET UNITYSDK_OFFSET(0xD4E3F20)
#define PPEJPEMHNAO_SET_ACTIVITY_OFFSET UNITYSDK_OFFSET(0xD4E3F30)
#define PPEJPEMHNAO_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xD4E3F40)
#define PPEJPEMHNAO_SET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xD4E3F50)
#define PPEJPEMHNAO_FAEBJHJNAGJ_OFFSET UNITYSDK_OFFSET(0xD4E3F60)
#define PPEJPEMHNAO_NNEGENNMIAG_OFFSET UNITYSDK_OFFSET(0xD4E3FA0)
#define PPEJPEMHNAO_DKJIOLNFBOP_OFFSET UNITYSDK_OFFSET(0xD4E4030)
#define PPEJPEMHNAO_GBNMEBIGGCD_OFFSET UNITYSDK_OFFSET(0xD4E42D0)
#define PPEJPEMHNAO_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xD4E4340)
#define PPEJPEMHNAO_DPCJFBOODHE_OFFSET UNITYSDK_OFFSET(0xD4E4390)
#define PPEJPEMHNAO_CAALDEMCPPI_OFFSET UNITYSDK_OFFSET(0xD4E4530)
#define PPEJPEMHNAO_GAHHOKHJDLO_OFFSET UNITYSDK_OFFSET(0xD4E45A0)
#define PPEJPEMHNAO_LIEIKAKDLMF_OFFSET UNITYSDK_OFFSET(0xD4E4200)
#define PPEJPEMHNAO_OPCNMCGAGPN_OFFSET UNITYSDK_OFFSET(0xD4E4730)

namespace offsets {
struct PPEJPEMHNAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87112u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Activity_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsInitialized_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4E47B0u;
    static constexpr ::std::uintptr_t kRva_get_Activity = 0xD4E3F20u;
    static constexpr ::std::uintptr_t kRva_set_Activity = 0xD4E3F30u;
    static constexpr ::std::uintptr_t kRva_get_IsInitialized = 0xD4E3F40u;
    static constexpr ::std::uintptr_t kRva_set_IsInitialized = 0xD4E3F50u;
    static constexpr ::std::uintptr_t kRva_FAEBJHJNAGJ = 0xD4E3F60u;
    static constexpr ::std::uintptr_t kRva_NNEGENNMIAG = 0xD4E3FA0u;
    static constexpr ::std::uintptr_t kRva_DKJIOLNFBOP = 0xD4E4030u;
    static constexpr ::std::uintptr_t kRva_GBNMEBIGGCD = 0xD4E42D0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xD4E4340u;
    static constexpr ::std::uintptr_t kRva_DPCJFBOODHE = 0xD4E4390u;
    static constexpr ::std::uintptr_t kRva_CAALDEMCPPI = 0xD4E4530u;
    static constexpr ::std::uintptr_t kRva_GAHHOKHJDLO = 0xD4E45A0u;
    static constexpr ::std::uintptr_t kRva_LIEIKAKDLMF = 0xD4E4200u;
    static constexpr ::std::uintptr_t kRva_OPCNMCGAGPN = 0xD4E4730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPEJPEMHNAO_TypeDefinitionIndex = 87112u;
#pragma pack(push, 1)
class PPEJPEMHNAO : public ::Il2CppObject {
public:
    ::HJHMDGBLPMK* m_Activity_k_u_BackingField; // 0x10
    ::System::Boolean m_IsInitialized_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4E47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEJPEMHNAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEJPEMHNAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Activity = ::HJHMDGBLPMK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Activity { static constexpr ::std::uintptr_t rva = 0xD4E3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Activity"; using Fn = Fn_get_Activity; };
    ::HJHMDGBLPMK* get_Activity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEJPEMHNAO_GET_ACTIVITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJHMDGBLPMK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEJPEMHNAO_GET_ACTIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Activity = ::System::Void (*)(void*, ::HJHMDGBLPMK*, const ::MethodInfo*);
    struct Hook_set_Activity { static constexpr ::std::uintptr_t rva = 0xD4E3F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Activity"; using Fn = Fn_set_Activity; };
    ::System::Void set_Activity(::HJHMDGBLPMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEJPEMHNAO_SET_ACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJHMDGBLPMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEJPEMHNAO_SET_ACTIVITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInitialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitialized { static constexpr ::std::uintptr_t rva = 0xD4E3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInitialized"; using Fn = Fn_get_IsInitialized; };
    ::System::Boolean get_IsInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEJPEMHNAO_GET_ISINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEJPEMHNAO_GET_ISINITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInitialized = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInitialized { static constexpr ::std::uintptr_t rva = 0xD4E3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInitialized"; using Fn = Fn_set_IsInitialized; };
    ::System::Void set_IsInitialized(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEJPEMHNAO_SET_ISINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEJPEMHNAO_SET_ISINITIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAEBJHJNAGJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FAEBJHJNAGJ { static constexpr ::std::uintptr_t rva = 0xD4E3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAEBJHJNAGJ"; using Fn = Fn_FAEBJHJNAGJ; };
    ::System::Boolean FAEBJHJNAGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEJPEMHNAO_FAEBJHJNAGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEJPEMHNAO_FAEBJHJNAGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNEGENNMIAG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NNEGENNMIAG { static constexpr ::std::uintptr_t rva = 0xD4E3FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNEGENNMIAG"; using Fn = Fn_NNEGENNMIAG; };
    ::System::Boolean NNEGENNMIAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEJPEMHNAO_NNEGENNMIAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEJPEMHNAO_NNEGENNMIAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKJIOLNFBOP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DKJIOLNFBOP { static constexpr ::std::uintptr_t rva = 0xD4E4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKJIOLNFBOP"; using Fn = Fn_DKJIOLNFBOP; };
    ::System::Boolean DKJIOLNFBOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEJPEMHNAO_DKJIOLNFBOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEJPEMHNAO_DKJIOLNFBOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBNMEBIGGCD = ::System::UInt32 (*)(void*, ::IIFHKNIBAFH*, const ::MethodInfo*);
    struct Hook_GBNMEBIGGCD { static constexpr ::std::uintptr_t rva = 0xD4E42D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBNMEBIGGCD"; using Fn = Fn_GBNMEBIGGCD; };
    ::System::UInt32 GBNMEBIGGCD(::IIFHKNIBAFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEJPEMHNAO_GBNMEBIGGCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::IIFHKNIBAFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEJPEMHNAO_GBNMEBIGGCD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xD4E4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEJPEMHNAO_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEJPEMHNAO_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPCJFBOODHE = ::System::Void (*)(void*, ::JNNPOLGAAHB*, const ::MethodInfo*);
    struct Hook_DPCJFBOODHE { static constexpr ::std::uintptr_t rva = 0xD4E4390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPCJFBOODHE"; using Fn = Fn_DPCJFBOODHE; };
    ::System::Void DPCJFBOODHE(::JNNPOLGAAHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEJPEMHNAO_DPCJFBOODHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNNPOLGAAHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEJPEMHNAO_DPCJFBOODHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAALDEMCPPI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CAALDEMCPPI { static constexpr ::std::uintptr_t rva = 0xD4E4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAALDEMCPPI"; using Fn = Fn_CAALDEMCPPI; };
    ::System::Void CAALDEMCPPI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEJPEMHNAO_CAALDEMCPPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEJPEMHNAO_CAALDEMCPPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAHHOKHJDLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAHHOKHJDLO { static constexpr ::std::uintptr_t rva = 0xD4E45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAHHOKHJDLO"; using Fn = Fn_GAHHOKHJDLO; };
    ::System::Void GAHHOKHJDLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEJPEMHNAO_GAHHOKHJDLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEJPEMHNAO_GAHHOKHJDLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIEIKAKDLMF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LIEIKAKDLMF { static constexpr ::std::uintptr_t rva = 0xD4E4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIEIKAKDLMF"; using Fn = Fn_LIEIKAKDLMF; };
    ::System::UInt32 LIEIKAKDLMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEJPEMHNAO_LIEIKAKDLMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEJPEMHNAO_LIEIKAKDLMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OPCNMCGAGPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPCNMCGAGPN { static constexpr ::std::uintptr_t rva = 0xD4E4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPCNMCGAGPN"; using Fn = Fn_OPCNMCGAGPN; };
    ::System::Void OPCNMCGAGPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPEJPEMHNAO_OPCNMCGAGPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPEJPEMHNAO_OPCNMCGAGPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPEJPEMHNAO) == 0x20, "PPEJPEMHNAO size mismatch");
static_assert(offsetof(PPEJPEMHNAO, m_Activity_k_u_BackingField) == 0x10, "PPEJPEMHNAO.m_Activity_k_u_BackingField offset mismatch");
static_assert(offsetof(PPEJPEMHNAO, m_IsInitialized_k_u_BackingField) == 0x18, "PPEJPEMHNAO.m_IsInitialized_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
