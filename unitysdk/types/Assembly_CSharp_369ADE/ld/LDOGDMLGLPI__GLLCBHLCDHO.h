#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ik/IKLPCALPDAE.h"

#define LDOGDMLGLPI_GLLCBHLCDHO_CTOR_OFFSET UNITYSDK_OFFSET(0xC627AC0)
#define LDOGDMLGLPI_GLLCBHLCDHO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC625B30)
#define LDOGDMLGLPI_GLLCBHLCDHO_CLEAR_OFFSET UNITYSDK_OFFSET(0xC626050)
#define LDOGDMLGLPI_GLLCBHLCDHO_ONALLOC_OFFSET UNITYSDK_OFFSET(0xC6260A0)
#define LDOGDMLGLPI_GLLCBHLCDHO_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xC626130)
#define LDOGDMLGLPI_GLLCBHLCDHO_LBOKJCEFOPI_OFFSET UNITYSDK_OFFSET(0xC626190)
#define LDOGDMLGLPI_GLLCBHLCDHO_HBDKFLPAPEA_OFFSET UNITYSDK_OFFSET(0xC6262F0)
#define LDOGDMLGLPI_GLLCBHLCDHO_MGNLOHIJACL_OFFSET UNITYSDK_OFFSET(0xC6270D0)
#define LDOGDMLGLPI_GLLCBHLCDHO_PDEBADFLAKC_OFFSET UNITYSDK_OFFSET(0xC626950)
#define LDOGDMLGLPI_GLLCBHLCDHO_FLFEAADPAPE_OFFSET UNITYSDK_OFFSET(0xC627650)
#define LDOGDMLGLPI_GLLCBHLCDHO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC625FE0)

namespace offsets {
struct LDOGDMLGLPI__GLLCBHLCDHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76781u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NABLOINKCCC = 0x10u;
    static constexpr ::std::size_t kField_GAMMPEDBOAP = 0x18u;
    static constexpr ::std::size_t kField_CCJAMLLMMJL = 0x20u;
    static constexpr ::std::size_t kField_ALHLIHJDHIE = 0x28u;
    static constexpr ::std::size_t kField_LIOJKFIGGIJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC627AC0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC625B30u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC626050u;
    static constexpr int kSlot_Clear = 15;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0xC6260A0u;
    static constexpr int kSlot_OnAlloc = 13;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xC626130u;
    static constexpr int kSlot_OnRecycle = 14;
    static constexpr ::std::uintptr_t kRva_LBOKJCEFOPI = 0xC626190u;
    static constexpr int kSlot_LBOKJCEFOPI = 10;
    static constexpr ::std::uintptr_t kRva_HBDKFLPAPEA = 0xC6262F0u;
    static constexpr int kSlot_HBDKFLPAPEA = 6;
    static constexpr ::std::uintptr_t kRva_MGNLOHIJACL = 0xC6270D0u;
    static constexpr int kSlot_MGNLOHIJACL = 5;
    static constexpr ::std::uintptr_t kRva_PDEBADFLAKC = 0xC626950u;
    static constexpr ::std::uintptr_t kRva_FLFEAADPAPE = 0xC627650u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC625FE0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDOGDMLGLPI__GLLCBHLCDHO_TypeDefinitionIndex = 76781u;
#pragma pack(push, 1)
class LDOGDMLGLPI__GLLCBHLCDHO : public ::IKLPCALPDAE {
public:
    ::RPG::Client::ITextProcessorContextProvider* NABLOINKCCC; // 0x10
    ::BJCIINILEJA* GAMMPEDBOAP; // 0x18
    ::PIHIPJCGCDB* CCJAMLLMMJL; // 0x20
    ::NFDMDHCLEIN* ALHLIHJDHIE; // 0x28
    ::CCPEGENJFIH* LIOJKFIGGIJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC627AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOGDMLGLPI_GLLCBHLCDHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOGDMLGLPI_GLLCBHLCDHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC625B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::ITextProcessorContextProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOGDMLGLPI_GLLCBHLCDHO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ITextProcessorContextProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOGDMLGLPI_GLLCBHLCDHO_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC626050u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOGDMLGLPI_GLLCBHLCDHO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOGDMLGLPI_GLLCBHLCDHO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0xC6260A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOGDMLGLPI_GLLCBHLCDHO_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOGDMLGLPI_GLLCBHLCDHO_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xC626130u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOGDMLGLPI_GLLCBHLCDHO_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOGDMLGLPI_GLLCBHLCDHO_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_LBOKJCEFOPI = ::System::Void (*)(void*, ::KCNGFCAMLLN*, const ::MethodInfo*);
    struct Hook_LBOKJCEFOPI { static constexpr ::std::uintptr_t rva = 0xC626190u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LBOKJCEFOPI"; using Fn = Fn_LBOKJCEFOPI; };
    ::System::Void LBOKJCEFOPI(::KCNGFCAMLLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOGDMLGLPI_GLLCBHLCDHO_LBOKJCEFOPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCNGFCAMLLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOGDMLGLPI_GLLCBHLCDHO_LBOKJCEFOPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LBOKJCEFOPI(::KCNGFCAMLLN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_HBDKFLPAPEA = ::System::Void (*)(void*, ::JOBGHLBLKME*, const ::MethodInfo*);
    struct Hook_HBDKFLPAPEA { static constexpr ::std::uintptr_t rva = 0xC6262F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HBDKFLPAPEA"; using Fn = Fn_HBDKFLPAPEA; };
    ::System::Void HBDKFLPAPEA(::JOBGHLBLKME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOGDMLGLPI_GLLCBHLCDHO_HBDKFLPAPEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOBGHLBLKME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOGDMLGLPI_GLLCBHLCDHO_HBDKFLPAPEA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HBDKFLPAPEA(::JOBGHLBLKME* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MGNLOHIJACL = ::System::Void (*)(void*, ::AMJIONEOLPP*, const ::MethodInfo*);
    struct Hook_MGNLOHIJACL { static constexpr ::std::uintptr_t rva = 0xC6270D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MGNLOHIJACL"; using Fn = Fn_MGNLOHIJACL; };
    ::System::Void MGNLOHIJACL(::AMJIONEOLPP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOGDMLGLPI_GLLCBHLCDHO_MGNLOHIJACL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMJIONEOLPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOGDMLGLPI_GLLCBHLCDHO_MGNLOHIJACL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MGNLOHIJACL(::AMJIONEOLPP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PDEBADFLAKC = ::System::Void (*)(void*, ::Il2CppObject*, ::FIMAFJNMOGM*, const ::MethodInfo*);
    struct Hook_PDEBADFLAKC { static constexpr ::std::uintptr_t rva = 0xC626950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDEBADFLAKC"; using Fn = Fn_PDEBADFLAKC; };
    ::System::Void PDEBADFLAKC(::Il2CppObject* a1, ::FIMAFJNMOGM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOGDMLGLPI_GLLCBHLCDHO_PDEBADFLAKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::FIMAFJNMOGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOGDMLGLPI_GLLCBHLCDHO_PDEBADFLAKC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FLFEAADPAPE = ::MBIMFJCHINA* (*)(::BAFCAJNDAOJ*, const ::MethodInfo*);
    struct Hook_FLFEAADPAPE { static constexpr ::std::uintptr_t rva = 0xC627650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFEAADPAPE"; using Fn = Fn_FLFEAADPAPE; };
    static ::MBIMFJCHINA* FLFEAADPAPE(::BAFCAJNDAOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOGDMLGLPI_GLLCBHLCDHO_FLFEAADPAPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBIMFJCHINA* (*)(::BAFCAJNDAOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOGDMLGLPI_GLLCBHLCDHO_FLFEAADPAPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC625FE0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOGDMLGLPI_GLLCBHLCDHO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOGDMLGLPI_GLLCBHLCDHO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDOGDMLGLPI__GLLCBHLCDHO) == 0x38, "LDOGDMLGLPI__GLLCBHLCDHO size mismatch");
static_assert(offsetof(LDOGDMLGLPI__GLLCBHLCDHO, NABLOINKCCC) == 0x10, "LDOGDMLGLPI__GLLCBHLCDHO.NABLOINKCCC offset mismatch");
static_assert(offsetof(LDOGDMLGLPI__GLLCBHLCDHO, GAMMPEDBOAP) == 0x18, "LDOGDMLGLPI__GLLCBHLCDHO.GAMMPEDBOAP offset mismatch");
static_assert(offsetof(LDOGDMLGLPI__GLLCBHLCDHO, CCJAMLLMMJL) == 0x20, "LDOGDMLGLPI__GLLCBHLCDHO.CCJAMLLMMJL offset mismatch");
static_assert(offsetof(LDOGDMLGLPI__GLLCBHLCDHO, ALHLIHJDHIE) == 0x28, "LDOGDMLGLPI__GLLCBHLCDHO.ALHLIHJDHIE offset mismatch");
static_assert(offsetof(LDOGDMLGLPI__GLLCBHLCDHO, LIOJKFIGGIJ) == 0x30, "LDOGDMLGLPI__GLLCBHLCDHO.LIOJKFIGGIJ offset mismatch");
UNITYSDK_DIAG_POP
