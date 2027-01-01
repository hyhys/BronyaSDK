#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GGLPJCKICNF_CTOR_OFFSET UNITYSDK_OFFSET(0x1749C370)
#define GGLPJCKICNF_PCKEJOJIOOM_OFFSET UNITYSDK_OFFSET(0x1749C330)
#define GGLPJCKICNF_EEIHCPDDDAC_OFFSET UNITYSDK_OFFSET(0x1749C340)
#define GGLPJCKICNF_BFNAPJBGPHH_OFFSET UNITYSDK_OFFSET(0x1749C350)
#define GGLPJCKICNF_NFFAELNJGMK_OFFSET UNITYSDK_OFFSET(0x1749C360)

namespace offsets {
struct GGLPJCKICNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51197u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NOIEMNLMACN = 0x10u;
    static constexpr ::std::size_t kField_POJDIFPKIMN = 0x14u;
    static constexpr ::std::size_t kField_HIMCJBIFANO = 0x18u;
    static constexpr ::std::size_t kField_FOKMDPCICLJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1749C370u;
    static constexpr ::std::uintptr_t kRva_PCKEJOJIOOM = 0x1749C330u;
    static constexpr ::std::uintptr_t kRva_EEIHCPDDDAC = 0x1749C340u;
    static constexpr ::std::uintptr_t kRva_BFNAPJBGPHH = 0x1749C350u;
    static constexpr ::std::uintptr_t kRva_NFFAELNJGMK = 0x1749C360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGLPJCKICNF_TypeDefinitionIndex = 51197u;
#pragma pack(push, 1)
class GGLPJCKICNF : public ::Il2CppObject {
public:
    ::System::Int32 NOIEMNLMACN; // 0x10
    ::System::UInt32 POJDIFPKIMN; // 0x14
    ::System::UInt32 HIMCJBIFANO; // 0x18
    ::System::UInt32 FOKMDPCICLJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1749C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ComputeShader* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGLPJCKICNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGLPJCKICNF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PCKEJOJIOOM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_PCKEJOJIOOM { static constexpr ::std::uintptr_t rva = 0x1749C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCKEJOJIOOM"; using Fn = Fn_PCKEJOJIOOM; };
    ::System::Int32 PCKEJOJIOOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGLPJCKICNF_PCKEJOJIOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGLPJCKICNF_PCKEJOJIOOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EEIHCPDDDAC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EEIHCPDDDAC { static constexpr ::std::uintptr_t rva = 0x1749C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEIHCPDDDAC"; using Fn = Fn_EEIHCPDDDAC; };
    ::System::UInt32 EEIHCPDDDAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGLPJCKICNF_EEIHCPDDDAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGLPJCKICNF_EEIHCPDDDAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BFNAPJBGPHH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_BFNAPJBGPHH { static constexpr ::std::uintptr_t rva = 0x1749C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFNAPJBGPHH"; using Fn = Fn_BFNAPJBGPHH; };
    ::System::UInt32 BFNAPJBGPHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGLPJCKICNF_BFNAPJBGPHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGLPJCKICNF_BFNAPJBGPHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFFAELNJGMK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_NFFAELNJGMK { static constexpr ::std::uintptr_t rva = 0x1749C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFFAELNJGMK"; using Fn = Fn_NFFAELNJGMK; };
    ::System::UInt32 NFFAELNJGMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GGLPJCKICNF_NFFAELNJGMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GGLPJCKICNF_NFFAELNJGMK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGLPJCKICNF) == 0x20, "GGLPJCKICNF size mismatch");
static_assert(offsetof(GGLPJCKICNF, NOIEMNLMACN) == 0x10, "GGLPJCKICNF.NOIEMNLMACN offset mismatch");
static_assert(offsetof(GGLPJCKICNF, POJDIFPKIMN) == 0x14, "GGLPJCKICNF.POJDIFPKIMN offset mismatch");
static_assert(offsetof(GGLPJCKICNF, HIMCJBIFANO) == 0x18, "GGLPJCKICNF.HIMCJBIFANO offset mismatch");
static_assert(offsetof(GGLPJCKICNF, FOKMDPCICLJ) == 0x1C, "GGLPJCKICNF.FOKMDPCICLJ offset mismatch");
UNITYSDK_DIAG_POP
