#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IABKDGPJEFI_MNMDAHMFCOI_CTOR_OFFSET UNITYSDK_OFFSET(0x178EAEC0)
#define IABKDGPJEFI_MNMDAHMFCOI_CCTOR_OFFSET UNITYSDK_OFFSET(0x178EB150)
#define IABKDGPJEFI_MNMDAHMFCOI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x178E9C40)
#define IABKDGPJEFI_MNMDAHMFCOI_EPKECAMLCJH_OFFSET UNITYSDK_OFFSET(0x178EAED0)
#define IABKDGPJEFI_MNMDAHMFCOI_KGPCCGNFFJJ_OFFSET UNITYSDK_OFFSET(0x178EAF60)
#define IABKDGPJEFI_MNMDAHMFCOI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178EAFD0)
#define IABKDGPJEFI_MNMDAHMFCOI_DEHCLJMCHHO_OFFSET UNITYSDK_OFFSET(0x178EB0A0)
#define IABKDGPJEFI_MNMDAHMFCOI_BNNKNIJBGPA_OFFSET UNITYSDK_OFFSET(0x178EB050)

namespace offsets {
struct IABKDGPJEFI__MNMDAHMFCOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84851u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADJNOFMEIKM = 0x10u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x18u;
    static constexpr ::std::size_t kField_MPKAFEJFNKN = 0x20u;
    static constexpr ::std::size_t kField_NAEJCNNMAKA = 0x28u;
    static constexpr ::std::uint32_t kStatic_COAHELMPGLI = 0xFDB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178EAEC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x178EB150u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x178E9C40u;
    static constexpr ::std::uintptr_t kRva_EPKECAMLCJH = 0x178EAED0u;
    static constexpr ::std::uintptr_t kRva_KGPCCGNFFJJ = 0x178EAF60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178EAFD0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_DEHCLJMCHHO = 0x178EB0A0u;
    static constexpr ::std::uintptr_t kRva_BNNKNIJBGPA = 0x178EB050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IABKDGPJEFI__MNMDAHMFCOI_TypeDefinitionIndex = 84851u;
#pragma pack(push, 1)
class IABKDGPJEFI__MNMDAHMFCOI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::IABKDGPJEFI__MNMDAHMFCOI__u_u_c_u_DisplayClass7_0;
    using u_u_WaitReady_d_u_7 = ::IABKDGPJEFI__MNMDAHMFCOI__u_u_WaitReady_d_u_7;
    ::IABKDGPJEFI* ADJNOFMEIKM; // 0x10
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x18
    ::Il2CppObject* MPKAFEJFNKN; // 0x20
    ::UnityEngine::Coroutine* NAEJCNNMAKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IDisposable** StaticGet_COAHELMPGLI() noexcept {
        return reinterpret_cast<::System::IDisposable**>(::Il2CppClass::GetStaticFieldFromIndex(IABKDGPJEFI__MNMDAHMFCOI_TypeDefinitionIndex, 0xFDB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178EAEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_MNMDAHMFCOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_MNMDAHMFCOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x178EB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_MNMDAHMFCOI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_MNMDAHMFCOI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::System::IDisposable* (*)(::IABKDGPJEFI*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x178E9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::System::IDisposable* BPLPBPMEODA(::IABKDGPJEFI* a1, ::RPG::GameCore::GameEntity* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_MNMDAHMFCOI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(::IABKDGPJEFI*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_MNMDAHMFCOI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_EPKECAMLCJH = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_EPKECAMLCJH { static constexpr ::std::uintptr_t rva = 0x178EAED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPKECAMLCJH"; using Fn = Fn_EPKECAMLCJH; };
    ::System::Collections::IEnumerator* EPKECAMLCJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_MNMDAHMFCOI_EPKECAMLCJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_MNMDAHMFCOI_EPKECAMLCJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KGPCCGNFFJJ = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_KGPCCGNFFJJ { static constexpr ::std::uintptr_t rva = 0x178EAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGPCCGNFFJJ"; using Fn = Fn_KGPCCGNFFJJ; };
    ::System::Void KGPCCGNFFJJ(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_MNMDAHMFCOI_KGPCCGNFFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_MNMDAHMFCOI_KGPCCGNFFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178EAFD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_MNMDAHMFCOI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_MNMDAHMFCOI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DEHCLJMCHHO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DEHCLJMCHHO { static constexpr ::std::uintptr_t rva = 0x178EB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEHCLJMCHHO"; using Fn = Fn_DEHCLJMCHHO; };
    ::System::Void DEHCLJMCHHO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_MNMDAHMFCOI_DEHCLJMCHHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_MNMDAHMFCOI_DEHCLJMCHHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNNKNIJBGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNNKNIJBGPA { static constexpr ::std::uintptr_t rva = 0x178EB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNNKNIJBGPA"; using Fn = Fn_BNNKNIJBGPA; };
    ::System::Void BNNKNIJBGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IABKDGPJEFI_MNMDAHMFCOI_BNNKNIJBGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IABKDGPJEFI_MNMDAHMFCOI_BNNKNIJBGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IABKDGPJEFI__MNMDAHMFCOI) == 0x30, "IABKDGPJEFI__MNMDAHMFCOI size mismatch");
static_assert(offsetof(IABKDGPJEFI__MNMDAHMFCOI, ADJNOFMEIKM) == 0x10, "IABKDGPJEFI__MNMDAHMFCOI.ADJNOFMEIKM offset mismatch");
static_assert(offsetof(IABKDGPJEFI__MNMDAHMFCOI, KAKEIDJDNHJ) == 0x18, "IABKDGPJEFI__MNMDAHMFCOI.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(IABKDGPJEFI__MNMDAHMFCOI, MPKAFEJFNKN) == 0x20, "IABKDGPJEFI__MNMDAHMFCOI.MPKAFEJFNKN offset mismatch");
static_assert(offsetof(IABKDGPJEFI__MNMDAHMFCOI, NAEJCNNMAKA) == 0x28, "IABKDGPJEFI__MNMDAHMFCOI.NAEJCNNMAKA offset mismatch");
UNITYSDK_DIAG_POP
