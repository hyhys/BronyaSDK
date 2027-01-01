#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/db/DBNGNLBAOAG.h"

#define PODBFIGCAKC_CTOR_OFFSET UNITYSDK_OFFSET(0xD4B8000)
#define PODBFIGCAKC_LJKGFKNGJDF_OFFSET UNITYSDK_OFFSET(0xD4B7EA0)
#define PODBFIGCAKC_MODEDJCLMDJ_OFFSET UNITYSDK_OFFSET(0xD4B7EF0)
#define PODBFIGCAKC_LHGOLMGGOJL_OFFSET UNITYSDK_OFFSET(0xD4B8060)
#define PODBFIGCAKC_CJOGOKJOJAA_OFFSET UNITYSDK_OFFSET(0xD4B8120)
#define PODBFIGCAKC_DABGANLNNBF_OFFSET UNITYSDK_OFFSET(0xD4B8180)

namespace offsets {
struct PODBFIGCAKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63973u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4B8000u;
    static constexpr ::std::uintptr_t kRva_LJKGFKNGJDF = 0xD4B7EA0u;
    static constexpr int kSlot_LJKGFKNGJDF = 4;
    static constexpr ::std::uintptr_t kRva_MODEDJCLMDJ = 0xD4B7EF0u;
    static constexpr ::std::uintptr_t kRva_LHGOLMGGOJL = 0xD4B8060u;
    static constexpr int kSlot_LHGOLMGGOJL = 5;
    static constexpr ::std::uintptr_t kRva_CJOGOKJOJAA = 0xD4B8120u;
    static constexpr int kSlot_CJOGOKJOJAA = 6;
    static constexpr ::std::uintptr_t kRva_DABGANLNNBF = 0xD4B8180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PODBFIGCAKC_TypeDefinitionIndex = 63973u;
#pragma pack(push, 1)
class PODBFIGCAKC : public ::DBNGNLBAOAG {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JNBAPNPIADL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4B8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JNBAPNPIADL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PODBFIGCAKC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNBAPNPIADL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PODBFIGCAKC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJKGFKNGJDF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LJKGFKNGJDF { static constexpr ::std::uintptr_t rva = 0xD4B7EA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LJKGFKNGJDF"; using Fn = Fn_LJKGFKNGJDF; };
    ::System::UInt32 LJKGFKNGJDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PODBFIGCAKC_LJKGFKNGJDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PODBFIGCAKC_LJKGFKNGJDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_LJKGFKNGJDF() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MODEDJCLMDJ = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MODEDJCLMDJ { static constexpr ::std::uintptr_t rva = 0xD4B7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MODEDJCLMDJ"; using Fn = Fn_MODEDJCLMDJ; };
    ::System::UInt32 MODEDJCLMDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PODBFIGCAKC_MODEDJCLMDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PODBFIGCAKC_MODEDJCLMDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHGOLMGGOJL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LHGOLMGGOJL { static constexpr ::std::uintptr_t rva = 0xD4B8060u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LHGOLMGGOJL"; using Fn = Fn_LHGOLMGGOJL; };
    ::System::Boolean LHGOLMGGOJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PODBFIGCAKC_LHGOLMGGOJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PODBFIGCAKC_LHGOLMGGOJL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LHGOLMGGOJL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CJOGOKJOJAA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CJOGOKJOJAA { static constexpr ::std::uintptr_t rva = 0xD4B8120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CJOGOKJOJAA"; using Fn = Fn_CJOGOKJOJAA; };
    ::System::Boolean CJOGOKJOJAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PODBFIGCAKC_CJOGOKJOJAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PODBFIGCAKC_CJOGOKJOJAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CJOGOKJOJAA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DABGANLNNBF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DABGANLNNBF { static constexpr ::std::uintptr_t rva = 0xD4B8180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DABGANLNNBF"; using Fn = Fn_DABGANLNNBF; };
    ::System::Boolean DABGANLNNBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PODBFIGCAKC_DABGANLNNBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PODBFIGCAKC_DABGANLNNBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PODBFIGCAKC) == 0x20, "PODBFIGCAKC size mismatch");
UNITYSDK_DIAG_POP
