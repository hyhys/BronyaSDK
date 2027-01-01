#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPFNAKKLBIO_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B3EB0)
#define OPFNAKKLBIO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD0B3030)
#define OPFNAKKLBIO_IKFJNLIOKJH_OFFSET UNITYSDK_OFFSET(0xD0B3090)
#define OPFNAKKLBIO_GEACIEECPDM_OFFSET UNITYSDK_OFFSET(0xD0B3240)
#define OPFNAKKLBIO_JLJMIHALBNN_OFFSET UNITYSDK_OFFSET(0xD0B3560)
#define OPFNAKKLBIO_GJCBAMJEGGO_OFFSET UNITYSDK_OFFSET(0xD0B3880)
#define OPFNAKKLBIO_NOBJLCHIOMI_OFFSET UNITYSDK_OFFSET(0xD0B36A0)
#define OPFNAKKLBIO_GODCHGIMIAJ_OFFSET UNITYSDK_OFFSET(0xD0B38E0)
#define OPFNAKKLBIO_GODCHGIMIAJ_OFFSET_2 UNITYSDK_OFFSET(0xD0B39F0)
#define OPFNAKKLBIO_CIKPNFHPAFN_OFFSET UNITYSDK_OFFSET(0xD0B3E00)
#define OPFNAKKLBIO_LFGOJFIKGON_OFFSET UNITYSDK_OFFSET(0xD0B3940)

namespace offsets {
struct OPFNAKKLBIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88482u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAMAMIPLDBH = 0x10u;
    static constexpr ::std::size_t kField_BLICIKDLKOC = 0x18u;
    static constexpr ::std::size_t kField_EFHHHMFJOOA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0B3EB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD0B3030u;
    static constexpr ::std::uintptr_t kRva_IKFJNLIOKJH = 0xD0B3090u;
    static constexpr ::std::uintptr_t kRva_GEACIEECPDM = 0xD0B3240u;
    static constexpr ::std::uintptr_t kRva_JLJMIHALBNN = 0xD0B3560u;
    static constexpr ::std::uintptr_t kRva_GJCBAMJEGGO = 0xD0B3880u;
    static constexpr ::std::uintptr_t kRva_NOBJLCHIOMI = 0xD0B36A0u;
    static constexpr ::std::uintptr_t kRva_GODCHGIMIAJ = 0xD0B38E0u;
    static constexpr ::std::uintptr_t kRva_GODCHGIMIAJ_2 = 0xD0B39F0u;
    static constexpr ::std::uintptr_t kRva_CIKPNFHPAFN = 0xD0B3E00u;
    static constexpr ::std::uintptr_t kRva_LFGOJFIKGON = 0xD0B3940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPFNAKKLBIO_TypeDefinitionIndex = 88482u;
#pragma pack(push, 1)
class OPFNAKKLBIO : public ::Il2CppObject {
public:
    ::EBKAHIEOBEI* IAMAMIPLDBH; // 0x10
    ::Il2CppList<::System::Version*>* BLICIKDLKOC; // 0x18
    ::Il2CppArray<::Il2CppArray<::System::Int32>*>* EFHHHMFJOOA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0B3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFNAKKLBIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFNAKKLBIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::EBKAHIEOBEI*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD0B3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::EBKAHIEOBEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFNAKKLBIO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBKAHIEOBEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFNAKKLBIO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKFJNLIOKJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKFJNLIOKJH { static constexpr ::std::uintptr_t rva = 0xD0B3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKFJNLIOKJH"; using Fn = Fn_IKFJNLIOKJH; };
    ::System::Void IKFJNLIOKJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFNAKKLBIO_IKFJNLIOKJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFNAKKLBIO_IKFJNLIOKJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GEACIEECPDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEACIEECPDM { static constexpr ::std::uintptr_t rva = 0xD0B3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEACIEECPDM"; using Fn = Fn_GEACIEECPDM; };
    ::System::Void GEACIEECPDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFNAKKLBIO_GEACIEECPDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFNAKKLBIO_GEACIEECPDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLJMIHALBNN = ::System::Void (*)(void*, ::System::Version*, const ::MethodInfo*);
    struct Hook_JLJMIHALBNN { static constexpr ::std::uintptr_t rva = 0xD0B3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLJMIHALBNN"; using Fn = Fn_JLJMIHALBNN; };
    ::System::Void JLJMIHALBNN(::System::Version* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFNAKKLBIO_JLJMIHALBNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFNAKKLBIO_JLJMIHALBNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJCBAMJEGGO = ::System::Boolean (*)(void*, ::System::Version*, const ::MethodInfo*);
    struct Hook_GJCBAMJEGGO { static constexpr ::std::uintptr_t rva = 0xD0B3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJCBAMJEGGO"; using Fn = Fn_GJCBAMJEGGO; };
    ::System::Boolean GJCBAMJEGGO(::System::Version* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFNAKKLBIO_GJCBAMJEGGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFNAKKLBIO_GJCBAMJEGGO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOBJLCHIOMI = ::System::Int32 (*)(void*, ::System::Version*, const ::MethodInfo*);
    struct Hook_NOBJLCHIOMI { static constexpr ::std::uintptr_t rva = 0xD0B36A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOBJLCHIOMI"; using Fn = Fn_NOBJLCHIOMI; };
    ::System::Int32 NOBJLCHIOMI(::System::Version* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFNAKKLBIO_NOBJLCHIOMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFNAKKLBIO_NOBJLCHIOMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GODCHGIMIAJ = ::Il2CppArray<::GNKHIPBNELK*>* (*)(void*, ::System::Version*, ::System::Version*, const ::MethodInfo*);
    struct Hook_GODCHGIMIAJ { static constexpr ::std::uintptr_t rva = 0xD0B38E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GODCHGIMIAJ"; using Fn = Fn_GODCHGIMIAJ; };
    ::Il2CppArray<::GNKHIPBNELK*>* GODCHGIMIAJ(::System::Version* a1, ::System::Version* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFNAKKLBIO_GODCHGIMIAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GNKHIPBNELK*>* (*)(void*, ::System::Version*, ::System::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFNAKKLBIO_GODCHGIMIAJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GODCHGIMIAJ_2 = ::Il2CppArray<::GNKHIPBNELK*>* (*)(void*, ::System::Version*, ::System::Version*, ::JICKEGCLBMC*, const ::MethodInfo*);
    struct Hook_GODCHGIMIAJ_2 { static constexpr ::std::uintptr_t rva = 0xD0B39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GODCHGIMIAJ"; using Fn = Fn_GODCHGIMIAJ_2; };
    ::Il2CppArray<::GNKHIPBNELK*>* GODCHGIMIAJ_2(::System::Version* a1, ::System::Version* a2, ::JICKEGCLBMC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFNAKKLBIO_GODCHGIMIAJ_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GNKHIPBNELK*>* (*)(void*, ::System::Version*, ::System::Version*, ::JICKEGCLBMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFNAKKLBIO_GODCHGIMIAJ_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CIKPNFHPAFN = ::Il2CppArray<::GNKHIPBNELK*>* (*)(void*, ::System::Version*, ::System::Version*, const ::MethodInfo*);
    struct Hook_CIKPNFHPAFN { static constexpr ::std::uintptr_t rva = 0xD0B3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIKPNFHPAFN"; using Fn = Fn_CIKPNFHPAFN; };
    ::Il2CppArray<::GNKHIPBNELK*>* CIKPNFHPAFN(::System::Version* a1, ::System::Version* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFNAKKLBIO_CIKPNFHPAFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GNKHIPBNELK*>* (*)(void*, ::System::Version*, ::System::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFNAKKLBIO_CIKPNFHPAFN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LFGOJFIKGON = ::Il2CppArray<::GNKHIPBNELK*>* (*)(void*, ::System::Version*, ::System::Version*, const ::MethodInfo*);
    struct Hook_LFGOJFIKGON { static constexpr ::std::uintptr_t rva = 0xD0B3940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGOJFIKGON"; using Fn = Fn_LFGOJFIKGON; };
    ::Il2CppArray<::GNKHIPBNELK*>* LFGOJFIKGON(::System::Version* a1, ::System::Version* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPFNAKKLBIO_LFGOJFIKGON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GNKHIPBNELK*>* (*)(void*, ::System::Version*, ::System::Version*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPFNAKKLBIO_LFGOJFIKGON_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPFNAKKLBIO) == 0x28, "OPFNAKKLBIO size mismatch");
static_assert(offsetof(OPFNAKKLBIO, IAMAMIPLDBH) == 0x10, "OPFNAKKLBIO.IAMAMIPLDBH offset mismatch");
static_assert(offsetof(OPFNAKKLBIO, BLICIKDLKOC) == 0x18, "OPFNAKKLBIO.BLICIKDLKOC offset mismatch");
static_assert(offsetof(OPFNAKKLBIO, EFHHHMFJOOA) == 0x20, "OPFNAKKLBIO.EFHHHMFJOOA offset mismatch");
UNITYSDK_DIAG_POP
