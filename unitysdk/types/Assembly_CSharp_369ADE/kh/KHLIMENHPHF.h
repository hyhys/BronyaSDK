#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ab/ABDOMMLHNBC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KHLIMENHPHF_CTOR_OFFSET UNITYSDK_OFFSET(0xC3938F0)
#define KHLIMENHPHF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3939A0)
#define KHLIMENHPHF_IBIMCLMLHFA_OFFSET UNITYSDK_OFFSET(0xC393A10)
#define KHLIMENHPHF_PAFCMAMJENB_OFFSET UNITYSDK_OFFSET(0xC393A60)
#define KHLIMENHPHF_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0xC393AE0)
#define KHLIMENHPHF_BLPLAFPIJPC_OFFSET UNITYSDK_OFFSET(0xC393B80)

namespace offsets {
struct KHLIMENHPHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77608u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3938F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3939A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_IBIMCLMLHFA = 0xC393A10u;
    static constexpr int kSlot_IBIMCLMLHFA = 10;
    static constexpr ::std::uintptr_t kRva_PAFCMAMJENB = 0xC393A60u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0xC393AE0u;
    static constexpr int kSlot_HHMFILFAMNA = 6;
    static constexpr ::std::uintptr_t kRva_BLPLAFPIJPC = 0xC393B80u;
    static constexpr int kSlot_BLPLAFPIJPC = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHLIMENHPHF_TypeDefinitionIndex = 77608u;
#pragma pack(push, 1)
class KHLIMENHPHF : public ::ABDOMMLHNBC {
public:
    ::UnityEngine::Transform* PDJGEDNLBKJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3938F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHLIMENHPHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHLIMENHPHF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3939A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHLIMENHPHF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHLIMENHPHF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IBIMCLMLHFA = ::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IBIMCLMLHFA { static constexpr ::std::uintptr_t rva = 0xC393A10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IBIMCLMLHFA"; using Fn = Fn_IBIMCLMLHFA; };
    ::UnityEngine::Transform* IBIMCLMLHFA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHLIMENHPHF_IBIMCLMLHFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHLIMENHPHF_IBIMCLMLHFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_IBIMCLMLHFA(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_PAFCMAMJENB = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PAFCMAMJENB { static constexpr ::std::uintptr_t rva = 0xC393A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAFCMAMJENB"; using Fn = Fn_PAFCMAMJENB; };
    ::System::Void PAFCMAMJENB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHLIMENHPHF_PAFCMAMJENB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHLIMENHPHF_PAFCMAMJENB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0xC393AE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::UnityEngine::Vector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHLIMENHPHF_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHLIMENHPHF_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_HHMFILFAMNA() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BLPLAFPIJPC = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_BLPLAFPIJPC { static constexpr ::std::uintptr_t rva = 0xC393B80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BLPLAFPIJPC"; using Fn = Fn_BLPLAFPIJPC; };
    ::UnityEngine::Transform* BLPLAFPIJPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHLIMENHPHF_BLPLAFPIJPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHLIMENHPHF_BLPLAFPIJPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_BLPLAFPIJPC() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHLIMENHPHF) == 0x18, "KHLIMENHPHF size mismatch");
static_assert(offsetof(KHLIMENHPHF, PDJGEDNLBKJ) == 0x10, "KHLIMENHPHF.PDJGEDNLBKJ offset mismatch");
UNITYSDK_DIAG_POP
