#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMANFJIBODD_CTOR_OFFSET UNITYSDK_OFFSET(0xC4897F0)
#define KMANFJIBODD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC489790)
#define KMANFJIBODD_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0xC489800)
#define KMANFJIBODD_PBJAENMIKEJ_OFFSET UNITYSDK_OFFSET(0xC4899B0)
#define KMANFJIBODD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC489AA0)
#define KMANFJIBODD_NHOENLIMKLJ_OFFSET UNITYSDK_OFFSET(0xC489950)

namespace offsets {
struct KMANFJIBODD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76097u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMOHCDHKBAJ = 0x10u;
    static constexpr ::std::size_t kField_DCPEFEGGAAM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4897F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC489790u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0xC489800u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_PBJAENMIKEJ = 0xC4899B0u;
    static constexpr int kSlot_PBJAENMIKEJ = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC489AA0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_NHOENLIMKLJ = 0xC489950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMANFJIBODD_TypeDefinitionIndex = 76097u;
#pragma pack(push, 1)
class KMANFJIBODD : public ::Il2CppObject {
public:
    ::UnityEngine::Material* IMOHCDHKBAJ; // 0x10
    ::System::String* DCPEFEGGAAM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4897F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMANFJIBODD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMANFJIBODD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KMANFJIBODD* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC489790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KMANFJIBODD* BPLPBPMEODA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMANFJIBODD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KMANFJIBODD* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMANFJIBODD_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::UnityEngine::UI::RawImage*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0xC489800u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::UnityEngine::UI::RawImage* a1, ::UnityEngine::RenderTexture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMANFJIBODD_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::RawImage*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMANFJIBODD_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::UnityEngine::UI::RawImage* a1, ::UnityEngine::RenderTexture* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_PBJAENMIKEJ = ::System::Void (*)(void*, ::UnityEngine::UI::RawImage*, ::System::Single, const ::MethodInfo*);
    struct Hook_PBJAENMIKEJ { static constexpr ::std::uintptr_t rva = 0xC4899B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PBJAENMIKEJ"; using Fn = Fn_PBJAENMIKEJ; };
    ::System::Void PBJAENMIKEJ(::UnityEngine::UI::RawImage* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMANFJIBODD_PBJAENMIKEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::RawImage*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMANFJIBODD_PBJAENMIKEJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PBJAENMIKEJ(::UnityEngine::UI::RawImage* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC489AA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMANFJIBODD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMANFJIBODD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NHOENLIMKLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHOENLIMKLJ { static constexpr ::std::uintptr_t rva = 0xC489950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHOENLIMKLJ"; using Fn = Fn_NHOENLIMKLJ; };
    ::System::Void NHOENLIMKLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMANFJIBODD_NHOENLIMKLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMANFJIBODD_NHOENLIMKLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMANFJIBODD) == 0x20, "KMANFJIBODD size mismatch");
static_assert(offsetof(KMANFJIBODD, IMOHCDHKBAJ) == 0x10, "KMANFJIBODD.IMOHCDHKBAJ offset mismatch");
static_assert(offsetof(KMANFJIBODD, DCPEFEGGAAM) == 0x18, "KMANFJIBODD.DCPEFEGGAAM offset mismatch");
UNITYSDK_DIAG_POP
