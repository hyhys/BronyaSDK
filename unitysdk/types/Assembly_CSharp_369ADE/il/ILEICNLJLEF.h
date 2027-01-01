#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILEICNLJLEF_CTOR_OFFSET UNITYSDK_OFFSET(0xBE56100)
#define ILEICNLJLEF_MLHFDGKCOAB_OFFSET UNITYSDK_OFFSET(0xBE55E20)
#define ILEICNLJLEF_ACHPKHABMLO_OFFSET UNITYSDK_OFFSET(0xBE55EC0)
#define ILEICNLJLEF_DFMIIKLGFFF_OFFSET UNITYSDK_OFFSET(0xBE55F30)
#define ILEICNLJLEF_LMPGBDHACOC_OFFSET UNITYSDK_OFFSET(0xBE55F90)
#define ILEICNLJLEF_EDIELDDDAED_OFFSET UNITYSDK_OFFSET(0xBE56080)
#define ILEICNLJLEF_GET_USEPRESHOW_OFFSET UNITYSDK_OFFSET(0xBE560E0)
#define ILEICNLJLEF_SET_USEPRESHOW_OFFSET UNITYSDK_OFFSET(0xBE560F0)

namespace offsets {
struct ILEICNLJLEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74656u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNEJAHDLOEK = 0x10u;
    static constexpr ::std::size_t kField_DMIIPFEILFN = 0x14u;
    static constexpr ::std::size_t kField_NIMJOKGLPEK = 0x18u;
    static constexpr ::std::size_t kField_m_UsePreShow_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE56100u;
    static constexpr ::std::uintptr_t kRva_MLHFDGKCOAB = 0xBE55E20u;
    static constexpr ::std::uintptr_t kRva_ACHPKHABMLO = 0xBE55EC0u;
    static constexpr ::std::uintptr_t kRva_DFMIIKLGFFF = 0xBE55F30u;
    static constexpr ::std::uintptr_t kRva_LMPGBDHACOC = 0xBE55F90u;
    static constexpr ::std::uintptr_t kRva_EDIELDDDAED = 0xBE56080u;
    static constexpr ::std::uintptr_t kRva_get_UsePreShow = 0xBE560E0u;
    static constexpr ::std::uintptr_t kRva_set_UsePreShow = 0xBE560F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILEICNLJLEF_TypeDefinitionIndex = 74656u;
#pragma pack(push, 1)
class ILEICNLJLEF : public ::Il2CppObject {
public:
    ::System::Single DNEJAHDLOEK; // 0x10
    ::System::Single DMIIPFEILFN; // 0x14
    ::System::Single NIMJOKGLPEK; // 0x18
    ::System::Boolean m_UsePreShow_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE56100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEICNLJLEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEICNLJLEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLHFDGKCOAB = ::System::Void (*)(void*, ::IJOGMDLDMCB*, const ::MethodInfo*);
    struct Hook_MLHFDGKCOAB { static constexpr ::std::uintptr_t rva = 0xBE55E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLHFDGKCOAB"; using Fn = Fn_MLHFDGKCOAB; };
    ::System::Void MLHFDGKCOAB(::IJOGMDLDMCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEICNLJLEF_MLHFDGKCOAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJOGMDLDMCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEICNLJLEF_MLHFDGKCOAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACHPKHABMLO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ACHPKHABMLO { static constexpr ::std::uintptr_t rva = 0xBE55EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACHPKHABMLO"; using Fn = Fn_ACHPKHABMLO; };
    ::System::Int32 ACHPKHABMLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEICNLJLEF_ACHPKHABMLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEICNLJLEF_ACHPKHABMLO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DFMIIKLGFFF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_DFMIIKLGFFF { static constexpr ::std::uintptr_t rva = 0xBE55F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFMIIKLGFFF"; using Fn = Fn_DFMIIKLGFFF; };
    ::System::Single DFMIIKLGFFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEICNLJLEF_DFMIIKLGFFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEICNLJLEF_DFMIIKLGFFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMPGBDHACOC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_LMPGBDHACOC { static constexpr ::std::uintptr_t rva = 0xBE55F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMPGBDHACOC"; using Fn = Fn_LMPGBDHACOC; };
    ::System::Single LMPGBDHACOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEICNLJLEF_LMPGBDHACOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEICNLJLEF_LMPGBDHACOC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDIELDDDAED = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_EDIELDDDAED { static constexpr ::std::uintptr_t rva = 0xBE56080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDIELDDDAED"; using Fn = Fn_EDIELDDDAED; };
    ::System::Single EDIELDDDAED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEICNLJLEF_EDIELDDDAED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEICNLJLEF_EDIELDDDAED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UsePreShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsePreShow { static constexpr ::std::uintptr_t rva = 0xBE560E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsePreShow"; using Fn = Fn_get_UsePreShow; };
    ::System::Boolean get_UsePreShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEICNLJLEF_GET_USEPRESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEICNLJLEF_GET_USEPRESHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UsePreShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UsePreShow { static constexpr ::std::uintptr_t rva = 0xBE560F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UsePreShow"; using Fn = Fn_set_UsePreShow; };
    ::System::Void set_UsePreShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEICNLJLEF_SET_USEPRESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEICNLJLEF_SET_USEPRESHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILEICNLJLEF) == 0x20, "ILEICNLJLEF size mismatch");
static_assert(offsetof(ILEICNLJLEF, DNEJAHDLOEK) == 0x10, "ILEICNLJLEF.DNEJAHDLOEK offset mismatch");
static_assert(offsetof(ILEICNLJLEF, DMIIPFEILFN) == 0x14, "ILEICNLJLEF.DMIIPFEILFN offset mismatch");
static_assert(offsetof(ILEICNLJLEF, NIMJOKGLPEK) == 0x18, "ILEICNLJLEF.NIMJOKGLPEK offset mismatch");
static_assert(offsetof(ILEICNLJLEF, m_UsePreShow_k_u_BackingField) == 0x1C, "ILEICNLJLEF.m_UsePreShow_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
