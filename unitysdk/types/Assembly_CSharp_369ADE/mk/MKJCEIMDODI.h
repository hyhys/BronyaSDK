#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bg/BGEAIPLAPKC.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define MKJCEIMDODI_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E40E0)
#define MKJCEIMDODI_HHKHFHDJLHM_OFFSET UNITYSDK_OFFSET(0xC9E41D0)
#define MKJCEIMDODI_BNHPCBBCJEI_OFFSET UNITYSDK_OFFSET(0xC9E4220)
#define MKJCEIMDODI_GIOLCLMABMB_OFFSET UNITYSDK_OFFSET(0xC9E4270)
#define MKJCEIMDODI_NKOEOJHPKCI_OFFSET UNITYSDK_OFFSET(0xC9E42F0)
#define MKJCEIMDODI_BLACKFNDDAJ_OFFSET UNITYSDK_OFFSET(0xC9E43F0)

namespace offsets {
struct MKJCEIMDODI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52097u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEJIJFFILEB = 0x30u;
    static constexpr ::std::size_t kField_HMELCEOFACP = 0x38u;
    static constexpr ::std::size_t kField_NKCHIBGOJFF = 0x40u;
    static constexpr ::std::size_t kField_KJMDDAHEODL = 0x48u;
    static constexpr ::std::size_t kField_IPPOPFJAHHI = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9E40E0u;
    static constexpr ::std::uintptr_t kRva_HHKHFHDJLHM = 0xC9E41D0u;
    static constexpr int kSlot_HHKHFHDJLHM = 18;
    static constexpr ::std::uintptr_t kRva_BNHPCBBCJEI = 0xC9E4220u;
    static constexpr int kSlot_BNHPCBBCJEI = 19;
    static constexpr ::std::uintptr_t kRva_GIOLCLMABMB = 0xC9E4270u;
    static constexpr int kSlot_GIOLCLMABMB = 13;
    static constexpr ::std::uintptr_t kRva_NKOEOJHPKCI = 0xC9E42F0u;
    static constexpr int kSlot_NKOEOJHPKCI = 14;
    static constexpr ::std::uintptr_t kRva_BLACKFNDDAJ = 0xC9E43F0u;
    static constexpr int kSlot_BLACKFNDDAJ = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKJCEIMDODI_TypeDefinitionIndex = 52097u;
#pragma pack(push, 1)
class MKJCEIMDODI : public ::BGEAIPLAPKC {
public:
    using m_OnInstantiateAsync_d_u_9 = ::MKJCEIMDODI__m_OnInstantiateAsync_d_u_9;
    ::System::String* GEJIJFFILEB; // 0x30
    ::JOMLFGDLGJF* HMELCEOFACP; // 0x38
    ::System::Type* NKCHIBGOJFF; // 0x40
    ::UnityEngine::Transform* KJMDDAHEODL; // 0x48
    ::Il2CppObject* IPPOPFJAHHI; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9E40E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Type* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJCEIMDODI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJCEIMDODI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HHKHFHDJLHM = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_HHKHFHDJLHM { static constexpr ::std::uintptr_t rva = 0xC9E41D0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "HHKHFHDJLHM"; using Fn = Fn_HHKHFHDJLHM; };
    ::System::Void HHKHFHDJLHM(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJCEIMDODI_HHKHFHDJLHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJCEIMDODI_HHKHFHDJLHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HHKHFHDJLHM(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_BNHPCBBCJEI = ::System::Void (*)(void*, ::JOMLFGDLGJF*, const ::MethodInfo*);
    struct Hook_BNHPCBBCJEI { static constexpr ::std::uintptr_t rva = 0xC9E4220u; static constexpr int slot = 19; static constexpr ::std::string_view name = "BNHPCBBCJEI"; using Fn = Fn_BNHPCBBCJEI; };
    ::System::Void BNHPCBBCJEI(::JOMLFGDLGJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJCEIMDODI_BNHPCBBCJEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOMLFGDLGJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJCEIMDODI_BNHPCBBCJEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BNHPCBBCJEI(::JOMLFGDLGJF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_GIOLCLMABMB = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_GIOLCLMABMB { static constexpr ::std::uintptr_t rva = 0xC9E4270u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GIOLCLMABMB"; using Fn = Fn_GIOLCLMABMB; };
    ::Cysharp::Threading::Tasks::UniTask GIOLCLMABMB(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJCEIMDODI_GIOLCLMABMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJCEIMDODI_GIOLCLMABMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_GIOLCLMABMB(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_NKOEOJHPKCI = ::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_NKOEOJHPKCI { static constexpr ::std::uintptr_t rva = 0xC9E42F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "NKOEOJHPKCI"; using Fn = Fn_NKOEOJHPKCI; };
    ::Il2CppObject* NKOEOJHPKCI(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJCEIMDODI_NKOEOJHPKCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJCEIMDODI_NKOEOJHPKCI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NKOEOJHPKCI(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_BLACKFNDDAJ = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BLACKFNDDAJ { static constexpr ::std::uintptr_t rva = 0xC9E43F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "BLACKFNDDAJ"; using Fn = Fn_BLACKFNDDAJ; };
    ::System::Void BLACKFNDDAJ(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKJCEIMDODI_BLACKFNDDAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKJCEIMDODI_BLACKFNDDAJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BLACKFNDDAJ(::UnityEngine::Object* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKJCEIMDODI) == 0x58, "MKJCEIMDODI size mismatch");
static_assert(offsetof(MKJCEIMDODI, GEJIJFFILEB) == 0x30, "MKJCEIMDODI.GEJIJFFILEB offset mismatch");
static_assert(offsetof(MKJCEIMDODI, HMELCEOFACP) == 0x38, "MKJCEIMDODI.HMELCEOFACP offset mismatch");
static_assert(offsetof(MKJCEIMDODI, NKCHIBGOJFF) == 0x40, "MKJCEIMDODI.NKCHIBGOJFF offset mismatch");
static_assert(offsetof(MKJCEIMDODI, KJMDDAHEODL) == 0x48, "MKJCEIMDODI.KJMDDAHEODL offset mismatch");
static_assert(offsetof(MKJCEIMDODI, IPPOPFJAHHI) == 0x50, "MKJCEIMDODI.IPPOPFJAHHI offset mismatch");
UNITYSDK_DIAG_POP
