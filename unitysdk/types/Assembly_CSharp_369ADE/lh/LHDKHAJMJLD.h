#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LHDKHAJMJLD_CTOR_OFFSET UNITYSDK_OFFSET(0xC69FA20)
#define LHDKHAJMJLD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC69FA30)
#define LHDKHAJMJLD_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC69FA70)
#define LHDKHAJMJLD_OFDPBELBBCB_OFFSET UNITYSDK_OFFSET(0xC69FAC0)
#define LHDKHAJMJLD_EGBKLPJMFPI_OFFSET UNITYSDK_OFFSET(0xC69FB50)
#define LHDKHAJMJLD_ELLBBKJFDFI_OFFSET UNITYSDK_OFFSET(0xC69FBF0)
#define LHDKHAJMJLD_FJHEAGHANNL_OFFSET UNITYSDK_OFFSET(0xC69FC80)
#define LHDKHAJMJLD_JAPGDOHBGGE_OFFSET UNITYSDK_OFFSET(0xC69FD00)
#define LHDKHAJMJLD_IMGCJAEDHJF_OFFSET UNITYSDK_OFFSET(0xC69FDA0)
#define LHDKHAJMJLD_PBBGECIINAM_OFFSET UNITYSDK_OFFSET(0xC69FE40)
#define LHDKHAJMJLD_MPJHFAHDDDD_OFFSET UNITYSDK_OFFSET(0xC69FEE0)

namespace offsets {
struct LHDKHAJMJLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80200u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC69FA20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC69FA30u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC69FA70u;
    static constexpr ::std::uintptr_t kRva_OFDPBELBBCB = 0xC69FAC0u;
    static constexpr ::std::uintptr_t kRva_EGBKLPJMFPI = 0xC69FB50u;
    static constexpr ::std::uintptr_t kRva_ELLBBKJFDFI = 0xC69FBF0u;
    static constexpr ::std::uintptr_t kRva_FJHEAGHANNL = 0xC69FC80u;
    static constexpr ::std::uintptr_t kRva_JAPGDOHBGGE = 0xC69FD00u;
    static constexpr ::std::uintptr_t kRva_IMGCJAEDHJF = 0xC69FDA0u;
    static constexpr ::std::uintptr_t kRva_PBBGECIINAM = 0xC69FE40u;
    static constexpr ::std::uintptr_t kRva_MPJHFAHDDDD = 0xC69FEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHDKHAJMJLD_TypeDefinitionIndex = 80200u;
#pragma pack(push, 1)
class LHDKHAJMJLD : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDoingRoundData* APPIHABBCGK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChimeraDoingRoundData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC69FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChimeraDoingRoundData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDKHAJMJLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDoingRoundData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDKHAJMJLD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC69FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDKHAJMJLD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDKHAJMJLD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC69FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDKHAJMJLD_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDKHAJMJLD_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFDPBELBBCB = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_OFDPBELBBCB { static constexpr ::std::uintptr_t rva = 0xC69FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFDPBELBBCB"; using Fn = Fn_OFDPBELBBCB; };
    ::System::Void OFDPBELBBCB(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDKHAJMJLD_OFDPBELBBCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDKHAJMJLD_OFDPBELBBCB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EGBKLPJMFPI = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_EGBKLPJMFPI { static constexpr ::std::uintptr_t rva = 0xC69FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGBKLPJMFPI"; using Fn = Fn_EGBKLPJMFPI; };
    ::System::Void EGBKLPJMFPI(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDKHAJMJLD_EGBKLPJMFPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDKHAJMJLD_EGBKLPJMFPI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ELLBBKJFDFI = ::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_ELLBBKJFDFI { static constexpr ::std::uintptr_t rva = 0xC69FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELLBBKJFDFI"; using Fn = Fn_ELLBBKJFDFI; };
    ::System::Void ELLBBKJFDFI(::System::UInt32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDKHAJMJLD_ELLBBKJFDFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDKHAJMJLD_ELLBBKJFDFI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FJHEAGHANNL = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FJHEAGHANNL { static constexpr ::std::uintptr_t rva = 0xC69FC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJHEAGHANNL"; using Fn = Fn_FJHEAGHANNL; };
    ::System::Void FJHEAGHANNL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDKHAJMJLD_FJHEAGHANNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDKHAJMJLD_FJHEAGHANNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JAPGDOHBGGE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JAPGDOHBGGE { static constexpr ::std::uintptr_t rva = 0xC69FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAPGDOHBGGE"; using Fn = Fn_JAPGDOHBGGE; };
    ::System::Void JAPGDOHBGGE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDKHAJMJLD_JAPGDOHBGGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDKHAJMJLD_JAPGDOHBGGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMGCJAEDHJF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IMGCJAEDHJF { static constexpr ::std::uintptr_t rva = 0xC69FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMGCJAEDHJF"; using Fn = Fn_IMGCJAEDHJF; };
    ::System::Void IMGCJAEDHJF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDKHAJMJLD_IMGCJAEDHJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDKHAJMJLD_IMGCJAEDHJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBBGECIINAM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PBBGECIINAM { static constexpr ::std::uintptr_t rva = 0xC69FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBBGECIINAM"; using Fn = Fn_PBBGECIINAM; };
    ::System::Void PBBGECIINAM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDKHAJMJLD_PBBGECIINAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDKHAJMJLD_PBBGECIINAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPJHFAHDDDD = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MPJHFAHDDDD { static constexpr ::std::uintptr_t rva = 0xC69FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPJHFAHDDDD"; using Fn = Fn_MPJHFAHDDDD; };
    ::System::Void MPJHFAHDDDD(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHDKHAJMJLD_MPJHFAHDDDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHDKHAJMJLD_MPJHFAHDDDD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHDKHAJMJLD) == 0x18, "LHDKHAJMJLD size mismatch");
static_assert(offsetof(LHDKHAJMJLD, APPIHABBCGK) == 0x10, "LHDKHAJMJLD.APPIHABBCGK offset mismatch");
UNITYSDK_DIAG_POP
