#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pk/PKHNHEBKPPI.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define IELMGLNMLFN_CTOR_OFFSET UNITYSDK_OFFSET(0x30804C0)
#define IELMGLNMLFN_AKKHIJINNOD_OFFSET UNITYSDK_OFFSET(0x179FD180)
#define IELMGLNMLFN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3080500)
#define IELMGLNMLFN_EJDHJGLAIDM_OFFSET UNITYSDK_OFFSET(0x3080510)
#define IELMGLNMLFN_OIPJKMBIFAL_OFFSET UNITYSDK_OFFSET(0x3080570)
#define IELMGLNMLFN_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x30805E0)

namespace offsets {
struct IELMGLNMLFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76721u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIDPADKMCAL = 0x0u;
    static constexpr ::std::size_t kField_MHKBFHINBMI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30804C0u;
    static constexpr ::std::uintptr_t kRva_AKKHIJINNOD = 0x179FD180u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3080500u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_EJDHJGLAIDM = 0x3080510u;
    static constexpr ::std::uintptr_t kRva_OIPJKMBIFAL = 0x3080570u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x30805E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IELMGLNMLFN_TypeDefinitionIndex = 76721u;
#pragma pack(push, 1)
struct IELMGLNMLFN {
    ::RPG::Client::TextID DIDPADKMCAL; // 0x0
    ::PKHNHEBKPPI MHKBFHINBMI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::PKHNHEBKPPI, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30804C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::PKHNHEBKPPI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IELMGLNMLFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::PKHNHEBKPPI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IELMGLNMLFN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AKKHIJINNOD = ::IELMGLNMLFN (*)(::PKHNHEBKPPI, const ::MethodInfo*);
    struct Hook_AKKHIJINNOD { static constexpr ::std::uintptr_t rva = 0x179FD180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKKHIJINNOD"; using Fn = Fn_AKKHIJINNOD; };
    static ::IELMGLNMLFN AKKHIJINNOD(::PKHNHEBKPPI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IELMGLNMLFN_AKKHIJINNOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IELMGLNMLFN (*)(::PKHNHEBKPPI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IELMGLNMLFN_AKKHIJINNOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3080500u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IELMGLNMLFN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IELMGLNMLFN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_EJDHJGLAIDM = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_EJDHJGLAIDM { static constexpr ::std::uintptr_t rva = 0x3080510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJDHJGLAIDM"; using Fn = Fn_EJDHJGLAIDM; };
    ::RPG::Client::TextID EJDHJGLAIDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IELMGLNMLFN_EJDHJGLAIDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IELMGLNMLFN_EJDHJGLAIDM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIPJKMBIFAL = ::PKHNHEBKPPI (*)(void*, const ::MethodInfo*);
    struct Hook_OIPJKMBIFAL { static constexpr ::std::uintptr_t rva = 0x3080570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIPJKMBIFAL"; using Fn = Fn_OIPJKMBIFAL; };
    ::PKHNHEBKPPI OIPJKMBIFAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IELMGLNMLFN_OIPJKMBIFAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PKHNHEBKPPI (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IELMGLNMLFN_OIPJKMBIFAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x30805E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IELMGLNMLFN_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IELMGLNMLFN_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IELMGLNMLFN) == 0x28, "IELMGLNMLFN size mismatch");
static_assert(offsetof(IELMGLNMLFN, DIDPADKMCAL) == 0x0, "IELMGLNMLFN.DIDPADKMCAL offset mismatch");
static_assert(offsetof(IELMGLNMLFN, MHKBFHINBMI) == 0x10, "IELMGLNMLFN.MHKBFHINBMI offset mismatch");
UNITYSDK_DIAG_POP
