#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHFEKMIILBP_CTOR_OFFSET UNITYSDK_OFFSET(0x10394970)
#define DHFEKMIILBP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x10394990)
#define DHFEKMIILBP_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x103949D0)
#define DHFEKMIILBP_MIMMIDDKCFI_OFFSET UNITYSDK_OFFSET(0x10394A10)
#define DHFEKMIILBP_PKPIJPGKCPE_OFFSET UNITYSDK_OFFSET(0x10394A20)
#define DHFEKMIILBP_MLODHCBPGDG_OFFSET UNITYSDK_OFFSET(0x10394A30)
#define DHFEKMIILBP_FGDJDBHMCOJ_OFFSET UNITYSDK_OFFSET(0x10394B80)
#define DHFEKMIILBP_PGBMECJEPJF_OFFSET UNITYSDK_OFFSET(0x10394C10)
#define DHFEKMIILBP_JDHJDIHLCAK_OFFSET UNITYSDK_OFFSET(0x10394C80)
#define DHFEKMIILBP_JMFFHBHOHGD_OFFSET UNITYSDK_OFFSET(0x10394DB0)
#define DHFEKMIILBP_EPJMDDLNAJP_OFFSET UNITYSDK_OFFSET(0x10394E40)
#define DHFEKMIILBP_MEMPMKGIBKN_OFFSET UNITYSDK_OFFSET(0x10394ED0)
#define DHFEKMIILBP_KBKDFFHOJPK_OFFSET UNITYSDK_OFFSET(0x10394FF0)

namespace offsets {
struct DHFEKMIILBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63765u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ALAKHHHOMDO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10394970u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x10394990u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x103949D0u;
    static constexpr ::std::uintptr_t kRva_MIMMIDDKCFI = 0x10394A10u;
    static constexpr ::std::uintptr_t kRva_PKPIJPGKCPE = 0x10394A20u;
    static constexpr ::std::uintptr_t kRva_MLODHCBPGDG = 0x10394A30u;
    static constexpr ::std::uintptr_t kRva_FGDJDBHMCOJ = 0x10394B80u;
    static constexpr ::std::uintptr_t kRva_PGBMECJEPJF = 0x10394C10u;
    static constexpr ::std::uintptr_t kRva_JDHJDIHLCAK = 0x10394C80u;
    static constexpr ::std::uintptr_t kRva_JMFFHBHOHGD = 0x10394DB0u;
    static constexpr ::std::uintptr_t kRva_EPJMDDLNAJP = 0x10394E40u;
    static constexpr ::std::uintptr_t kRva_MEMPMKGIBKN = 0x10394ED0u;
    static constexpr ::std::uintptr_t kRva_KBKDFFHOJPK = 0x10394FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHFEKMIILBP_TypeDefinitionIndex = 63765u;
#pragma pack(push, 1)
class DHFEKMIILBP : public ::Il2CppObject {
public:
    ::System::String* ALAKHHHOMDO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10394970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFEKMIILBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFEKMIILBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x10394990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFEKMIILBP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFEKMIILBP_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x103949D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFEKMIILBP_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFEKMIILBP_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIMMIDDKCFI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MIMMIDDKCFI { static constexpr ::std::uintptr_t rva = 0x10394A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIMMIDDKCFI"; using Fn = Fn_MIMMIDDKCFI; };
    ::System::String* MIMMIDDKCFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFEKMIILBP_MIMMIDDKCFI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFEKMIILBP_MIMMIDDKCFI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKPIJPGKCPE = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PKPIJPGKCPE { static constexpr ::std::uintptr_t rva = 0x10394A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPIJPGKCPE"; using Fn = Fn_PKPIJPGKCPE; };
    ::System::Void PKPIJPGKCPE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFEKMIILBP_PKPIJPGKCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFEKMIILBP_PKPIJPGKCPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLODHCBPGDG = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_MLODHCBPGDG { static constexpr ::std::uintptr_t rva = 0x10394A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLODHCBPGDG"; using Fn = Fn_MLODHCBPGDG; };
    static ::System::String* MLODHCBPGDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFEKMIILBP_MLODHCBPGDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFEKMIILBP_MLODHCBPGDG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FGDJDBHMCOJ = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FGDJDBHMCOJ { static constexpr ::std::uintptr_t rva = 0x10394B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGDJDBHMCOJ"; using Fn = Fn_FGDJDBHMCOJ; };
    static ::System::String* FGDJDBHMCOJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFEKMIILBP_FGDJDBHMCOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFEKMIILBP_FGDJDBHMCOJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PGBMECJEPJF = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PGBMECJEPJF { static constexpr ::std::uintptr_t rva = 0x10394C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGBMECJEPJF"; using Fn = Fn_PGBMECJEPJF; };
    static ::System::Boolean PGBMECJEPJF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFEKMIILBP_PGBMECJEPJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFEKMIILBP_PGBMECJEPJF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JDHJDIHLCAK = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_JDHJDIHLCAK { static constexpr ::std::uintptr_t rva = 0x10394C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDHJDIHLCAK"; using Fn = Fn_JDHJDIHLCAK; };
    static ::System::Boolean JDHJDIHLCAK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFEKMIILBP_JDHJDIHLCAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFEKMIILBP_JDHJDIHLCAK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JMFFHBHOHGD = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_JMFFHBHOHGD { static constexpr ::std::uintptr_t rva = 0x10394DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMFFHBHOHGD"; using Fn = Fn_JMFFHBHOHGD; };
    static ::System::Boolean JMFFHBHOHGD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFEKMIILBP_JMFFHBHOHGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFEKMIILBP_JMFFHBHOHGD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EPJMDDLNAJP = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_EPJMDDLNAJP { static constexpr ::std::uintptr_t rva = 0x10394E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPJMDDLNAJP"; using Fn = Fn_EPJMDDLNAJP; };
    static ::System::Boolean EPJMDDLNAJP(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFEKMIILBP_EPJMDDLNAJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFEKMIILBP_EPJMDDLNAJP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MEMPMKGIBKN = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MEMPMKGIBKN { static constexpr ::std::uintptr_t rva = 0x10394ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEMPMKGIBKN"; using Fn = Fn_MEMPMKGIBKN; };
    ::System::Boolean MEMPMKGIBKN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFEKMIILBP_MEMPMKGIBKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFEKMIILBP_MEMPMKGIBKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBKDFFHOJPK = ::System::Boolean (*)(void*, ::RPG::Client::AudioBundleInfoItem*, const ::MethodInfo*);
    struct Hook_KBKDFFHOJPK { static constexpr ::std::uintptr_t rva = 0x10394FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBKDFFHOJPK"; using Fn = Fn_KBKDFFHOJPK; };
    ::System::Boolean KBKDFFHOJPK(::RPG::Client::AudioBundleInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHFEKMIILBP_KBKDFFHOJPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AudioBundleInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHFEKMIILBP_KBKDFFHOJPK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHFEKMIILBP) == 0x18, "DHFEKMIILBP size mismatch");
static_assert(offsetof(DHFEKMIILBP, ALAKHHHOMDO) == 0x10, "DHFEKMIILBP.ALAKHHHOMDO offset mismatch");
UNITYSDK_DIAG_POP
