#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLNPACFAKHD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDBC550)
#define BLNPACFAKHD_PAIBLOBKMKH_OFFSET UNITYSDK_OFFSET(0x1FDBC4B0)
#define BLNPACFAKHD_PDBMMICONOF_OFFSET UNITYSDK_OFFSET(0x1FDBC4C0)
#define BLNPACFAKHD_PEFLJDOKOIL_OFFSET UNITYSDK_OFFSET(0x1FDBC4F0)
#define BLNPACFAKHD_NDFCJNAMFJG_OFFSET UNITYSDK_OFFSET(0x1FDBC520)
#define BLNPACFAKHD_MJEODHKPKEB_OFFSET UNITYSDK_OFFSET(0x1FDBC580)
#define BLNPACFAKHD_MGPPPONDBFJ_OFFSET UNITYSDK_OFFSET(0x1FDBC640)
#define BLNPACFAKHD_LAFBAEKPGCL_OFFSET UNITYSDK_OFFSET(0x1FDBC770)
#define BLNPACFAKHD_EEHHLNDAJOC_OFFSET UNITYSDK_OFFSET(0x1FDBC900)
#define BLNPACFAKHD_CNENKBFFPDC_OFFSET UNITYSDK_OFFSET(0x1FDBCA30)

namespace offsets {
struct BLNPACFAKHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6201u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDOJOCAPDEF = 0x10u;
    static constexpr ::std::size_t kField_IPLDFDAGKGK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDBC550u;
    static constexpr ::std::uintptr_t kRva_PAIBLOBKMKH = 0x1FDBC4B0u;
    static constexpr ::std::uintptr_t kRva_PDBMMICONOF = 0x1FDBC4C0u;
    static constexpr ::std::uintptr_t kRva_PEFLJDOKOIL = 0x1FDBC4F0u;
    static constexpr ::std::uintptr_t kRva_NDFCJNAMFJG = 0x1FDBC520u;
    static constexpr ::std::uintptr_t kRva_MJEODHKPKEB = 0x1FDBC580u;
    static constexpr ::std::uintptr_t kRva_MGPPPONDBFJ = 0x1FDBC640u;
    static constexpr ::std::uintptr_t kRva_LAFBAEKPGCL = 0x1FDBC770u;
    static constexpr ::std::uintptr_t kRva_EEHHLNDAJOC = 0x1FDBC900u;
    static constexpr ::std::uintptr_t kRva_CNENKBFFPDC = 0x1FDBCA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLNPACFAKHD_TypeDefinitionIndex = 6201u;
#pragma pack(push, 1)
class BLNPACFAKHD : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* EDOJOCAPDEF; // 0x10
    ::System::Int32 IPLDFDAGKGK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDBC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNPACFAKHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNPACFAKHD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAIBLOBKMKH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PAIBLOBKMKH { static constexpr ::std::uintptr_t rva = 0x1FDBC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAIBLOBKMKH"; using Fn = Fn_PAIBLOBKMKH; };
    ::System::Int32 PAIBLOBKMKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNPACFAKHD_PAIBLOBKMKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNPACFAKHD_PAIBLOBKMKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDBMMICONOF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PDBMMICONOF { static constexpr ::std::uintptr_t rva = 0x1FDBC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDBMMICONOF"; using Fn = Fn_PDBMMICONOF; };
    ::System::Void PDBMMICONOF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNPACFAKHD_PDBMMICONOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNPACFAKHD_PDBMMICONOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEFLJDOKOIL = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PEFLJDOKOIL { static constexpr ::std::uintptr_t rva = 0x1FDBC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFLJDOKOIL"; using Fn = Fn_PEFLJDOKOIL; };
    ::System::Single PEFLJDOKOIL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNPACFAKHD_PEFLJDOKOIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNPACFAKHD_PEFLJDOKOIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDFCJNAMFJG = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_NDFCJNAMFJG { static constexpr ::std::uintptr_t rva = 0x1FDBC520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDFCJNAMFJG"; using Fn = Fn_NDFCJNAMFJG; };
    ::System::Void NDFCJNAMFJG(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNPACFAKHD_NDFCJNAMFJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNPACFAKHD_NDFCJNAMFJG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MJEODHKPKEB = ::BLNPACFAKHD* (*)(void*, const ::MethodInfo*);
    struct Hook_MJEODHKPKEB { static constexpr ::std::uintptr_t rva = 0x1FDBC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEODHKPKEB"; using Fn = Fn_MJEODHKPKEB; };
    ::BLNPACFAKHD* MJEODHKPKEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNPACFAKHD_MJEODHKPKEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLNPACFAKHD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNPACFAKHD_MJEODHKPKEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MGPPPONDBFJ = ::BLNPACFAKHD* (*)(void*, const ::MethodInfo*);
    struct Hook_MGPPPONDBFJ { static constexpr ::std::uintptr_t rva = 0x1FDBC640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGPPPONDBFJ"; using Fn = Fn_MGPPPONDBFJ; };
    ::BLNPACFAKHD* MGPPPONDBFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNPACFAKHD_MGPPPONDBFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLNPACFAKHD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNPACFAKHD_MGPPPONDBFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LAFBAEKPGCL = ::BLNPACFAKHD* (*)(void*, const ::MethodInfo*);
    struct Hook_LAFBAEKPGCL { static constexpr ::std::uintptr_t rva = 0x1FDBC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAFBAEKPGCL"; using Fn = Fn_LAFBAEKPGCL; };
    ::BLNPACFAKHD* LAFBAEKPGCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNPACFAKHD_LAFBAEKPGCL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BLNPACFAKHD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNPACFAKHD_LAFBAEKPGCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EEHHLNDAJOC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EEHHLNDAJOC { static constexpr ::std::uintptr_t rva = 0x1FDBC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEHHLNDAJOC"; using Fn = Fn_EEHHLNDAJOC; };
    ::System::Void EEHHLNDAJOC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNPACFAKHD_EEHHLNDAJOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNPACFAKHD_EEHHLNDAJOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNENKBFFPDC = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CNENKBFFPDC { static constexpr ::std::uintptr_t rva = 0x1FDBCA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNENKBFFPDC"; using Fn = Fn_CNENKBFFPDC; };
    ::System::Single CNENKBFFPDC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLNPACFAKHD_CNENKBFFPDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLNPACFAKHD_CNENKBFFPDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLNPACFAKHD) == 0x20, "BLNPACFAKHD size mismatch");
static_assert(offsetof(BLNPACFAKHD, EDOJOCAPDEF) == 0x10, "BLNPACFAKHD.EDOJOCAPDEF offset mismatch");
static_assert(offsetof(BLNPACFAKHD, IPLDFDAGKGK) == 0x18, "BLNPACFAKHD.IPLDFDAGKGK offset mismatch");
UNITYSDK_DIAG_POP
