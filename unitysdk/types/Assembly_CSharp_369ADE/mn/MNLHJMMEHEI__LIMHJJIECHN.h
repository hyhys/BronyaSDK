#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MNLHJMMEHEI_LIMHJJIECHN_CTOR_OFFSET UNITYSDK_OFFSET(0xCA6A770)
#define MNLHJMMEHEI_LIMHJJIECHN_JNEKHBHNKNM_OFFSET UNITYSDK_OFFSET(0xCA6B2F0)
#define MNLHJMMEHEI_LIMHJJIECHN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCA6B380)

namespace offsets {
struct MNLHJMMEHEI__LIMHJJIECHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59359u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDEEHGCEOKN = 0x10u;
    static constexpr ::std::size_t kField_NNFHBOPOLCO = 0x18u;
    static constexpr ::std::size_t kField_ABIIKNGPAIE = 0x1Cu;
    static constexpr ::std::size_t kField_KMPIPOGCGDD = 0x28u;
    static constexpr ::std::size_t kField_LMHIBNLEOMD = 0x29u;
    static constexpr ::std::size_t kField_JAMNDDOGHLA = 0x2Au;
    static constexpr ::std::size_t kField_OBJEAOODKLK = 0x2Cu;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x38u;
    static constexpr ::std::size_t kField_LFIEOIKFGNG = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA6A770u;
    static constexpr ::std::uintptr_t kRva_JNEKHBHNKNM = 0xCA6B2F0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xCA6B380u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNLHJMMEHEI__LIMHJJIECHN_TypeDefinitionIndex = 59359u;
#pragma pack(push, 1)
class MNLHJMMEHEI__LIMHJJIECHN : public ::Il2CppObject {
public:
    ::System::String* CDEEHGCEOKN; // 0x10
    ::System::Single NNFHBOPOLCO; // 0x18
    ::UnityEngine::Vector3 ABIIKNGPAIE; // 0x1C
    ::System::Boolean KMPIPOGCGDD; // 0x28
    ::System::Boolean LMHIBNLEOMD; // 0x29
    ::System::Boolean JAMNDDOGHLA; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::UnityEngine::Vector3 OBJEAOODKLK; // 0x2C
    ::UnityEngine::Vector3 BHCMCMADHBF; // 0x38
    ::System::UInt32 LFIEOIKFGNG; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA6A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLHJMMEHEI_LIMHJJIECHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLHJMMEHEI_LIMHJJIECHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNEKHBHNKNM = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_JNEKHBHNKNM { static constexpr ::std::uintptr_t rva = 0xCA6B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNEKHBHNKNM"; using Fn = Fn_JNEKHBHNKNM; };
    ::UnityEngine::Vector3 JNEKHBHNKNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLHJMMEHEI_LIMHJJIECHN_JNEKHBHNKNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLHJMMEHEI_LIMHJJIECHN_JNEKHBHNKNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xCA6B380u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNLHJMMEHEI_LIMHJJIECHN_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNLHJMMEHEI_LIMHJJIECHN_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNLHJMMEHEI__LIMHJJIECHN) == 0x48, "MNLHJMMEHEI__LIMHJJIECHN size mismatch");
static_assert(offsetof(MNLHJMMEHEI__LIMHJJIECHN, CDEEHGCEOKN) == 0x10, "MNLHJMMEHEI__LIMHJJIECHN.CDEEHGCEOKN offset mismatch");
static_assert(offsetof(MNLHJMMEHEI__LIMHJJIECHN, NNFHBOPOLCO) == 0x18, "MNLHJMMEHEI__LIMHJJIECHN.NNFHBOPOLCO offset mismatch");
static_assert(offsetof(MNLHJMMEHEI__LIMHJJIECHN, ABIIKNGPAIE) == 0x1C, "MNLHJMMEHEI__LIMHJJIECHN.ABIIKNGPAIE offset mismatch");
static_assert(offsetof(MNLHJMMEHEI__LIMHJJIECHN, KMPIPOGCGDD) == 0x28, "MNLHJMMEHEI__LIMHJJIECHN.KMPIPOGCGDD offset mismatch");
static_assert(offsetof(MNLHJMMEHEI__LIMHJJIECHN, LMHIBNLEOMD) == 0x29, "MNLHJMMEHEI__LIMHJJIECHN.LMHIBNLEOMD offset mismatch");
static_assert(offsetof(MNLHJMMEHEI__LIMHJJIECHN, JAMNDDOGHLA) == 0x2A, "MNLHJMMEHEI__LIMHJJIECHN.JAMNDDOGHLA offset mismatch");
static_assert(offsetof(MNLHJMMEHEI__LIMHJJIECHN, OBJEAOODKLK) == 0x2C, "MNLHJMMEHEI__LIMHJJIECHN.OBJEAOODKLK offset mismatch");
static_assert(offsetof(MNLHJMMEHEI__LIMHJJIECHN, BHCMCMADHBF) == 0x38, "MNLHJMMEHEI__LIMHJJIECHN.BHCMCMADHBF offset mismatch");
static_assert(offsetof(MNLHJMMEHEI__LIMHJJIECHN, LFIEOIKFGNG) == 0x44, "MNLHJMMEHEI__LIMHJJIECHN.LFIEOIKFGNG offset mismatch");
UNITYSDK_DIAG_POP
