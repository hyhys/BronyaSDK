#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMBCPKFMDEH_CTOR_OFFSET UNITYSDK_OFFSET(0xC489E70)
#define KMBCPKFMDEH_CCTOR_OFFSET UNITYSDK_OFFSET(0xC48A280)
#define KMBCPKFMDEH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC489FF0)
#define KMBCPKFMDEH_PIHPPBJIJFC_OFFSET UNITYSDK_OFFSET(0xC48A040)
#define KMBCPKFMDEH_BBAMDLPPKNP_OFFSET UNITYSDK_OFFSET(0xC48A0E0)
#define KMBCPKFMDEH_PINNIHNGDNC_OFFSET UNITYSDK_OFFSET(0xC48A180)

namespace offsets {
struct KMBCPKFMDEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83665u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MABMPCKBKNI = 0x10u;
    static constexpr ::std::uint32_t kStatic_HFJLGKGPKOM = 0x42E80u;
    static constexpr ::std::uint32_t kStatic_NPHHMJPMMHM = 0xF6E0u;
    static constexpr ::std::uint32_t kStatic_OMDPHFLEHEF = 0xF6E4u;
    static constexpr ::std::uint32_t kStatic_GPDFLOGAMIP = 0xF6E8u;
    static constexpr ::std::uint32_t kStatic_ECOIODPLNOO = 0xF6ECu;
    static constexpr ::std::uint32_t kStatic_PBAEAGEPDCH = 0xF6F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC489E70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC48A280u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC489FF0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PIHPPBJIJFC = 0xC48A040u;
    static constexpr ::std::uintptr_t kRva_BBAMDLPPKNP = 0xC48A0E0u;
    static constexpr ::std::uintptr_t kRva_PINNIHNGDNC = 0xC48A180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMBCPKFMDEH_TypeDefinitionIndex = 83665u;
#pragma pack(push, 1)
class KMBCPKFMDEH : public ::Il2CppObject {
public:
    ::UnityEngine::Animator* MABMPCKBKNI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_HFJLGKGPKOM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KMBCPKFMDEH_TypeDefinitionIndex, 0x42E80u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NPHHMJPMMHM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KMBCPKFMDEH_TypeDefinitionIndex, 0xF6E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OMDPHFLEHEF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KMBCPKFMDEH_TypeDefinitionIndex, 0xF6E4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GPDFLOGAMIP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KMBCPKFMDEH_TypeDefinitionIndex, 0xF6E8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ECOIODPLNOO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KMBCPKFMDEH_TypeDefinitionIndex, 0xF6ECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PBAEAGEPDCH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KMBCPKFMDEH_TypeDefinitionIndex, 0xF6F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC489E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBCPKFMDEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBCPKFMDEH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC48A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBCPKFMDEH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBCPKFMDEH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC489FF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBCPKFMDEH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBCPKFMDEH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PIHPPBJIJFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PIHPPBJIJFC { static constexpr ::std::uintptr_t rva = 0xC48A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIHPPBJIJFC"; using Fn = Fn_PIHPPBJIJFC; };
    ::System::Void PIHPPBJIJFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBCPKFMDEH_PIHPPBJIJFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBCPKFMDEH_PIHPPBJIJFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBAMDLPPKNP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBAMDLPPKNP { static constexpr ::std::uintptr_t rva = 0xC48A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBAMDLPPKNP"; using Fn = Fn_BBAMDLPPKNP; };
    ::System::Void BBAMDLPPKNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBCPKFMDEH_BBAMDLPPKNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBCPKFMDEH_BBAMDLPPKNP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PINNIHNGDNC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PINNIHNGDNC { static constexpr ::std::uintptr_t rva = 0xC48A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PINNIHNGDNC"; using Fn = Fn_PINNIHNGDNC; };
    ::System::Void PINNIHNGDNC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMBCPKFMDEH_PINNIHNGDNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMBCPKFMDEH_PINNIHNGDNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMBCPKFMDEH) == 0x18, "KMBCPKFMDEH size mismatch");
static_assert(offsetof(KMBCPKFMDEH, MABMPCKBKNI) == 0x10, "KMBCPKFMDEH.MABMPCKBKNI offset mismatch");
UNITYSDK_DIAG_POP
