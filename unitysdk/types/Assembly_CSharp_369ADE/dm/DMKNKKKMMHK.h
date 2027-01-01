#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMKNKKKMMHK_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC7420)
#define DMKNKKKMMHK_MKDIECOMEOM_OFFSET UNITYSDK_OFFSET(0x11CC61A0)
#define DMKNKKKMMHK_LIPIOJEPJBK_OFFSET UNITYSDK_OFFSET(0x11CC6450)
#define DMKNKKKMMHK_KDCNBBIPNJL_OFFSET UNITYSDK_OFFSET(0x11CC67C0)
#define DMKNKKKMMHK_LLAOFCCCFBH_OFFSET UNITYSDK_OFFSET(0x11CC6850)
#define DMKNKKKMMHK_AKKIKABHNDC_OFFSET UNITYSDK_OFFSET(0x11CC6910)
#define DMKNKKKMMHK_EFDLELJKKOM_OFFSET UNITYSDK_OFFSET(0x11CC69C0)
#define DMKNKKKMMHK_JIHKKHMEKLO_OFFSET UNITYSDK_OFFSET(0x11CC6A40)
#define DMKNKKKMMHK_ICEDHGMJHHJ_OFFSET UNITYSDK_OFFSET(0x11CC6AF0)
#define DMKNKKKMMHK_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x11CC6B60)
#define DMKNKKKMMHK_OFPDPBPEBAB_OFFSET UNITYSDK_OFFSET(0x11CC6DB0)
#define DMKNKKKMMHK_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x11CC6E00)
#define DMKNKKKMMHK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x11CC6E50)
#define DMKNKKKMMHK_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x11CC70F0)
#define DMKNKKKMMHK_HKGFAFMJCLK_OFFSET UNITYSDK_OFFSET(0x11CC7390)

namespace offsets {
struct DMKNKKKMMHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51382u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCAKDKPJJDN = 0x10u;
    static constexpr ::std::size_t kField_APDHIPDCDEE = 0x18u;
    static constexpr ::std::size_t kField_PABJCNIHNCN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CC7420u;
    static constexpr ::std::uintptr_t kRva_MKDIECOMEOM = 0x11CC61A0u;
    static constexpr ::std::uintptr_t kRva_LIPIOJEPJBK = 0x11CC6450u;
    static constexpr ::std::uintptr_t kRva_KDCNBBIPNJL = 0x11CC67C0u;
    static constexpr ::std::uintptr_t kRva_LLAOFCCCFBH = 0x11CC6850u;
    static constexpr ::std::uintptr_t kRva_AKKIKABHNDC = 0x11CC6910u;
    static constexpr ::std::uintptr_t kRva_EFDLELJKKOM = 0x11CC69C0u;
    static constexpr ::std::uintptr_t kRva_JIHKKHMEKLO = 0x11CC6A40u;
    static constexpr ::std::uintptr_t kRva_ICEDHGMJHHJ = 0x11CC6AF0u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0x11CC6B60u;
    static constexpr ::std::uintptr_t kRva_OFPDPBPEBAB = 0x11CC6DB0u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x11CC6E00u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x11CC6E50u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x11CC70F0u;
    static constexpr ::std::uintptr_t kRva_HKGFAFMJCLK = 0x11CC7390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMKNKKKMMHK_TypeDefinitionIndex = 51382u;
#pragma pack(push, 1)
class DMKNKKKMMHK : public ::Il2CppObject {
public:
    using PEKBHHPBHCK = ::DMKNKKKMMHK__PEKBHHPBHCK;
    using FLKHCKHDLNK = ::DMKNKKKMMHK__FLKHCKHDLNK;
    ::Il2CppObject* GCAKDKPJJDN; // 0x10
    ::Il2CppList<::RPG::GameCore::EnviromentControlPriority>* APDHIPDCDEE; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::EnviromentControlPriority, ::EGKICDECDMA*>* PABJCNIHNCN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CC7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKDIECOMEOM = ::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_MKDIECOMEOM { static constexpr ::std::uintptr_t rva = 0x11CC61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKDIECOMEOM"; using Fn = Fn_MKDIECOMEOM; };
    ::System::Void MKDIECOMEOM(::RPG::GameCore::EnviromentControlPriority a1, ::GGJFAFONDHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_MKDIECOMEOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_MKDIECOMEOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LIPIOJEPJBK = ::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*);
    struct Hook_LIPIOJEPJBK { static constexpr ::std::uintptr_t rva = 0x11CC6450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIPIOJEPJBK"; using Fn = Fn_LIPIOJEPJBK; };
    ::System::Void LIPIOJEPJBK(::RPG::GameCore::EnviromentControlPriority a1, ::GGJFAFONDHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_LIPIOJEPJBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EnviromentControlPriority, ::GGJFAFONDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_LIPIOJEPJBK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KDCNBBIPNJL = ::System::Boolean (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_KDCNBBIPNJL { static constexpr ::std::uintptr_t rva = 0x11CC67C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDCNBBIPNJL"; using Fn = Fn_KDCNBBIPNJL; };
    ::System::Boolean KDCNBBIPNJL(::RPG::GameCore::EnviromentControlPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_KDCNBBIPNJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_KDCNBBIPNJL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLAOFCCCFBH = ::GGJFAFONDHN* (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_LLAOFCCCFBH { static constexpr ::std::uintptr_t rva = 0x11CC6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLAOFCCCFBH"; using Fn = Fn_LLAOFCCCFBH; };
    ::GGJFAFONDHN* LLAOFCCCFBH(::RPG::GameCore::EnviromentControlPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_LLAOFCCCFBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_LLAOFCCCFBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKKIKABHNDC = ::EGKICDECDMA* (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_AKKIKABHNDC { static constexpr ::std::uintptr_t rva = 0x11CC6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKKIKABHNDC"; using Fn = Fn_AKKIKABHNDC; };
    ::EGKICDECDMA* AKKIKABHNDC(::RPG::GameCore::EnviromentControlPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_AKKIKABHNDC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EGKICDECDMA* (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_AKKIKABHNDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFDLELJKKOM = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_EFDLELJKKOM { static constexpr ::std::uintptr_t rva = 0x11CC69C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFDLELJKKOM"; using Fn = Fn_EFDLELJKKOM; };
    ::GGJFAFONDHN* EFDLELJKKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_EFDLELJKKOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_EFDLELJKKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JIHKKHMEKLO = ::GGJFAFONDHN* (*)(void*, const ::MethodInfo*);
    struct Hook_JIHKKHMEKLO { static constexpr ::std::uintptr_t rva = 0x11CC6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIHKKHMEKLO"; using Fn = Fn_JIHKKHMEKLO; };
    ::GGJFAFONDHN* JIHKKHMEKLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_JIHKKHMEKLO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_JIHKKHMEKLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICEDHGMJHHJ = ::RPG::GameCore::EnviromentControlPriority (*)(void*, const ::MethodInfo*);
    struct Hook_ICEDHGMJHHJ { static constexpr ::std::uintptr_t rva = 0x11CC6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICEDHGMJHHJ"; using Fn = Fn_ICEDHGMJHHJ; };
    ::RPG::GameCore::EnviromentControlPriority ICEDHGMJHHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_ICEDHGMJHHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EnviromentControlPriority (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_ICEDHGMJHHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Boolean (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0x11CC6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Boolean AALCFBOGFKP(::RPG::GameCore::EnviromentControlPriority a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_AALCFBOGFKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EnviromentControlPriority, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_AALCFBOGFKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFPDPBPEBAB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OFPDPBPEBAB { static constexpr ::std::uintptr_t rva = 0x11CC6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFPDPBPEBAB"; using Fn = Fn_OFPDPBPEBAB; };
    ::Il2CppObject* OFPDPBPEBAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_OFPDPBPEBAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_OFPDPBPEBAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x11CC6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x11CC6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x11CC70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKGFAFMJCLK = ::EGKICDECDMA* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HKGFAFMJCLK { static constexpr ::std::uintptr_t rva = 0x11CC7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKGFAFMJCLK"; using Fn = Fn_HKGFAFMJCLK; };
    ::EGKICDECDMA* HKGFAFMJCLK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMKNKKKMMHK_HKGFAFMJCLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EGKICDECDMA* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMKNKKKMMHK_HKGFAFMJCLK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMKNKKKMMHK) == 0x28, "DMKNKKKMMHK size mismatch");
static_assert(offsetof(DMKNKKKMMHK, GCAKDKPJJDN) == 0x10, "DMKNKKKMMHK.GCAKDKPJJDN offset mismatch");
static_assert(offsetof(DMKNKKKMMHK, APDHIPDCDEE) == 0x18, "DMKNKKKMMHK.APDHIPDCDEE offset mismatch");
static_assert(offsetof(DMKNKKKMMHK, PABJCNIHNCN) == 0x20, "DMKNKKKMMHK.PABJCNIHNCN offset mismatch");
UNITYSDK_DIAG_POP
