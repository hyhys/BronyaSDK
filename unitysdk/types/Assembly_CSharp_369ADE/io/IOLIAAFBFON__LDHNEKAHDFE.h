#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOLIAAFBFON_LDHNEKAHDFE_CTOR_OFFSET UNITYSDK_OFFSET(0xBED29B0)
#define IOLIAAFBFON_LDHNEKAHDFE_PCKEJOJIOOM_OFFSET UNITYSDK_OFFSET(0xBED6FB0)
#define IOLIAAFBFON_LDHNEKAHDFE_EEIHCPDDDAC_OFFSET UNITYSDK_OFFSET(0xBED6FC0)
#define IOLIAAFBFON_LDHNEKAHDFE_BFNAPJBGPHH_OFFSET UNITYSDK_OFFSET(0xBED6FD0)
#define IOLIAAFBFON_LDHNEKAHDFE_NFFAELNJGMK_OFFSET UNITYSDK_OFFSET(0xBED6FE0)

namespace offsets {
struct IOLIAAFBFON__LDHNEKAHDFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49372u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOIEMNLMACN = 0x10u;
    static constexpr ::std::size_t kField_POJDIFPKIMN = 0x14u;
    static constexpr ::std::size_t kField_FOKMDPCICLJ = 0x18u;
    static constexpr ::std::size_t kField_HIMCJBIFANO = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBED29B0u;
    static constexpr ::std::uintptr_t kRva_PCKEJOJIOOM = 0xBED6FB0u;
    static constexpr ::std::uintptr_t kRva_EEIHCPDDDAC = 0xBED6FC0u;
    static constexpr ::std::uintptr_t kRva_BFNAPJBGPHH = 0xBED6FD0u;
    static constexpr ::std::uintptr_t kRva_NFFAELNJGMK = 0xBED6FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOLIAAFBFON__LDHNEKAHDFE_TypeDefinitionIndex = 49372u;
#pragma pack(push, 1)
class IOLIAAFBFON__LDHNEKAHDFE : public ::Il2CppObject {
public:
    ::System::Int32 NOIEMNLMACN; // 0x10
    ::System::UInt32 POJDIFPKIMN; // 0x14
    ::System::UInt32 FOKMDPCICLJ; // 0x18
    ::System::UInt32 HIMCJBIFANO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBED29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ComputeShader* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLIAAFBFON_LDHNEKAHDFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLIAAFBFON_LDHNEKAHDFE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PCKEJOJIOOM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PCKEJOJIOOM { static constexpr ::std::uintptr_t rva = 0xBED6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCKEJOJIOOM"; using Fn = Fn_PCKEJOJIOOM; };
    ::System::Int32 PCKEJOJIOOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLIAAFBFON_LDHNEKAHDFE_PCKEJOJIOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLIAAFBFON_LDHNEKAHDFE_PCKEJOJIOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EEIHCPDDDAC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EEIHCPDDDAC { static constexpr ::std::uintptr_t rva = 0xBED6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEIHCPDDDAC"; using Fn = Fn_EEIHCPDDDAC; };
    ::System::UInt32 EEIHCPDDDAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLIAAFBFON_LDHNEKAHDFE_EEIHCPDDDAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLIAAFBFON_LDHNEKAHDFE_EEIHCPDDDAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFNAPJBGPHH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BFNAPJBGPHH { static constexpr ::std::uintptr_t rva = 0xBED6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFNAPJBGPHH"; using Fn = Fn_BFNAPJBGPHH; };
    ::System::UInt32 BFNAPJBGPHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLIAAFBFON_LDHNEKAHDFE_BFNAPJBGPHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLIAAFBFON_LDHNEKAHDFE_BFNAPJBGPHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFFAELNJGMK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NFFAELNJGMK { static constexpr ::std::uintptr_t rva = 0xBED6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFFAELNJGMK"; using Fn = Fn_NFFAELNJGMK; };
    ::System::UInt32 NFFAELNJGMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOLIAAFBFON_LDHNEKAHDFE_NFFAELNJGMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOLIAAFBFON_LDHNEKAHDFE_NFFAELNJGMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOLIAAFBFON__LDHNEKAHDFE) == 0x20, "IOLIAAFBFON__LDHNEKAHDFE size mismatch");
static_assert(offsetof(IOLIAAFBFON__LDHNEKAHDFE, NOIEMNLMACN) == 0x10, "IOLIAAFBFON__LDHNEKAHDFE.NOIEMNLMACN offset mismatch");
static_assert(offsetof(IOLIAAFBFON__LDHNEKAHDFE, POJDIFPKIMN) == 0x14, "IOLIAAFBFON__LDHNEKAHDFE.POJDIFPKIMN offset mismatch");
static_assert(offsetof(IOLIAAFBFON__LDHNEKAHDFE, FOKMDPCICLJ) == 0x18, "IOLIAAFBFON__LDHNEKAHDFE.FOKMDPCICLJ offset mismatch");
static_assert(offsetof(IOLIAAFBFON__LDHNEKAHDFE, HIMCJBIFANO) == 0x1C, "IOLIAAFBFON__LDHNEKAHDFE.HIMCJBIFANO offset mismatch");
UNITYSDK_DIAG_POP
