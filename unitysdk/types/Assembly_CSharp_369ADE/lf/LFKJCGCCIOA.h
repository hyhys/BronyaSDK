#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LFKJCGCCIOA_CTOR_OFFSET UNITYSDK_OFFSET(0xC669650)
#define LFKJCGCCIOA_GCNFAHFNLIH_OFFSET UNITYSDK_OFFSET(0xC6692A0)
#define LFKJCGCCIOA_DMHJINGNBIH_OFFSET UNITYSDK_OFFSET(0xC6692F0)
#define LFKJCGCCIOA_MKNIGJPLONJ_OFFSET UNITYSDK_OFFSET(0xC669340)
#define LFKJCGCCIOA_FGAMNFHJBAE_OFFSET UNITYSDK_OFFSET(0xC6693E0)
#define LFKJCGCCIOA_EAPDDANICKG_OFFSET UNITYSDK_OFFSET(0xC6694E0)
#define LFKJCGCCIOA_CLEAR_OFFSET UNITYSDK_OFFSET(0xC6695A0)
#define LFKJCGCCIOA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC6695F0)

namespace offsets {
struct LFKJCGCCIOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80457u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC669650u;
    static constexpr ::std::uintptr_t kRva_GCNFAHFNLIH = 0xC6692A0u;
    static constexpr int kSlot_GCNFAHFNLIH = 4;
    static constexpr ::std::uintptr_t kRva_DMHJINGNBIH = 0xC6692F0u;
    static constexpr int kSlot_DMHJINGNBIH = 5;
    static constexpr ::std::uintptr_t kRva_MKNIGJPLONJ = 0xC669340u;
    static constexpr int kSlot_MKNIGJPLONJ = 7;
    static constexpr ::std::uintptr_t kRva_FGAMNFHJBAE = 0xC6693E0u;
    static constexpr int kSlot_FGAMNFHJBAE = 8;
    static constexpr ::std::uintptr_t kRva_EAPDDANICKG = 0xC6694E0u;
    static constexpr int kSlot_EAPDDANICKG = 9;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC6695A0u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC6695F0u;
    static constexpr int kSlot_KPJGDHLENIP = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LFKJCGCCIOA_TypeDefinitionIndex = 80457u;
#pragma pack(push, 1)
class LFKJCGCCIOA : public ::Il2CppObject {
public:
    ::HIOEAKHGILF* KAKEIDJDNHJ; // 0x10
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC669650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJCGCCIOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJCGCCIOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCNFAHFNLIH = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GCNFAHFNLIH { static constexpr ::std::uintptr_t rva = 0xC6692A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GCNFAHFNLIH"; using Fn = Fn_GCNFAHFNLIH; };
    ::System::Single GCNFAHFNLIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJCGCCIOA_GCNFAHFNLIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJCGCCIOA_GCNFAHFNLIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GCNFAHFNLIH() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DMHJINGNBIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DMHJINGNBIH { static constexpr ::std::uintptr_t rva = 0xC6692F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DMHJINGNBIH"; using Fn = Fn_DMHJINGNBIH; };
    ::System::Boolean DMHJINGNBIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJCGCCIOA_DMHJINGNBIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJCGCCIOA_DMHJINGNBIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DMHJINGNBIH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MKNIGJPLONJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MKNIGJPLONJ { static constexpr ::std::uintptr_t rva = 0xC669340u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MKNIGJPLONJ"; using Fn = Fn_MKNIGJPLONJ; };
    ::System::Single MKNIGJPLONJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJCGCCIOA_MKNIGJPLONJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJCGCCIOA_MKNIGJPLONJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_MKNIGJPLONJ() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FGAMNFHJBAE = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_FGAMNFHJBAE { static constexpr ::std::uintptr_t rva = 0xC6693E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FGAMNFHJBAE"; using Fn = Fn_FGAMNFHJBAE; };
    ::UnityEngine::Vector2 FGAMNFHJBAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJCGCCIOA_FGAMNFHJBAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJCGCCIOA_FGAMNFHJBAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_FGAMNFHJBAE() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EAPDDANICKG = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_EAPDDANICKG { static constexpr ::std::uintptr_t rva = 0xC6694E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EAPDDANICKG"; using Fn = Fn_EAPDDANICKG; };
    ::UnityEngine::Vector3 EAPDDANICKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJCGCCIOA_EAPDDANICKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJCGCCIOA_EAPDDANICKG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_EAPDDANICKG() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC6695A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJCGCCIOA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJCGCCIOA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC6695F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HIOEAKHGILF* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LFKJCGCCIOA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LFKJCGCCIOA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HIOEAKHGILF* a1, ::PEEDLCHFAFL* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LFKJCGCCIOA) == 0x20, "LFKJCGCCIOA size mismatch");
static_assert(offsetof(LFKJCGCCIOA, KAKEIDJDNHJ) == 0x10, "LFKJCGCCIOA.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(LFKJCGCCIOA, PDENFEFCAGN) == 0x18, "LFKJCGCCIOA.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
