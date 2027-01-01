#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPIEHCCAMIA_CTOR_OFFSET UNITYSDK_OFFSET(0xD15C560)
#define BPIEHCCAMIA_JKAILKNKMHO_OFFSET UNITYSDK_OFFSET(0xD15C570)
#define BPIEHCCAMIA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD15CA10)
#define BPIEHCCAMIA_LDLGJOOEOFM_OFFSET UNITYSDK_OFFSET(0xD15C910)
#define BPIEHCCAMIA_MMAAGGPCFGL_OFFSET UNITYSDK_OFFSET(0xD15C970)

namespace offsets {
struct BPIEHCCAMIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63422u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGAEACAKGMP = 0x10u;
    static constexpr ::std::size_t kField_CGJNMCLDIGO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD15C560u;
    static constexpr ::std::uintptr_t kRva_JKAILKNKMHO = 0xD15C570u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD15CA10u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LDLGJOOEOFM = 0xD15C910u;
    static constexpr ::std::uintptr_t kRva_MMAAGGPCFGL = 0xD15C970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPIEHCCAMIA_TypeDefinitionIndex = 63422u;
#pragma pack(push, 1)
class BPIEHCCAMIA : public ::Il2CppObject {
public:
    using u_u_Logic_d_u_4 = ::BPIEHCCAMIA__u_u_Logic_d_u_4;
    ::UnityEngine::Coroutine* CGAEACAKGMP; // 0x10
    ::EOABGMGNKGA* CGJNMCLDIGO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD15C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EOABGMGNKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIEHCCAMIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EOABGMGNKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIEHCCAMIA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKAILKNKMHO = ::System::Void (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JKAILKNKMHO { static constexpr ::std::uintptr_t rva = 0xD15C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKAILKNKMHO"; using Fn = Fn_JKAILKNKMHO; };
    ::System::Void JKAILKNKMHO(::System::Single a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIEHCCAMIA_JKAILKNKMHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIEHCCAMIA_JKAILKNKMHO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD15CA10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIEHCCAMIA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIEHCCAMIA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LDLGJOOEOFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDLGJOOEOFM { static constexpr ::std::uintptr_t rva = 0xD15C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDLGJOOEOFM"; using Fn = Fn_LDLGJOOEOFM; };
    ::System::Void LDLGJOOEOFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIEHCCAMIA_LDLGJOOEOFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIEHCCAMIA_LDLGJOOEOFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMAAGGPCFGL = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MMAAGGPCFGL { static constexpr ::std::uintptr_t rva = 0xD15C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMAAGGPCFGL"; using Fn = Fn_MMAAGGPCFGL; };
    ::System::Collections::IEnumerator* MMAAGGPCFGL(::System::Single a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPIEHCCAMIA_MMAAGGPCFGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPIEHCCAMIA_MMAAGGPCFGL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPIEHCCAMIA) == 0x20, "BPIEHCCAMIA size mismatch");
static_assert(offsetof(BPIEHCCAMIA, CGAEACAKGMP) == 0x10, "BPIEHCCAMIA.CGAEACAKGMP offset mismatch");
static_assert(offsetof(BPIEHCCAMIA, CGJNMCLDIGO) == 0x18, "BPIEHCCAMIA.CGJNMCLDIGO offset mismatch");
UNITYSDK_DIAG_POP
