#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HGIHIELHLGF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1775EAA0)
#define HGIHIELHLGF_JNDOGMFFOIM_OFFSET UNITYSDK_OFFSET(0x307DC40)
#define HGIHIELHLGF_MKJFHFEMJGC_OFFSET UNITYSDK_OFFSET(0x307DC80)
#define HGIHIELHLGF_EONFJDPMNOH_OFFSET UNITYSDK_OFFSET(0x307DCB0)

namespace offsets {
struct HGIHIELHLGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77334u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x0u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0xCu;
    static constexpr ::std::size_t kField_FIOBIJOJEPM = 0x1Cu;
    static constexpr ::std::size_t kField_KFKBPJDGJDK = 0x5Cu;
    static constexpr ::std::size_t kField_IJFJJEJBGAB = 0x5Du;
    static constexpr ::std::uint32_t kStatic_EKEMOCGAEEO = 0x7F90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1775EAA0u;
    static constexpr ::std::uintptr_t kRva_JNDOGMFFOIM = 0x307DC40u;
    static constexpr ::std::uintptr_t kRva_MKJFHFEMJGC = 0x307DC80u;
    static constexpr ::std::uintptr_t kRva_EONFJDPMNOH = 0x307DCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGIHIELHLGF_TypeDefinitionIndex = 77334u;
#pragma pack(push, 1)
struct HGIHIELHLGF {
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x0
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0xC
    ::UnityEngine::Matrix4x4 FIOBIJOJEPM; // 0x1C
    ::System::Boolean KFKBPJDGJDK; // 0x5C
    ::System::Boolean IJFJJEJBGAB; // 0x5D
    ::std::uint8_t _tail_pad_0x5E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HGIHIELHLGF* StaticGet_EKEMOCGAEEO() noexcept {
        return reinterpret_cast<::HGIHIELHLGF*>(::Il2CppClass::GetStaticFieldFromIndex(HGIHIELHLGF_TypeDefinitionIndex, 0x7F90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1775EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGIHIELHLGF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGIHIELHLGF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JNDOGMFFOIM = ::HGIHIELHLGF (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_JNDOGMFFOIM { static constexpr ::std::uintptr_t rva = 0x307DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNDOGMFFOIM"; using Fn = Fn_JNDOGMFFOIM; };
    ::HGIHIELHLGF JNDOGMFFOIM(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGIHIELHLGF_JNDOGMFFOIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HGIHIELHLGF (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGIHIELHLGF_JNDOGMFFOIM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MKJFHFEMJGC = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MKJFHFEMJGC { static constexpr ::std::uintptr_t rva = 0x307DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKJFHFEMJGC"; using Fn = Fn_MKJFHFEMJGC; };
    ::UnityEngine::Vector3 MKJFHFEMJGC(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGIHIELHLGF_MKJFHFEMJGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGIHIELHLGF_MKJFHFEMJGC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EONFJDPMNOH = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EONFJDPMNOH { static constexpr ::std::uintptr_t rva = 0x307DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EONFJDPMNOH"; using Fn = Fn_EONFJDPMNOH; };
    ::UnityEngine::Vector3 EONFJDPMNOH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGIHIELHLGF_EONFJDPMNOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGIHIELHLGF_EONFJDPMNOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGIHIELHLGF) == 0x60, "HGIHIELHLGF size mismatch");
static_assert(offsetof(HGIHIELHLGF, BBFOLEOPPPL) == 0x0, "HGIHIELHLGF.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(HGIHIELHLGF, NMELCPIOKNO) == 0xC, "HGIHIELHLGF.NMELCPIOKNO offset mismatch");
static_assert(offsetof(HGIHIELHLGF, FIOBIJOJEPM) == 0x1C, "HGIHIELHLGF.FIOBIJOJEPM offset mismatch");
static_assert(offsetof(HGIHIELHLGF, KFKBPJDGJDK) == 0x5C, "HGIHIELHLGF.KFKBPJDGJDK offset mismatch");
static_assert(offsetof(HGIHIELHLGF, IJFJJEJBGAB) == 0x5D, "HGIHIELHLGF.IJFJJEJBGAB offset mismatch");
UNITYSDK_DIAG_POP
