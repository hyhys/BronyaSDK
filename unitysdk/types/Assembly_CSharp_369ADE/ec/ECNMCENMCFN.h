#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECNMCENMCFN_CTOR_OFFSET UNITYSDK_OFFSET(0x15234E20)
#define ECNMCENMCFN_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x15234B10)
#define ECNMCENMCFN_PBJAENMIKEJ_OFFSET UNITYSDK_OFFSET(0x15234D00)
#define ECNMCENMCFN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15234DA0)
#define ECNMCENMCFN_NHOENLIMKLJ_OFFSET UNITYSDK_OFFSET(0x15234CA0)

namespace offsets {
struct ECNMCENMCFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76096u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMOHCDHKBAJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15234E20u;
    static constexpr ::std::uintptr_t kRva_NPAFMEBNFOB = 0x15234B10u;
    static constexpr int kSlot_NPAFMEBNFOB = 4;
    static constexpr ::std::uintptr_t kRva_PBJAENMIKEJ = 0x15234D00u;
    static constexpr int kSlot_PBJAENMIKEJ = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x15234DA0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_NHOENLIMKLJ = 0x15234CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECNMCENMCFN_TypeDefinitionIndex = 76096u;
#pragma pack(push, 1)
class ECNMCENMCFN : public ::Il2CppObject {
public:
    ::UnityEngine::Material* IMOHCDHKBAJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15234E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNMCENMCFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNMCENMCFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPAFMEBNFOB = ::System::Void (*)(void*, ::UnityEngine::UI::RawImage*, ::UnityEngine::RenderTexture*, const ::MethodInfo*);
    struct Hook_NPAFMEBNFOB { static constexpr ::std::uintptr_t rva = 0x15234B10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NPAFMEBNFOB"; using Fn = Fn_NPAFMEBNFOB; };
    ::System::Void NPAFMEBNFOB(::UnityEngine::UI::RawImage* a1, ::UnityEngine::RenderTexture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNMCENMCFN_NPAFMEBNFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::RawImage*, ::UnityEngine::RenderTexture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNMCENMCFN_NPAFMEBNFOB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NPAFMEBNFOB(::UnityEngine::UI::RawImage* a1, ::UnityEngine::RenderTexture* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_PBJAENMIKEJ = ::System::Void (*)(void*, ::UnityEngine::UI::RawImage*, ::System::Single, const ::MethodInfo*);
    struct Hook_PBJAENMIKEJ { static constexpr ::std::uintptr_t rva = 0x15234D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PBJAENMIKEJ"; using Fn = Fn_PBJAENMIKEJ; };
    ::System::Void PBJAENMIKEJ(::UnityEngine::UI::RawImage* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNMCENMCFN_PBJAENMIKEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::RawImage*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNMCENMCFN_PBJAENMIKEJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PBJAENMIKEJ(::UnityEngine::UI::RawImage* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x15234DA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNMCENMCFN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNMCENMCFN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NHOENLIMKLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHOENLIMKLJ { static constexpr ::std::uintptr_t rva = 0x15234CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHOENLIMKLJ"; using Fn = Fn_NHOENLIMKLJ; };
    ::System::Void NHOENLIMKLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECNMCENMCFN_NHOENLIMKLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECNMCENMCFN_NHOENLIMKLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECNMCENMCFN) == 0x18, "ECNMCENMCFN size mismatch");
static_assert(offsetof(ECNMCENMCFN, IMOHCDHKBAJ) == 0x10, "ECNMCENMCFN.IMOHCDHKBAJ offset mismatch");
UNITYSDK_DIAG_POP
