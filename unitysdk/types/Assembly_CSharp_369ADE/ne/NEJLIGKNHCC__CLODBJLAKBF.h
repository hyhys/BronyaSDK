#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEJLIGKNHCC_CLODBJLAKBF_CTOR_OFFSET UNITYSDK_OFFSET(0xCBE4150)
#define NEJLIGKNHCC_CLODBJLAKBF_AGDLFBIPEIP_OFFSET UNITYSDK_OFFSET(0xCBDFF40)
#define NEJLIGKNHCC_CLODBJLAKBF_DAALMLAPAMJ_OFFSET UNITYSDK_OFFSET(0xCBE3B20)
#define NEJLIGKNHCC_CLODBJLAKBF_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCBE2660)

namespace offsets {
struct NEJLIGKNHCC__CLODBJLAKBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72448u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMNBALPGILH = 0x10u;
    static constexpr ::std::size_t kField_LFLJEGHMEGC = 0x18u;
    static constexpr ::std::size_t kField_OMECMPAHBOM = 0x20u;
    static constexpr ::std::size_t kField_OPEAFKKJKMN = 0x28u;
    static constexpr ::std::size_t kField_IJAFBEGHKLP = 0x30u;
    static constexpr ::std::size_t kField_HLFEABKPKDM = 0x38u;
    static constexpr ::std::size_t kField_MNJECHNPHAK = 0x40u;
    static constexpr ::std::size_t kField_FACGBNAEFNH = 0x48u;
    static constexpr ::std::size_t kField_NDGFIHNIHCO = 0x50u;
    static constexpr ::std::size_t kField_FBPHIMNIMJD = 0x58u;
    static constexpr ::std::size_t kField_JDIIEBLDKDH = 0x60u;
    static constexpr ::std::size_t kField_LBOEBHOGBOD = 0x68u;
    static constexpr ::std::size_t kField_JBNLICMBCKH = 0x70u;
    static constexpr ::std::size_t kField_EMBOIJGLEDC = 0x78u;
    static constexpr ::std::size_t kField_CEAHAJKOKFJ = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBE4150u;
    static constexpr ::std::uintptr_t kRva_AGDLFBIPEIP = 0xCBDFF40u;
    static constexpr ::std::uintptr_t kRva_DAALMLAPAMJ = 0xCBE3B20u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xCBE2660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEJLIGKNHCC__CLODBJLAKBF_TypeDefinitionIndex = 72448u;
#pragma pack(push, 1)
class NEJLIGKNHCC__CLODBJLAKBF : public ::Il2CppObject {
public:
    ::Il2CppObject* JMNBALPGILH; // 0x10
    ::Il2CppObject* LFLJEGHMEGC; // 0x18
    ::NEJLIGKNHCC__LMPJOGKAGJD* OMECMPAHBOM; // 0x20
    ::Il2CppObject* OPEAFKKJKMN; // 0x28
    ::Il2CppObject* IJAFBEGHKLP; // 0x30
    ::Il2CppObject* HLFEABKPKDM; // 0x38
    ::Il2CppObject* MNJECHNPHAK; // 0x40
    ::NEJLIGKNHCC__EHMJAIGHJPJ* FACGBNAEFNH; // 0x48
    ::Il2CppObject* NDGFIHNIHCO; // 0x50
    ::Il2CppObject* FBPHIMNIMJD; // 0x58
    ::NEJLIGKNHCC__LMPJOGKAGJD* JDIIEBLDKDH; // 0x60
    ::Il2CppObject* LBOEBHOGBOD; // 0x68
    ::NEJLIGKNHCC__EHMJAIGHJPJ* JBNLICMBCKH; // 0x70
    ::Il2CppObject* EMBOIJGLEDC; // 0x78
    ::System::Boolean CEAHAJKOKFJ; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBE4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_CLODBJLAKBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_CLODBJLAKBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGDLFBIPEIP = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AGDLFBIPEIP { static constexpr ::std::uintptr_t rva = 0xCBDFF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGDLFBIPEIP"; using Fn = Fn_AGDLFBIPEIP; };
    ::System::Boolean AGDLFBIPEIP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_CLODBJLAKBF_AGDLFBIPEIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_CLODBJLAKBF_AGDLFBIPEIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DAALMLAPAMJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAALMLAPAMJ { static constexpr ::std::uintptr_t rva = 0xCBE3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAALMLAPAMJ"; using Fn = Fn_DAALMLAPAMJ; };
    ::System::Void DAALMLAPAMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_CLODBJLAKBF_DAALMLAPAMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_CLODBJLAKBF_DAALMLAPAMJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xCBE2660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_CLODBJLAKBF_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_CLODBJLAKBF_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEJLIGKNHCC__CLODBJLAKBF) == 0x88, "NEJLIGKNHCC__CLODBJLAKBF size mismatch");
static_assert(offsetof(NEJLIGKNHCC__CLODBJLAKBF, JMNBALPGILH) == 0x10, "NEJLIGKNHCC__CLODBJLAKBF.JMNBALPGILH offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__CLODBJLAKBF, LFLJEGHMEGC) == 0x18, "NEJLIGKNHCC__CLODBJLAKBF.LFLJEGHMEGC offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__CLODBJLAKBF, OMECMPAHBOM) == 0x20, "NEJLIGKNHCC__CLODBJLAKBF.OMECMPAHBOM offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__CLODBJLAKBF, OPEAFKKJKMN) == 0x28, "NEJLIGKNHCC__CLODBJLAKBF.OPEAFKKJKMN offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__CLODBJLAKBF, IJAFBEGHKLP) == 0x30, "NEJLIGKNHCC__CLODBJLAKBF.IJAFBEGHKLP offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__CLODBJLAKBF, HLFEABKPKDM) == 0x38, "NEJLIGKNHCC__CLODBJLAKBF.HLFEABKPKDM offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__CLODBJLAKBF, MNJECHNPHAK) == 0x40, "NEJLIGKNHCC__CLODBJLAKBF.MNJECHNPHAK offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__CLODBJLAKBF, FACGBNAEFNH) == 0x48, "NEJLIGKNHCC__CLODBJLAKBF.FACGBNAEFNH offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__CLODBJLAKBF, NDGFIHNIHCO) == 0x50, "NEJLIGKNHCC__CLODBJLAKBF.NDGFIHNIHCO offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__CLODBJLAKBF, FBPHIMNIMJD) == 0x58, "NEJLIGKNHCC__CLODBJLAKBF.FBPHIMNIMJD offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__CLODBJLAKBF, JDIIEBLDKDH) == 0x60, "NEJLIGKNHCC__CLODBJLAKBF.JDIIEBLDKDH offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__CLODBJLAKBF, LBOEBHOGBOD) == 0x68, "NEJLIGKNHCC__CLODBJLAKBF.LBOEBHOGBOD offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__CLODBJLAKBF, JBNLICMBCKH) == 0x70, "NEJLIGKNHCC__CLODBJLAKBF.JBNLICMBCKH offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__CLODBJLAKBF, EMBOIJGLEDC) == 0x78, "NEJLIGKNHCC__CLODBJLAKBF.EMBOIJGLEDC offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__CLODBJLAKBF, CEAHAJKOKFJ) == 0x80, "NEJLIGKNHCC__CLODBJLAKBF.CEAHAJKOKFJ offset mismatch");
UNITYSDK_DIAG_POP
