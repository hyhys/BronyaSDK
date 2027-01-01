#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BHHPIFHIEIB_CHPAIEEKLGO_OFFSET UNITYSDK_OFFSET(0x1DB60)
#define BHHPIFHIEIB_ECPDLEPIINE_OFFSET UNITYSDK_OFFSET(0x1DBB0)
#define BHHPIFHIEIB_OEFNOKGIANN_OFFSET UNITYSDK_OFFSET(0x1DC20)
#define BHHPIFHIEIB_IFGBLJFKAMN_OFFSET UNITYSDK_OFFSET(0x1DC80)
#define BHHPIFHIEIB_EIFFGIJAIEC_OFFSET UNITYSDK_OFFSET(0x1DCD0)
#define BHHPIFHIEIB_BJLJJLBDCMJ_OFFSET UNITYSDK_OFFSET(0xC535BD0)
#define BHHPIFHIEIB_HMADPCEMDHL_OFFSET UNITYSDK_OFFSET(0xC535C30)
#define BHHPIFHIEIB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1DD90)

namespace offsets {
struct BHHPIFHIEIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54431u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIOPJIGOANB = 0x0u;
    static constexpr ::std::size_t kField_NOHNKAIALPJ = 0x4u;
    static constexpr ::std::size_t kField_DPNEIIPDLPN = 0x8u;
    static constexpr ::std::size_t kField_EOBKILNFHOI = 0xCu;
    static constexpr ::std::size_t kField_EEAOKDEIBBJ = 0x18u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_CHPAIEEKLGO = 0x1DB60u;
    static constexpr ::std::uintptr_t kRva_ECPDLEPIINE = 0x1DBB0u;
    static constexpr ::std::uintptr_t kRva_OEFNOKGIANN = 0x1DC20u;
    static constexpr ::std::uintptr_t kRva_IFGBLJFKAMN = 0x1DC80u;
    static constexpr ::std::uintptr_t kRva_EIFFGIJAIEC = 0x1DCD0u;
    static constexpr ::std::uintptr_t kRva_BJLJJLBDCMJ = 0xC535BD0u;
    static constexpr ::std::uintptr_t kRva_HMADPCEMDHL = 0xC535C30u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1DD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHHPIFHIEIB_TypeDefinitionIndex = 54431u;
#pragma pack(push, 1)
struct BHHPIFHIEIB {
    ::System::Boolean PIOPJIGOANB; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single NOHNKAIALPJ; // 0x4
    ::System::Single DPNEIIPDLPN; // 0x8
    ::UnityEngine::Vector3 EOBKILNFHOI; // 0xC
    ::System::Boolean EEAOKDEIBBJ; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single IKKNJMJCDOJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CHPAIEEKLGO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CHPAIEEKLGO { static constexpr ::std::uintptr_t rva = 0x1DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHPAIEEKLGO"; using Fn = Fn_CHPAIEEKLGO; };
    ::System::Single CHPAIEEKLGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPIFHIEIB_CHPAIEEKLGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPIFHIEIB_CHPAIEEKLGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECPDLEPIINE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECPDLEPIINE { static constexpr ::std::uintptr_t rva = 0x1DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECPDLEPIINE"; using Fn = Fn_ECPDLEPIINE; };
    ::System::Void ECPDLEPIINE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPIFHIEIB_ECPDLEPIINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPIFHIEIB_ECPDLEPIINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OEFNOKGIANN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OEFNOKGIANN { static constexpr ::std::uintptr_t rva = 0x1DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEFNOKGIANN"; using Fn = Fn_OEFNOKGIANN; };
    ::System::Void OEFNOKGIANN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPIFHIEIB_OEFNOKGIANN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPIFHIEIB_OEFNOKGIANN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFGBLJFKAMN = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_IFGBLJFKAMN { static constexpr ::std::uintptr_t rva = 0x1DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFGBLJFKAMN"; using Fn = Fn_IFGBLJFKAMN; };
    ::System::Void IFGBLJFKAMN(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPIFHIEIB_IFGBLJFKAMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPIFHIEIB_IFGBLJFKAMN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EIFFGIJAIEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIFFGIJAIEC { static constexpr ::std::uintptr_t rva = 0x1DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIFFGIJAIEC"; using Fn = Fn_EIFFGIJAIEC; };
    ::System::Void EIFFGIJAIEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPIFHIEIB_EIFFGIJAIEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPIFHIEIB_EIFFGIJAIEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJLJJLBDCMJ = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_BJLJJLBDCMJ { static constexpr ::std::uintptr_t rva = 0xC535BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLJJLBDCMJ"; using Fn = Fn_BJLJJLBDCMJ; };
    static ::System::Boolean BJLJJLBDCMJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPIFHIEIB_BJLJJLBDCMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPIFHIEIB_BJLJJLBDCMJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HMADPCEMDHL = ::System::Boolean (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HMADPCEMDHL { static constexpr ::std::uintptr_t rva = 0xC535C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMADPCEMDHL"; using Fn = Fn_HMADPCEMDHL; };
    static ::System::Boolean HMADPCEMDHL(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPIFHIEIB_HMADPCEMDHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPIFHIEIB_HMADPCEMDHL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::String* a1, ::System::Boolean a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHHPIFHIEIB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHHPIFHIEIB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHHPIFHIEIB) == 0x20, "BHHPIFHIEIB size mismatch");
static_assert(offsetof(BHHPIFHIEIB, PIOPJIGOANB) == 0x0, "BHHPIFHIEIB.PIOPJIGOANB offset mismatch");
static_assert(offsetof(BHHPIFHIEIB, NOHNKAIALPJ) == 0x4, "BHHPIFHIEIB.NOHNKAIALPJ offset mismatch");
static_assert(offsetof(BHHPIFHIEIB, DPNEIIPDLPN) == 0x8, "BHHPIFHIEIB.DPNEIIPDLPN offset mismatch");
static_assert(offsetof(BHHPIFHIEIB, EOBKILNFHOI) == 0xC, "BHHPIFHIEIB.EOBKILNFHOI offset mismatch");
static_assert(offsetof(BHHPIFHIEIB, EEAOKDEIBBJ) == 0x18, "BHHPIFHIEIB.EEAOKDEIBBJ offset mismatch");
static_assert(offsetof(BHHPIFHIEIB, IKKNJMJCDOJ) == 0x1C, "BHHPIFHIEIB.IKKNJMJCDOJ offset mismatch");
UNITYSDK_DIAG_POP
