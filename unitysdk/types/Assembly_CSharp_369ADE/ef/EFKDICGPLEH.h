#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFKDICGPLEH_CTOR_OFFSET UNITYSDK_OFFSET(0x162EE420)
#define EFKDICGPLEH_MNPFDFDBMNG_OFFSET UNITYSDK_OFFSET(0x162ED800)
#define EFKDICGPLEH_MHGCBKLMHJO_OFFSET UNITYSDK_OFFSET(0x162EE070)
#define EFKDICGPLEH_MNPFDFDBMNG_OFFSET_2 UNITYSDK_OFFSET(0x162EE240)
#define EFKDICGPLEH_MNPFDFDBMNG_OFFSET_3 UNITYSDK_OFFSET(0x162EE2E0)
#define EFKDICGPLEH_NBHDKBLOLOO_OFFSET UNITYSDK_OFFSET(0x162EDB70)
#define EFKDICGPLEH_ACAPCHBDIBF_OFFSET UNITYSDK_OFFSET(0x162EDA20)
#define EFKDICGPLEH_FCBHNLIEGEN_OFFSET UNITYSDK_OFFSET(0x162EDA70)
#define EFKDICGPLEH_DJCIBIOHKJL_OFFSET UNITYSDK_OFFSET(0x162EE3B0)

namespace offsets {
struct EFKDICGPLEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63084u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162EE420u;
    static constexpr ::std::uintptr_t kRva_MNPFDFDBMNG = 0x162ED800u;
    static constexpr ::std::uintptr_t kRva_MHGCBKLMHJO = 0x162EE070u;
    static constexpr ::std::uintptr_t kRva_MNPFDFDBMNG_2 = 0x162EE240u;
    static constexpr ::std::uintptr_t kRva_MNPFDFDBMNG_3 = 0x162EE2E0u;
    static constexpr ::std::uintptr_t kRva_NBHDKBLOLOO = 0x162EDB70u;
    static constexpr ::std::uintptr_t kRva_ACAPCHBDIBF = 0x162EDA20u;
    static constexpr ::std::uintptr_t kRva_FCBHNLIEGEN = 0x162EDA70u;
    static constexpr ::std::uintptr_t kRva_DJCIBIOHKJL = 0x162EE3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFKDICGPLEH_TypeDefinitionIndex = 63084u;
#pragma pack(push, 1)
class EFKDICGPLEH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162EE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKDICGPLEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKDICGPLEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNPFDFDBMNG = ::System::Boolean (*)(void*, ::JPFJJLEPGBC*, ::MCFDMCPGEBD**, ::System::String**, const ::MethodInfo*);
    struct Hook_MNPFDFDBMNG { static constexpr ::std::uintptr_t rva = 0x162ED800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNPFDFDBMNG"; using Fn = Fn_MNPFDFDBMNG; };
    ::System::Boolean MNPFDFDBMNG(::JPFJJLEPGBC* a1, ::MCFDMCPGEBD** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKDICGPLEH_MNPFDFDBMNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPFJJLEPGBC*, ::MCFDMCPGEBD**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKDICGPLEH_MNPFDFDBMNG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MHGCBKLMHJO = ::System::Boolean (*)(void*, ::GGLFJLFFBPP*, ::MCFDMCPGEBD**, ::System::String**, const ::MethodInfo*);
    struct Hook_MHGCBKLMHJO { static constexpr ::std::uintptr_t rva = 0x162EE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHGCBKLMHJO"; using Fn = Fn_MHGCBKLMHJO; };
    ::System::Boolean MHGCBKLMHJO(::GGLFJLFFBPP* a1, ::MCFDMCPGEBD** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKDICGPLEH_MHGCBKLMHJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GGLFJLFFBPP*, ::MCFDMCPGEBD**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKDICGPLEH_MHGCBKLMHJO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MNPFDFDBMNG_2 = ::System::Boolean (*)(void*, ::JPFJJLEPGBC*, ::RPG::GameCore::LittleGameSandboxConfig*, ::MCFDMCPGEBD**, ::System::String**, const ::MethodInfo*);
    struct Hook_MNPFDFDBMNG_2 { static constexpr ::std::uintptr_t rva = 0x162EE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNPFDFDBMNG"; using Fn = Fn_MNPFDFDBMNG_2; };
    ::System::Boolean MNPFDFDBMNG_2(::JPFJJLEPGBC* a1, ::RPG::GameCore::LittleGameSandboxConfig* a2, ::MCFDMCPGEBD** a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKDICGPLEH_MNPFDFDBMNG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPFJJLEPGBC*, ::RPG::GameCore::LittleGameSandboxConfig*, ::MCFDMCPGEBD**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKDICGPLEH_MNPFDFDBMNG_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MNPFDFDBMNG_3 = ::System::Boolean (*)(void*, ::JPFJJLEPGBC*, ::RPG::GameCore::LittleGameSandboxConfig*, ::RPG::GameCore::LittleGameSandboxConfig*, ::MCFDMCPGEBD**, ::System::String**, const ::MethodInfo*);
    struct Hook_MNPFDFDBMNG_3 { static constexpr ::std::uintptr_t rva = 0x162EE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNPFDFDBMNG"; using Fn = Fn_MNPFDFDBMNG_3; };
    ::System::Boolean MNPFDFDBMNG_3(::JPFJJLEPGBC* a1, ::RPG::GameCore::LittleGameSandboxConfig* a2, ::RPG::GameCore::LittleGameSandboxConfig* a3, ::MCFDMCPGEBD** a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKDICGPLEH_MNPFDFDBMNG_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPFJJLEPGBC*, ::RPG::GameCore::LittleGameSandboxConfig*, ::RPG::GameCore::LittleGameSandboxConfig*, ::MCFDMCPGEBD**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKDICGPLEH_MNPFDFDBMNG_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NBHDKBLOLOO = ::System::Boolean (*)(void*, ::JPFJJLEPGBC*, ::RPG::GameCore::LittleGameSandboxConfig*, ::System::Boolean, ::System::String*, ::MCFDMCPGEBD**, ::System::String**, ::RPG::GameCore::LittleGameSandboxProfileRef*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NBHDKBLOLOO { static constexpr ::std::uintptr_t rva = 0x162EDB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHDKBLOLOO"; using Fn = Fn_NBHDKBLOLOO; };
    ::System::Boolean NBHDKBLOLOO(::JPFJJLEPGBC* a1, ::RPG::GameCore::LittleGameSandboxConfig* a2, ::System::Boolean a3, ::System::String* a4, ::MCFDMCPGEBD** a5, ::System::String** a6, ::RPG::GameCore::LittleGameSandboxProfileRef* a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKDICGPLEH_NBHDKBLOLOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JPFJJLEPGBC*, ::RPG::GameCore::LittleGameSandboxConfig*, ::System::Boolean, ::System::String*, ::MCFDMCPGEBD**, ::System::String**, ::RPG::GameCore::LittleGameSandboxProfileRef*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKDICGPLEH_NBHDKBLOLOO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_ACAPCHBDIBF = ::System::Boolean (*)(::RPG::GameCore::LittleGameSandboxProfileRef*, const ::MethodInfo*);
    struct Hook_ACAPCHBDIBF { static constexpr ::std::uintptr_t rva = 0x162EDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACAPCHBDIBF"; using Fn = Fn_ACAPCHBDIBF; };
    static ::System::Boolean ACAPCHBDIBF(::RPG::GameCore::LittleGameSandboxProfileRef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKDICGPLEH_ACAPCHBDIBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LittleGameSandboxProfileRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKDICGPLEH_ACAPCHBDIBF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FCBHNLIEGEN = ::RPG::GameCore::LittleGameSandboxProfileRef* (*)(::JPFJJLEPGBC*, const ::MethodInfo*);
    struct Hook_FCBHNLIEGEN { static constexpr ::std::uintptr_t rva = 0x162EDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCBHNLIEGEN"; using Fn = Fn_FCBHNLIEGEN; };
    static ::RPG::GameCore::LittleGameSandboxProfileRef* FCBHNLIEGEN(::JPFJJLEPGBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKDICGPLEH_FCBHNLIEGEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameSandboxProfileRef* (*)(::JPFJJLEPGBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKDICGPLEH_FCBHNLIEGEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DJCIBIOHKJL = ::System::String* (*)(::JPFJJLEPGBC*, ::RPG::GameCore::LittleGameSandboxConfig*, const ::MethodInfo*);
    struct Hook_DJCIBIOHKJL { static constexpr ::std::uintptr_t rva = 0x162EE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJCIBIOHKJL"; using Fn = Fn_DJCIBIOHKJL; };
    static ::System::String* DJCIBIOHKJL(::JPFJJLEPGBC* a1, ::RPG::GameCore::LittleGameSandboxConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFKDICGPLEH_DJCIBIOHKJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::JPFJJLEPGBC*, ::RPG::GameCore::LittleGameSandboxConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFKDICGPLEH_DJCIBIOHKJL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFKDICGPLEH) == 0x10, "EFKDICGPLEH size mismatch");
UNITYSDK_DIAG_POP
