#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKEDJANMOBM_ILPOLPAFKBA_CTOR_OFFSET UNITYSDK_OFFSET(0x175307E0)
#define GKEDJANMOBM_ILPOLPAFKBA_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0x175308D0)
#define GKEDJANMOBM_ILPOLPAFKBA_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x17530AC0)
#define GKEDJANMOBM_ILPOLPAFKBA_IECIAPPANHI_OFFSET UNITYSDK_OFFSET(0x17530DA0)
#define GKEDJANMOBM_ILPOLPAFKBA_FFDHICFFNPJ_OFFSET UNITYSDK_OFFSET(0x17530FB0)
#define GKEDJANMOBM_ILPOLPAFKBA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17530F10)
#define GKEDJANMOBM_ILPOLPAFKBA_PODBDMJEMJP_OFFSET UNITYSDK_OFFSET(0x175310A0)
#define GKEDJANMOBM_ILPOLPAFKBA_MIIJKHPLOAF_OFFSET UNITYSDK_OFFSET(0x175310F0)
#define GKEDJANMOBM_ILPOLPAFKBA_EGNNJAGKMIH_OFFSET UNITYSDK_OFFSET(0x17531140)
#define GKEDJANMOBM_ILPOLPAFKBA_CBIBKBILMAA_OFFSET UNITYSDK_OFFSET(0x175311E0)

namespace offsets {
struct GKEDJANMOBM__ILPOLPAFKBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62142u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAFMEEFNGMM = 0x10u;
    static constexpr ::std::size_t kField_FGMKCOANOOK = 0x18u;
    static constexpr ::std::size_t kField_KPBMOBEFBCC = 0x20u;
    static constexpr ::std::size_t kField_GOFKAELMOPB = 0x24u;
    static constexpr ::std::size_t kField_NPINECOCALC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175307E0u;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0x175308D0u;
    static constexpr ::std::uintptr_t kRva_OHMHJFANEIF = 0x17530AC0u;
    static constexpr ::std::uintptr_t kRva_IECIAPPANHI = 0x17530DA0u;
    static constexpr ::std::uintptr_t kRva_FFDHICFFNPJ = 0x17530FB0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x17530F10u;
    static constexpr ::std::uintptr_t kRva_PODBDMJEMJP = 0x175310A0u;
    static constexpr ::std::uintptr_t kRva_MIIJKHPLOAF = 0x175310F0u;
    static constexpr ::std::uintptr_t kRva_EGNNJAGKMIH = 0x17531140u;
    static constexpr ::std::uintptr_t kRva_CBIBKBILMAA = 0x175311E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKEDJANMOBM__ILPOLPAFKBA_TypeDefinitionIndex = 62142u;
#pragma pack(push, 1)
class GKEDJANMOBM__ILPOLPAFKBA : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* EAFMEEFNGMM; // 0x10
    ::System::String* FGMKCOANOOK; // 0x18
    ::System::UInt32 KPBMOBEFBCC; // 0x20
    ::System::Boolean GOFKAELMOPB; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single NPINECOCALC; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175307E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_ILPOLPAFKBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_ILPOLPAFKBA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0x175308D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(::UnityEngine::GameObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_ILPOLPAFKBA_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_ILPOLPAFKBA_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OHMHJFANEIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHMHJFANEIF { static constexpr ::std::uintptr_t rva = 0x17530AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHMHJFANEIF"; using Fn = Fn_OHMHJFANEIF; };
    ::System::Void OHMHJFANEIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_ILPOLPAFKBA_OHMHJFANEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_ILPOLPAFKBA_OHMHJFANEIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IECIAPPANHI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IECIAPPANHI { static constexpr ::std::uintptr_t rva = 0x17530DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IECIAPPANHI"; using Fn = Fn_IECIAPPANHI; };
    ::System::Void IECIAPPANHI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_ILPOLPAFKBA_IECIAPPANHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_ILPOLPAFKBA_IECIAPPANHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FFDHICFFNPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFDHICFFNPJ { static constexpr ::std::uintptr_t rva = 0x17530FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFDHICFFNPJ"; using Fn = Fn_FFDHICFFNPJ; };
    ::System::Void FFDHICFFNPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_ILPOLPAFKBA_FFDHICFFNPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_ILPOLPAFKBA_FFDHICFFNPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x17530F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_ILPOLPAFKBA_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_ILPOLPAFKBA_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PODBDMJEMJP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PODBDMJEMJP { static constexpr ::std::uintptr_t rva = 0x175310A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PODBDMJEMJP"; using Fn = Fn_PODBDMJEMJP; };
    ::System::Boolean PODBDMJEMJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_ILPOLPAFKBA_PODBDMJEMJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_ILPOLPAFKBA_PODBDMJEMJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIIJKHPLOAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MIIJKHPLOAF { static constexpr ::std::uintptr_t rva = 0x175310F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIIJKHPLOAF"; using Fn = Fn_MIIJKHPLOAF; };
    ::System::Void MIIJKHPLOAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_ILPOLPAFKBA_MIIJKHPLOAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_ILPOLPAFKBA_MIIJKHPLOAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGNNJAGKMIH = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_EGNNJAGKMIH { static constexpr ::std::uintptr_t rva = 0x17531140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGNNJAGKMIH"; using Fn = Fn_EGNNJAGKMIH; };
    ::System::Void EGNNJAGKMIH(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_ILPOLPAFKBA_EGNNJAGKMIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_ILPOLPAFKBA_EGNNJAGKMIH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CBIBKBILMAA = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CBIBKBILMAA { static constexpr ::std::uintptr_t rva = 0x175311E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBIBKBILMAA"; using Fn = Fn_CBIBKBILMAA; };
    ::System::Void CBIBKBILMAA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEDJANMOBM_ILPOLPAFKBA_CBIBKBILMAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEDJANMOBM_ILPOLPAFKBA_CBIBKBILMAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKEDJANMOBM__ILPOLPAFKBA) == 0x30, "GKEDJANMOBM__ILPOLPAFKBA size mismatch");
static_assert(offsetof(GKEDJANMOBM__ILPOLPAFKBA, EAFMEEFNGMM) == 0x10, "GKEDJANMOBM__ILPOLPAFKBA.EAFMEEFNGMM offset mismatch");
static_assert(offsetof(GKEDJANMOBM__ILPOLPAFKBA, FGMKCOANOOK) == 0x18, "GKEDJANMOBM__ILPOLPAFKBA.FGMKCOANOOK offset mismatch");
static_assert(offsetof(GKEDJANMOBM__ILPOLPAFKBA, KPBMOBEFBCC) == 0x20, "GKEDJANMOBM__ILPOLPAFKBA.KPBMOBEFBCC offset mismatch");
static_assert(offsetof(GKEDJANMOBM__ILPOLPAFKBA, GOFKAELMOPB) == 0x24, "GKEDJANMOBM__ILPOLPAFKBA.GOFKAELMOPB offset mismatch");
static_assert(offsetof(GKEDJANMOBM__ILPOLPAFKBA, NPINECOCALC) == 0x28, "GKEDJANMOBM__ILPOLPAFKBA.NPINECOCALC offset mismatch");
UNITYSDK_DIAG_POP
