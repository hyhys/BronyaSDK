#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIKENGEIPMG_CTOR_OFFSET UNITYSDK_OFFSET(0x3ED2F50)
#define MIKENGEIPMG_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x3ED2F60)
#define MIKENGEIPMG_DJDHJNCGEGK_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define MIKENGEIPMG_CHPAIEEKLGO_OFFSET UNITYSDK_OFFSET(0x1D40)
#define MIKENGEIPMG_LKEFCMNJDJI_OFFSET UNITYSDK_OFFSET(0xEC20)

namespace offsets {
struct MIKENGEIPMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45652u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KEEBPHBMONO = 0x0u;
    static constexpr ::std::size_t kField_KAMGHIIKPEE = 0x8u;
    static constexpr ::std::size_t kField_OCCIMHCEEOG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ED2F50u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x3ED2F60u;
    static constexpr ::std::uintptr_t kRva_DJDHJNCGEGK = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_CHPAIEEKLGO = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_LKEFCMNJDJI = 0xEC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIKENGEIPMG_TypeDefinitionIndex = 45652u;
#pragma pack(push, 1)
struct MIKENGEIPMG {
    ::System::Int32 KEEBPHBMONO; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::Int64 KAMGHIIKPEE; // 0x8
    ::System::Int64 OCCIMHCEEOG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int64, ::System::Int64, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ED2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int64 a1, ::System::Int64 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIKENGEIPMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Int64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIKENGEIPMG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x3ED2F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIKENGEIPMG_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIKENGEIPMG_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJDHJNCGEGK = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_DJDHJNCGEGK { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJDHJNCGEGK"; using Fn = Fn_DJDHJNCGEGK; };
    ::System::Int64 DJDHJNCGEGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIKENGEIPMG_DJDHJNCGEGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIKENGEIPMG_DJDHJNCGEGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHPAIEEKLGO = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_CHPAIEEKLGO { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHPAIEEKLGO"; using Fn = Fn_CHPAIEEKLGO; };
    ::System::Int64 CHPAIEEKLGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIKENGEIPMG_CHPAIEEKLGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIKENGEIPMG_CHPAIEEKLGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKEFCMNJDJI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LKEFCMNJDJI { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKEFCMNJDJI"; using Fn = Fn_LKEFCMNJDJI; };
    ::System::Int32 LKEFCMNJDJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIKENGEIPMG_LKEFCMNJDJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIKENGEIPMG_LKEFCMNJDJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIKENGEIPMG) == 0x18, "MIKENGEIPMG size mismatch");
static_assert(offsetof(MIKENGEIPMG, KEEBPHBMONO) == 0x0, "MIKENGEIPMG.KEEBPHBMONO offset mismatch");
static_assert(offsetof(MIKENGEIPMG, KAMGHIIKPEE) == 0x8, "MIKENGEIPMG.KAMGHIIKPEE offset mismatch");
static_assert(offsetof(MIKENGEIPMG, OCCIMHCEEOG) == 0x10, "MIKENGEIPMG.OCCIMHCEEOG offset mismatch");
UNITYSDK_DIAG_POP
