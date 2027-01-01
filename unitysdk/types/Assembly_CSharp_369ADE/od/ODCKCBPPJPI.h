#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODCKCBPPJPI_CTOR_OFFSET UNITYSDK_OFFSET(0xCEB0640)
#define ODCKCBPPJPI_KDPCHKAGJMK_OFFSET UNITYSDK_OFFSET(0xCEAC2D0)
#define ODCKCBPPJPI_MILFDBJJGNA_OFFSET UNITYSDK_OFFSET(0xCEAC390)
#define ODCKCBPPJPI_HNGNJAEEHDD_OFFSET UNITYSDK_OFFSET(0xCEAC6C0)
#define ODCKCBPPJPI_IIDDIPHAIEC_OFFSET UNITYSDK_OFFSET(0xCEAD160)
#define ODCKCBPPJPI_EOPKFMFLDNC_OFFSET UNITYSDK_OFFSET(0xCEAD6A0)
#define ODCKCBPPJPI_CPEOEOGGKMB_OFFSET UNITYSDK_OFFSET(0xCEADFE0)
#define ODCKCBPPJPI_ELNJGPHFJKJ_OFFSET UNITYSDK_OFFSET(0xCEAE170)
#define ODCKCBPPJPI_BOMDIBAPDLP_OFFSET UNITYSDK_OFFSET(0xCEAE500)
#define ODCKCBPPJPI_OOBOGCKLGIB_OFFSET UNITYSDK_OFFSET(0xCEAEF40)
#define ODCKCBPPJPI_NFJANANGCJK_OFFSET UNITYSDK_OFFSET(0xCEAF090)
#define ODCKCBPPJPI_NJNEKNJBMFM_OFFSET UNITYSDK_OFFSET(0xCEAF5D0)
#define ODCKCBPPJPI_DJCIJECLDLL_OFFSET UNITYSDK_OFFSET(0xCEAF880)
#define ODCKCBPPJPI_LPBFHNICCJG_OFFSET UNITYSDK_OFFSET(0xCEAFC10)
#define ODCKCBPPJPI_BPANBDJDPOC_OFFSET UNITYSDK_OFFSET(0xCEAFE70)
#define ODCKCBPPJPI_MKENEGAHDMD_OFFSET UNITYSDK_OFFSET(0xCEAE750)
#define ODCKCBPPJPI_IBJCGNDNMON_OFFSET UNITYSDK_OFFSET(0xCEAECA0)

namespace offsets {
struct ODCKCBPPJPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65258u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEB0640u;
    static constexpr ::std::uintptr_t kRva_KDPCHKAGJMK = 0xCEAC2D0u;
    static constexpr int kSlot_KDPCHKAGJMK = 4;
    static constexpr ::std::uintptr_t kRva_MILFDBJJGNA = 0xCEAC390u;
    static constexpr ::std::uintptr_t kRva_HNGNJAEEHDD = 0xCEAC6C0u;
    static constexpr ::std::uintptr_t kRva_IIDDIPHAIEC = 0xCEAD160u;
    static constexpr ::std::uintptr_t kRva_EOPKFMFLDNC = 0xCEAD6A0u;
    static constexpr ::std::uintptr_t kRva_CPEOEOGGKMB = 0xCEADFE0u;
    static constexpr ::std::uintptr_t kRva_ELNJGPHFJKJ = 0xCEAE170u;
    static constexpr ::std::uintptr_t kRva_BOMDIBAPDLP = 0xCEAE500u;
    static constexpr ::std::uintptr_t kRva_OOBOGCKLGIB = 0xCEAEF40u;
    static constexpr ::std::uintptr_t kRva_NFJANANGCJK = 0xCEAF090u;
    static constexpr ::std::uintptr_t kRva_NJNEKNJBMFM = 0xCEAF5D0u;
    static constexpr ::std::uintptr_t kRva_DJCIJECLDLL = 0xCEAF880u;
    static constexpr ::std::uintptr_t kRva_LPBFHNICCJG = 0xCEAFC10u;
    static constexpr ::std::uintptr_t kRva_BPANBDJDPOC = 0xCEAFE70u;
    static constexpr ::std::uintptr_t kRva_MKENEGAHDMD = 0xCEAE750u;
    static constexpr ::std::uintptr_t kRva_IBJCGNDNMON = 0xCEAECA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODCKCBPPJPI_TypeDefinitionIndex = 65258u;
#pragma pack(push, 1)
class ODCKCBPPJPI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEB0640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCKCBPPJPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCKCBPPJPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDPCHKAGJMK = ::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_KDPCHKAGJMK { static constexpr ::std::uintptr_t rva = 0xCEAC2D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KDPCHKAGJMK"; using Fn = Fn_KDPCHKAGJMK; };
    ::System::Void KDPCHKAGJMK(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCKCBPPJPI_KDPCHKAGJMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCKCBPPJPI_KDPCHKAGJMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDPCHKAGJMK(::LBJLBMOOJGM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MILFDBJJGNA = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_MILFDBJJGNA { static constexpr ::std::uintptr_t rva = 0xCEAC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MILFDBJJGNA"; using Fn = Fn_MILFDBJJGNA; };
    static ::System::Void MILFDBJJGNA(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCKCBPPJPI_MILFDBJJGNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCKCBPPJPI_MILFDBJJGNA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HNGNJAEEHDD = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_HNGNJAEEHDD { static constexpr ::std::uintptr_t rva = 0xCEAC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNGNJAEEHDD"; using Fn = Fn_HNGNJAEEHDD; };
    static ::System::Void HNGNJAEEHDD(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCKCBPPJPI_HNGNJAEEHDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCKCBPPJPI_HNGNJAEEHDD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IIDDIPHAIEC = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_IIDDIPHAIEC { static constexpr ::std::uintptr_t rva = 0xCEAD160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIDDIPHAIEC"; using Fn = Fn_IIDDIPHAIEC; };
    static ::System::Void IIDDIPHAIEC(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCKCBPPJPI_IIDDIPHAIEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCKCBPPJPI_IIDDIPHAIEC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EOPKFMFLDNC = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_EOPKFMFLDNC { static constexpr ::std::uintptr_t rva = 0xCEAD6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOPKFMFLDNC"; using Fn = Fn_EOPKFMFLDNC; };
    static ::System::Void EOPKFMFLDNC(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCKCBPPJPI_EOPKFMFLDNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCKCBPPJPI_EOPKFMFLDNC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CPEOEOGGKMB = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_CPEOEOGGKMB { static constexpr ::std::uintptr_t rva = 0xCEADFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPEOEOGGKMB"; using Fn = Fn_CPEOEOGGKMB; };
    static ::System::Void CPEOEOGGKMB(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCKCBPPJPI_CPEOEOGGKMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCKCBPPJPI_CPEOEOGGKMB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ELNJGPHFJKJ = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_ELNJGPHFJKJ { static constexpr ::std::uintptr_t rva = 0xCEAE170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELNJGPHFJKJ"; using Fn = Fn_ELNJGPHFJKJ; };
    static ::System::Void ELNJGPHFJKJ(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCKCBPPJPI_ELNJGPHFJKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCKCBPPJPI_ELNJGPHFJKJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BOMDIBAPDLP = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_BOMDIBAPDLP { static constexpr ::std::uintptr_t rva = 0xCEAE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOMDIBAPDLP"; using Fn = Fn_BOMDIBAPDLP; };
    static ::System::Void BOMDIBAPDLP(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCKCBPPJPI_BOMDIBAPDLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCKCBPPJPI_BOMDIBAPDLP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OOBOGCKLGIB = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_OOBOGCKLGIB { static constexpr ::std::uintptr_t rva = 0xCEAEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOBOGCKLGIB"; using Fn = Fn_OOBOGCKLGIB; };
    static ::System::Void OOBOGCKLGIB(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCKCBPPJPI_OOBOGCKLGIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCKCBPPJPI_OOBOGCKLGIB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NFJANANGCJK = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_NFJANANGCJK { static constexpr ::std::uintptr_t rva = 0xCEAF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFJANANGCJK"; using Fn = Fn_NFJANANGCJK; };
    static ::System::Void NFJANANGCJK(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCKCBPPJPI_NFJANANGCJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCKCBPPJPI_NFJANANGCJK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NJNEKNJBMFM = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_NJNEKNJBMFM { static constexpr ::std::uintptr_t rva = 0xCEAF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJNEKNJBMFM"; using Fn = Fn_NJNEKNJBMFM; };
    static ::System::Void NJNEKNJBMFM(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCKCBPPJPI_NJNEKNJBMFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCKCBPPJPI_NJNEKNJBMFM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DJCIJECLDLL = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_DJCIJECLDLL { static constexpr ::std::uintptr_t rva = 0xCEAF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJCIJECLDLL"; using Fn = Fn_DJCIJECLDLL; };
    static ::System::Void DJCIJECLDLL(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCKCBPPJPI_DJCIJECLDLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCKCBPPJPI_DJCIJECLDLL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LPBFHNICCJG = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_LPBFHNICCJG { static constexpr ::std::uintptr_t rva = 0xCEAFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPBFHNICCJG"; using Fn = Fn_LPBFHNICCJG; };
    static ::System::Void LPBFHNICCJG(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCKCBPPJPI_LPBFHNICCJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCKCBPPJPI_LPBFHNICCJG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPANBDJDPOC = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_BPANBDJDPOC { static constexpr ::std::uintptr_t rva = 0xCEAFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPANBDJDPOC"; using Fn = Fn_BPANBDJDPOC; };
    static ::System::Void BPANBDJDPOC(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCKCBPPJPI_BPANBDJDPOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCKCBPPJPI_BPANBDJDPOC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MKENEGAHDMD = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_MKENEGAHDMD { static constexpr ::std::uintptr_t rva = 0xCEAE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKENEGAHDMD"; using Fn = Fn_MKENEGAHDMD; };
    static ::System::Void MKENEGAHDMD(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCKCBPPJPI_MKENEGAHDMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCKCBPPJPI_MKENEGAHDMD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IBJCGNDNMON = ::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*);
    struct Hook_IBJCGNDNMON { static constexpr ::std::uintptr_t rva = 0xCEAECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBJCGNDNMON"; using Fn = Fn_IBJCGNDNMON; };
    static ::System::Void IBJCGNDNMON(::LBJLBMOOJGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCKCBPPJPI_IBJCGNDNMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LBJLBMOOJGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCKCBPPJPI_IBJCGNDNMON_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODCKCBPPJPI) == 0x10, "ODCKCBPPJPI size mismatch");
UNITYSDK_DIAG_POP
