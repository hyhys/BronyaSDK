#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPMDJHNLEMG_CTOR_OFFSET UNITYSDK_OFFSET(0xF309B20)
#define CPMDJHNLEMG_IAONPECOKLB_OFFSET UNITYSDK_OFFSET(0xF309F50)
#define CPMDJHNLEMG_NOHDDLJBFPH_OFFSET UNITYSDK_OFFSET(0xF309FF0)
#define CPMDJHNLEMG_JEKDFLAMJON_OFFSET UNITYSDK_OFFSET(0xF30A090)
#define CPMDJHNLEMG_DBFOLHADCNB_OFFSET UNITYSDK_OFFSET(0xF30A1B0)
#define CPMDJHNLEMG_BGBAPDAJFAM_OFFSET UNITYSDK_OFFSET(0xF30A1F0)
#define CPMDJHNLEMG_GLOJGPCBEAN_OFFSET UNITYSDK_OFFSET(0xF30A230)
#define CPMDJHNLEMG_BFIPOFBMNIJ_OFFSET UNITYSDK_OFFSET(0xF30A490)
#define CPMDJHNLEMG_KHAHBPLFHJN_OFFSET UNITYSDK_OFFSET(0xF30A4D0)
#define CPMDJHNLEMG_GBGPHNLJDAO_OFFSET UNITYSDK_OFFSET(0xF30A510)
#define CPMDJHNLEMG_LLEPNCCEILB_OFFSET UNITYSDK_OFFSET(0xF30ACB0)
#define CPMDJHNLEMG_CNMHDHOFBGJ_OFFSET UNITYSDK_OFFSET(0xF30B260)
#define CPMDJHNLEMG_ICKFDCLGKBM_OFFSET UNITYSDK_OFFSET(0xF30B320)
#define CPMDJHNLEMG_CNLFPJLOOOE_OFFSET UNITYSDK_OFFSET(0xF30A7B0)

namespace offsets {
struct CPMDJHNLEMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87686u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDPLFFCABJP = 0x10u;
    static constexpr ::std::size_t kField_JNDOOPCPNMG = 0x18u;
    static constexpr ::std::size_t kField_GKNOEAHLOIL = 0x20u;
    static constexpr ::std::size_t kField_DIFIJKPOEEK = 0x28u;
    static constexpr ::std::size_t kField_GDPPEAOABFM = 0x30u;
    static constexpr ::std::size_t kField_NLPGFKPEIIO = 0x38u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF309B20u;
    static constexpr ::std::uintptr_t kRva_IAONPECOKLB = 0xF309F50u;
    static constexpr ::std::uintptr_t kRva_NOHDDLJBFPH = 0xF309FF0u;
    static constexpr ::std::uintptr_t kRva_JEKDFLAMJON = 0xF30A090u;
    static constexpr ::std::uintptr_t kRva_DBFOLHADCNB = 0xF30A1B0u;
    static constexpr ::std::uintptr_t kRva_BGBAPDAJFAM = 0xF30A1F0u;
    static constexpr ::std::uintptr_t kRva_GLOJGPCBEAN = 0xF30A230u;
    static constexpr ::std::uintptr_t kRva_BFIPOFBMNIJ = 0xF30A490u;
    static constexpr ::std::uintptr_t kRva_KHAHBPLFHJN = 0xF30A4D0u;
    static constexpr ::std::uintptr_t kRva_GBGPHNLJDAO = 0xF30A510u;
    static constexpr ::std::uintptr_t kRva_LLEPNCCEILB = 0xF30ACB0u;
    static constexpr ::std::uintptr_t kRva_CNMHDHOFBGJ = 0xF30B260u;
    static constexpr ::std::uintptr_t kRva_ICKFDCLGKBM = 0xF30B320u;
    static constexpr ::std::uintptr_t kRva_CNLFPJLOOOE = 0xF30A7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPMDJHNLEMG_TypeDefinitionIndex = 87686u;
#pragma pack(push, 1)
class CPMDJHNLEMG : public ::Il2CppObject {
public:
    using u_u_c = ::CPMDJHNLEMG__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::LNBIDEJBJIN*>* MDPLFFCABJP; // 0x10
    ::Il2CppObject* JNDOOPCPNMG; // 0x18
    ::Il2CppObject* GKNOEAHLOIL; // 0x20
    ::Il2CppObject* DIFIJKPOEEK; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::MPDCILLJHAG*>* GDPPEAOABFM; // 0x30
    ::Il2CppObject* NLPGFKPEIIO; // 0x38
    ::OLAKPJEKDDK* CEFLLELKFOP; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OLAKPJEKDDK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF309B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OLAKPJEKDDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMDJHNLEMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLAKPJEKDDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMDJHNLEMG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAONPECOKLB = ::System::Boolean (*)(void*, ::System::UInt32, ::MPDCILLJHAG**, const ::MethodInfo*);
    struct Hook_IAONPECOKLB { static constexpr ::std::uintptr_t rva = 0xF309F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAONPECOKLB"; using Fn = Fn_IAONPECOKLB; };
    ::System::Boolean IAONPECOKLB(::System::UInt32 a1, ::MPDCILLJHAG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMDJHNLEMG_IAONPECOKLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::MPDCILLJHAG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMDJHNLEMG_IAONPECOKLB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NOHDDLJBFPH = ::System::Boolean (*)(void*, ::System::UInt32, ::LNBIDEJBJIN**, const ::MethodInfo*);
    struct Hook_NOHDDLJBFPH { static constexpr ::std::uintptr_t rva = 0xF309FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOHDDLJBFPH"; using Fn = Fn_NOHDDLJBFPH; };
    ::System::Boolean NOHDDLJBFPH(::System::UInt32 a1, ::LNBIDEJBJIN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMDJHNLEMG_NOHDDLJBFPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::LNBIDEJBJIN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMDJHNLEMG_NOHDDLJBFPH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JEKDFLAMJON = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JEKDFLAMJON { static constexpr ::std::uintptr_t rva = 0xF30A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEKDFLAMJON"; using Fn = Fn_JEKDFLAMJON; };
    ::Il2CppObject* JEKDFLAMJON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMDJHNLEMG_JEKDFLAMJON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMDJHNLEMG_JEKDFLAMJON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBFOLHADCNB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DBFOLHADCNB { static constexpr ::std::uintptr_t rva = 0xF30A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBFOLHADCNB"; using Fn = Fn_DBFOLHADCNB; };
    ::Il2CppObject* DBFOLHADCNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMDJHNLEMG_DBFOLHADCNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMDJHNLEMG_DBFOLHADCNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BGBAPDAJFAM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BGBAPDAJFAM { static constexpr ::std::uintptr_t rva = 0xF30A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGBAPDAJFAM"; using Fn = Fn_BGBAPDAJFAM; };
    ::Il2CppObject* BGBAPDAJFAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMDJHNLEMG_BGBAPDAJFAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMDJHNLEMG_BGBAPDAJFAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLOJGPCBEAN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GLOJGPCBEAN { static constexpr ::std::uintptr_t rva = 0xF30A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLOJGPCBEAN"; using Fn = Fn_GLOJGPCBEAN; };
    ::Il2CppObject* GLOJGPCBEAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMDJHNLEMG_GLOJGPCBEAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMDJHNLEMG_GLOJGPCBEAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFIPOFBMNIJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BFIPOFBMNIJ { static constexpr ::std::uintptr_t rva = 0xF30A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFIPOFBMNIJ"; using Fn = Fn_BFIPOFBMNIJ; };
    ::Il2CppObject* BFIPOFBMNIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMDJHNLEMG_BFIPOFBMNIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMDJHNLEMG_BFIPOFBMNIJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHAHBPLFHJN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KHAHBPLFHJN { static constexpr ::std::uintptr_t rva = 0xF30A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHAHBPLFHJN"; using Fn = Fn_KHAHBPLFHJN; };
    ::Il2CppObject* KHAHBPLFHJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMDJHNLEMG_KHAHBPLFHJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMDJHNLEMG_KHAHBPLFHJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBGPHNLJDAO = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GBGPHNLJDAO { static constexpr ::std::uintptr_t rva = 0xF30A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBGPHNLJDAO"; using Fn = Fn_GBGPHNLJDAO; };
    ::System::Void GBGPHNLJDAO(::System::UInt32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMDJHNLEMG_GBGPHNLJDAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMDJHNLEMG_GBGPHNLJDAO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LLEPNCCEILB = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LLEPNCCEILB { static constexpr ::std::uintptr_t rva = 0xF30ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLEPNCCEILB"; using Fn = Fn_LLEPNCCEILB; };
    ::System::Void LLEPNCCEILB(::System::Boolean a1, ::Il2CppObject* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMDJHNLEMG_LLEPNCCEILB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMDJHNLEMG_LLEPNCCEILB_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CNMHDHOFBGJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CNMHDHOFBGJ { static constexpr ::std::uintptr_t rva = 0xF30B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNMHDHOFBGJ"; using Fn = Fn_CNMHDHOFBGJ; };
    ::System::Void CNMHDHOFBGJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMDJHNLEMG_CNMHDHOFBGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMDJHNLEMG_CNMHDHOFBGJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICKFDCLGKBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ICKFDCLGKBM { static constexpr ::std::uintptr_t rva = 0xF30B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICKFDCLGKBM"; using Fn = Fn_ICKFDCLGKBM; };
    ::System::Void ICKFDCLGKBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMDJHNLEMG_ICKFDCLGKBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMDJHNLEMG_ICKFDCLGKBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNLFPJLOOOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNLFPJLOOOE { static constexpr ::std::uintptr_t rva = 0xF30A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNLFPJLOOOE"; using Fn = Fn_CNLFPJLOOOE; };
    ::System::Void CNLFPJLOOOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMDJHNLEMG_CNLFPJLOOOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMDJHNLEMG_CNLFPJLOOOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPMDJHNLEMG) == 0x48, "CPMDJHNLEMG size mismatch");
static_assert(offsetof(CPMDJHNLEMG, MDPLFFCABJP) == 0x10, "CPMDJHNLEMG.MDPLFFCABJP offset mismatch");
static_assert(offsetof(CPMDJHNLEMG, JNDOOPCPNMG) == 0x18, "CPMDJHNLEMG.JNDOOPCPNMG offset mismatch");
static_assert(offsetof(CPMDJHNLEMG, GKNOEAHLOIL) == 0x20, "CPMDJHNLEMG.GKNOEAHLOIL offset mismatch");
static_assert(offsetof(CPMDJHNLEMG, DIFIJKPOEEK) == 0x28, "CPMDJHNLEMG.DIFIJKPOEEK offset mismatch");
static_assert(offsetof(CPMDJHNLEMG, GDPPEAOABFM) == 0x30, "CPMDJHNLEMG.GDPPEAOABFM offset mismatch");
static_assert(offsetof(CPMDJHNLEMG, NLPGFKPEIIO) == 0x38, "CPMDJHNLEMG.NLPGFKPEIIO offset mismatch");
static_assert(offsetof(CPMDJHNLEMG, CEFLLELKFOP) == 0x40, "CPMDJHNLEMG.CEFLLELKFOP offset mismatch");
UNITYSDK_DIAG_POP
