#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FIJALLBOCAM_DDJDKGIMPEN_OFFSET UNITYSDK_OFFSET(0x3074570)
#define FIJALLBOCAM_NCEHOCEBIAF_OFFSET UNITYSDK_OFFSET(0x3074580)
#define FIJALLBOCAM_INEJMACHPIJ_OFFSET UNITYSDK_OFFSET(0x30745C0)
#define FIJALLBOCAM_PODDBLGCJMF_OFFSET UNITYSDK_OFFSET(0x3074600)
#define FIJALLBOCAM_IBEFNKEEGAD_OFFSET UNITYSDK_OFFSET(0x3074800)

namespace offsets {
struct FIJALLBOCAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71635u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x0u;
    static constexpr ::std::size_t kField_NAKDFBKDLND = 0x10u;
    static constexpr ::std::size_t kField_OEBJPLAGEAE = 0x1Cu;
    static constexpr ::std::size_t kField_ODKDKPHFLCD = 0x28u;
    static constexpr ::std::size_t kField_OPBJPEHJFJF = 0x34u;
    static constexpr ::std::size_t kField_ADBKJGIHKOA = 0x40u;
    static constexpr ::std::size_t kField_IEGCOKBHDIB = 0x4Cu;
    static constexpr ::std::uintptr_t kRva_DDJDKGIMPEN = 0x3074570u;
    static constexpr ::std::uintptr_t kRva_NCEHOCEBIAF = 0x3074580u;
    static constexpr ::std::uintptr_t kRva_INEJMACHPIJ = 0x30745C0u;
    static constexpr ::std::uintptr_t kRva_PODDBLGCJMF = 0x3074600u;
    static constexpr ::std::uintptr_t kRva_IBEFNKEEGAD = 0x3074800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIJALLBOCAM_TypeDefinitionIndex = 71635u;
#pragma pack(push, 1)
struct FIJALLBOCAM {
    ::RootMotion::IKJob::IKTransformRef DICDJJOJKGF; // 0x0
    ::UnityEngine::Vector3 NAKDFBKDLND; // 0x10
    ::UnityEngine::Vector3 OEBJPLAGEAE; // 0x1C
    ::UnityEngine::Vector3 ODKDKPHFLCD; // 0x28
    ::UnityEngine::Vector3 OPBJPEHJFJF; // 0x34
    ::UnityEngine::Vector3 ADBKJGIHKOA; // 0x40
    ::UnityEngine::Quaternion IEGCOKBHDIB; // 0x4C
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DDJDKGIMPEN = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DDJDKGIMPEN { static constexpr ::std::uintptr_t rva = 0x3074570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDJDKGIMPEN"; using Fn = Fn_DDJDKGIMPEN; };
    ::System::Void DDJDKGIMPEN(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJALLBOCAM_DDJDKGIMPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJALLBOCAM_DDJDKGIMPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCEHOCEBIAF = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_NCEHOCEBIAF { static constexpr ::std::uintptr_t rva = 0x3074580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCEHOCEBIAF"; using Fn = Fn_NCEHOCEBIAF; };
    ::System::Void NCEHOCEBIAF(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJALLBOCAM_NCEHOCEBIAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJALLBOCAM_NCEHOCEBIAF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_INEJMACHPIJ = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_INEJMACHPIJ { static constexpr ::std::uintptr_t rva = 0x30745C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INEJMACHPIJ"; using Fn = Fn_INEJMACHPIJ; };
    ::System::Void INEJMACHPIJ(::UnityEngine::Vector3 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJALLBOCAM_INEJMACHPIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJALLBOCAM_INEJMACHPIJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PODDBLGCJMF = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_PODDBLGCJMF { static constexpr ::std::uintptr_t rva = 0x3074600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PODDBLGCJMF"; using Fn = Fn_PODDBLGCJMF; };
    ::UnityEngine::Vector3 PODDBLGCJMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJALLBOCAM_PODDBLGCJMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJALLBOCAM_PODDBLGCJMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IBEFNKEEGAD = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_IBEFNKEEGAD { static constexpr ::std::uintptr_t rva = 0x3074800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBEFNKEEGAD"; using Fn = Fn_IBEFNKEEGAD; };
    ::UnityEngine::Vector3 IBEFNKEEGAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIJALLBOCAM_IBEFNKEEGAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIJALLBOCAM_IBEFNKEEGAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIJALLBOCAM) == 0x60, "FIJALLBOCAM size mismatch");
static_assert(offsetof(FIJALLBOCAM, DICDJJOJKGF) == 0x0, "FIJALLBOCAM.DICDJJOJKGF offset mismatch");
static_assert(offsetof(FIJALLBOCAM, NAKDFBKDLND) == 0x10, "FIJALLBOCAM.NAKDFBKDLND offset mismatch");
static_assert(offsetof(FIJALLBOCAM, OEBJPLAGEAE) == 0x1C, "FIJALLBOCAM.OEBJPLAGEAE offset mismatch");
static_assert(offsetof(FIJALLBOCAM, ODKDKPHFLCD) == 0x28, "FIJALLBOCAM.ODKDKPHFLCD offset mismatch");
static_assert(offsetof(FIJALLBOCAM, OPBJPEHJFJF) == 0x34, "FIJALLBOCAM.OPBJPEHJFJF offset mismatch");
static_assert(offsetof(FIJALLBOCAM, ADBKJGIHKOA) == 0x40, "FIJALLBOCAM.ADBKJGIHKOA offset mismatch");
static_assert(offsetof(FIJALLBOCAM, IEGCOKBHDIB) == 0x4C, "FIJALLBOCAM.IEGCOKBHDIB offset mismatch");
UNITYSDK_DIAG_POP
