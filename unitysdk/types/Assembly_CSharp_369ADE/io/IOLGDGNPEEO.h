#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/ANFHJIOJJMG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/ANOBAENCAOD.h"

#define IOLGDGNPEEO_CTOR_OFFSET UNITYSDK_OFFSET(0xBECD550)
#define IOLGDGNPEEO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBECD2E0)
#define IOLGDGNPEEO_LIHJCMNPNAG_OFFSET UNITYSDK_OFFSET(0xBECD330)
#define IOLGDGNPEEO_EJDAKAECODE_OFFSET UNITYSDK_OFFSET(0xBECD390)
#define IOLGDGNPEEO_HACODLPCOEB_OFFSET UNITYSDK_OFFSET(0xBECD430)
#define IOLGDGNPEEO_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0xBECD490)

namespace offsets {
struct IOLGDGNPEEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74664u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCLBCNGCLHJ = 0x10u;
    static constexpr ::std::size_t kField_HJKJOLPBAOO = 0x14u;
    static constexpr ::std::size_t kField_GDLCJLFBFPG = 0x18u;
    static constexpr ::std::size_t kField_DMJFFCNBDMG = 0x1Cu;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x20u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x24u;
    static constexpr ::std::size_t kField_GHGGLAKNLAD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBECD550u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBECD2E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LIHJCMNPNAG = 0xBECD330u;
    static constexpr ::std::uintptr_t kRva_EJDAKAECODE = 0xBECD390u;
    static constexpr ::std::uintptr_t kRva_HACODLPCOEB = 0xBECD430u;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0xBECD490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOLGDGNPEEO_TypeDefinitionIndex = 74664u;
#pragma pack(push, 1)
class IOLGDGNPEEO : public ::Il2CppObject {
public:
    ::System::Single KCLBCNGCLHJ; // 0x10
    ::System::Single HJKJOLPBAOO; // 0x14
    ::System::Single GDLCJLFBFPG; // 0x18
    ::System::Single DMJFFCNBDMG; // 0x1C
    ::ANFHJIOJJMG MEPFOEEGBEA; // 0x20
    ::ANOBAENCAOD GMPGDEINODK; // 0x24
    ::System::Single GHGGLAKNLAD; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBECD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLGDGNPEEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLGDGNPEEO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBECD2E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLGDGNPEEO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLGDGNPEEO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LIHJCMNPNAG = ::System::Void (*)(void*, ::EEPCHBPPNBK*, const ::MethodInfo*);
    struct Hook_LIHJCMNPNAG { static constexpr ::std::uintptr_t rva = 0xBECD330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIHJCMNPNAG"; using Fn = Fn_LIHJCMNPNAG; };
    ::System::Void LIHJCMNPNAG(::EEPCHBPPNBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLGDGNPEEO_LIHJCMNPNAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEPCHBPPNBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLGDGNPEEO_LIHJCMNPNAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJDAKAECODE = ::System::Void (*)(void*, ::KAIKBCBEEAL*, const ::MethodInfo*);
    struct Hook_EJDAKAECODE { static constexpr ::std::uintptr_t rva = 0xBECD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDAKAECODE"; using Fn = Fn_EJDAKAECODE; };
    ::System::Void EJDAKAECODE(::KAIKBCBEEAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLGDGNPEEO_EJDAKAECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAIKBCBEEAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLGDGNPEEO_EJDAKAECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HACODLPCOEB = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HACODLPCOEB { static constexpr ::std::uintptr_t rva = 0xBECD430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HACODLPCOEB"; using Fn = Fn_HACODLPCOEB; };
    ::System::Single HACODLPCOEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLGDGNPEEO_HACODLPCOEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLGDGNPEEO_HACODLPCOEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0xBECD490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLGDGNPEEO_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLGDGNPEEO_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOLGDGNPEEO) == 0x30, "IOLGDGNPEEO size mismatch");
static_assert(offsetof(IOLGDGNPEEO, KCLBCNGCLHJ) == 0x10, "IOLGDGNPEEO.KCLBCNGCLHJ offset mismatch");
static_assert(offsetof(IOLGDGNPEEO, HJKJOLPBAOO) == 0x14, "IOLGDGNPEEO.HJKJOLPBAOO offset mismatch");
static_assert(offsetof(IOLGDGNPEEO, GDLCJLFBFPG) == 0x18, "IOLGDGNPEEO.GDLCJLFBFPG offset mismatch");
static_assert(offsetof(IOLGDGNPEEO, DMJFFCNBDMG) == 0x1C, "IOLGDGNPEEO.DMJFFCNBDMG offset mismatch");
static_assert(offsetof(IOLGDGNPEEO, MEPFOEEGBEA) == 0x20, "IOLGDGNPEEO.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(IOLGDGNPEEO, GMPGDEINODK) == 0x24, "IOLGDGNPEEO.GMPGDEINODK offset mismatch");
static_assert(offsetof(IOLGDGNPEEO, GHGGLAKNLAD) == 0x28, "IOLGDGNPEEO.GHGGLAKNLAD offset mismatch");
UNITYSDK_DIAG_POP
