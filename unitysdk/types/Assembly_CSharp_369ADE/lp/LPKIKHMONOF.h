#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define LPKIKHMONOF_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F2E50)
#define LPKIKHMONOF_HFIFIEKBACF_OFFSET UNITYSDK_OFFSET(0xC7F2D00)
#define LPKIKHMONOF_IMIKJMCGGML_OFFSET UNITYSDK_OFFSET(0xC7F2D70)
#define LPKIKHMONOF_LJAHDMJLMCE_OFFSET UNITYSDK_OFFSET(0xC7F2DC0)
#define LPKIKHMONOF_OHHOHMEIKEM_OFFSET UNITYSDK_OFFSET(0xC7F2F00)

namespace offsets {
struct LPKIKHMONOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49511u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKHEFMGFKED = 0x10u;
    static constexpr ::std::size_t kField_DLKNHBOMIJF = 0x18u;
    static constexpr ::std::size_t kField_HBAMPJPOOLM = 0x20u;
    static constexpr ::std::size_t kField_MBNLJEMMPNC = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F2E50u;
    static constexpr ::std::uintptr_t kRva_HFIFIEKBACF = 0xC7F2D00u;
    static constexpr ::std::uintptr_t kRva_IMIKJMCGGML = 0xC7F2D70u;
    static constexpr ::std::uintptr_t kRva_LJAHDMJLMCE = 0xC7F2DC0u;
    static constexpr ::std::uintptr_t kRva_OHHOHMEIKEM = 0xC7F2F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPKIKHMONOF_TypeDefinitionIndex = 49511u;
#pragma pack(push, 1)
class LPKIKHMONOF : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* FKHEFMGFKED; // 0x10
    ::Il2CppList<::UnityEngine::Vector2>* DLKNHBOMIJF; // 0x18
    ::System::Single HBAMPJPOOLM; // 0x20
    ::System::Int32 MBNLJEMMPNC; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPKIKHMONOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPKIKHMONOF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HFIFIEKBACF = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HFIFIEKBACF { static constexpr ::std::uintptr_t rva = 0xC7F2D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFIFIEKBACF"; using Fn = Fn_HFIFIEKBACF; };
    ::System::Boolean HFIFIEKBACF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPKIKHMONOF_HFIFIEKBACF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPKIKHMONOF_HFIFIEKBACF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMIKJMCGGML = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IMIKJMCGGML { static constexpr ::std::uintptr_t rva = 0xC7F2D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMIKJMCGGML"; using Fn = Fn_IMIKJMCGGML; };
    ::System::Int32 IMIKJMCGGML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPKIKHMONOF_IMIKJMCGGML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPKIKHMONOF_IMIKJMCGGML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJAHDMJLMCE = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LJAHDMJLMCE { static constexpr ::std::uintptr_t rva = 0xC7F2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJAHDMJLMCE"; using Fn = Fn_LJAHDMJLMCE; };
    ::System::Int32 LJAHDMJLMCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPKIKHMONOF_LJAHDMJLMCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPKIKHMONOF_LJAHDMJLMCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OHHOHMEIKEM = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_OHHOHMEIKEM { static constexpr ::std::uintptr_t rva = 0xC7F2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHHOHMEIKEM"; using Fn = Fn_OHHOHMEIKEM; };
    ::System::Void OHHOHMEIKEM(::UnityEngine::Vector2 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPKIKHMONOF_OHHOHMEIKEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPKIKHMONOF_OHHOHMEIKEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPKIKHMONOF) == 0x28, "LPKIKHMONOF size mismatch");
static_assert(offsetof(LPKIKHMONOF, FKHEFMGFKED) == 0x10, "LPKIKHMONOF.FKHEFMGFKED offset mismatch");
static_assert(offsetof(LPKIKHMONOF, DLKNHBOMIJF) == 0x18, "LPKIKHMONOF.DLKNHBOMIJF offset mismatch");
static_assert(offsetof(LPKIKHMONOF, HBAMPJPOOLM) == 0x20, "LPKIKHMONOF.HBAMPJPOOLM offset mismatch");
static_assert(offsetof(LPKIKHMONOF, MBNLJEMMPNC) == 0x24, "LPKIKHMONOF.MBNLJEMMPNC offset mismatch");
UNITYSDK_DIAG_POP
