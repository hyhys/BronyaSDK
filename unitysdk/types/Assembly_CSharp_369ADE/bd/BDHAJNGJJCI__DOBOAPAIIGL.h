#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"

#define BDHAJNGJJCI_DOBOAPAIIGL_CTOR_OFFSET UNITYSDK_OFFSET(0xBB2BDC0)
#define BDHAJNGJJCI_DOBOAPAIIGL_ICNLMKMGGBG_OFFSET UNITYSDK_OFFSET(0xBB2BDE0)
#define BDHAJNGJJCI_DOBOAPAIIGL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB2C130)
#define BDHAJNGJJCI_DOBOAPAIIGL_AEECIDKHJFC_OFFSET UNITYSDK_OFFSET(0xBB2C080)
#define BDHAJNGJJCI_DOBOAPAIIGL_LDGBKNKKEDL_OFFSET UNITYSDK_OFFSET(0xBB2C190)
#define BDHAJNGJJCI_DOBOAPAIIGL_ENLJKGKNNIK_OFFSET UNITYSDK_OFFSET(0xBB2BFA0)
#define BDHAJNGJJCI_DOBOAPAIIGL_LLOFKNAKJJA_OFFSET UNITYSDK_OFFSET(0xBB2BEC0)

namespace offsets {
struct BDHAJNGJJCI__DOBOAPAIIGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52059u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JEBAIOBMCIC = 0x10u;
    static constexpr ::std::size_t kField_PMGFGNFPAPJ = 0x18u;
    static constexpr ::std::size_t kField_JKCNFDEAMDJ = 0x20u;
    static constexpr ::std::size_t kField_HMELCEOFACP = 0x28u;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x30u;
    static constexpr ::std::size_t kField_KJMDDAHEODL = 0x38u;
    static constexpr ::std::size_t kField_NOBKCJEGOCN = 0x40u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x48u;
    static constexpr ::std::size_t kField_LIAOBNHFODI = 0x49u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB2BDC0u;
    static constexpr ::std::uintptr_t kRva_ICNLMKMGGBG = 0xBB2BDE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBB2C130u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_AEECIDKHJFC = 0xBB2C080u;
    static constexpr ::std::uintptr_t kRva_LDGBKNKKEDL = 0xBB2C190u;
    static constexpr ::std::uintptr_t kRva_ENLJKGKNNIK = 0xBB2BFA0u;
    static constexpr ::std::uintptr_t kRva_LLOFKNAKJJA = 0xBB2BEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDHAJNGJJCI__DOBOAPAIIGL_TypeDefinitionIndex = 52059u;
#pragma pack(push, 1)
class BDHAJNGJJCI__DOBOAPAIIGL : public ::Il2CppObject {
public:
    using AJKAHLGEKOD = ::BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD;
    using u_u_LoadAsync_d_u_12 = ::BDHAJNGJJCI__DOBOAPAIIGL__u_u_LoadAsync_d_u_12;
    ::Il2CppObject* JEBAIOBMCIC; // 0x10
    ::System::Threading::CancellationTokenSource* PMGFGNFPAPJ; // 0x18
    ::OEIKFPLBOMH* JKCNFDEAMDJ; // 0x20
    ::JOMLFGDLGJF* HMELCEOFACP; // 0x28
    ::BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD* FLMODBLFAGD; // 0x30
    ::UnityEngine::Transform* KJMDDAHEODL; // 0x38
    ::System::Int64 NOBKCJEGOCN; // 0x40
    ::System::Boolean GFAMGLFOMGI; // 0x48
    ::System::Boolean LIAOBNHFODI; // 0x49
    ::std::uint8_t _tail_pad_0x4A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::JOMLFGDLGJF*, ::OEIKFPLBOMH*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB2BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::JOMLFGDLGJF* a2, ::OEIKFPLBOMH* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHAJNGJJCI_DOBOAPAIIGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::JOMLFGDLGJF*, ::OEIKFPLBOMH*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHAJNGJJCI_DOBOAPAIIGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ICNLMKMGGBG = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ICNLMKMGGBG { static constexpr ::std::uintptr_t rva = 0xBB2BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICNLMKMGGBG"; using Fn = Fn_ICNLMKMGGBG; };
    ::System::Void ICNLMKMGGBG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHAJNGJJCI_DOBOAPAIIGL_ICNLMKMGGBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHAJNGJJCI_DOBOAPAIIGL_ICNLMKMGGBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBB2C130u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHAJNGJJCI_DOBOAPAIIGL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHAJNGJJCI_DOBOAPAIIGL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AEECIDKHJFC = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::System::String*, ::System::Threading::CancellationTokenSource*, ::System::Int64, const ::MethodInfo*);
    struct Hook_AEECIDKHJFC { static constexpr ::std::uintptr_t rva = 0xBB2C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEECIDKHJFC"; using Fn = Fn_AEECIDKHJFC; };
    ::Cysharp::Threading::Tasks::UniTaskVoid AEECIDKHJFC(::System::String* a1, ::System::Threading::CancellationTokenSource* a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHAJNGJJCI_DOBOAPAIIGL_AEECIDKHJFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::System::String*, ::System::Threading::CancellationTokenSource*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHAJNGJJCI_DOBOAPAIIGL_AEECIDKHJFC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LDGBKNKKEDL = ::System::Void (*)(void*, ::BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD*, const ::MethodInfo*);
    struct Hook_LDGBKNKKEDL { static constexpr ::std::uintptr_t rva = 0xBB2C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDGBKNKKEDL"; using Fn = Fn_LDGBKNKKEDL; };
    ::System::Void LDGBKNKKEDL(::BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHAJNGJJCI_DOBOAPAIIGL_LDGBKNKKEDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDHAJNGJJCI__DOBOAPAIIGL__AJKAHLGEKOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHAJNGJJCI_DOBOAPAIIGL_LDGBKNKKEDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENLJKGKNNIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENLJKGKNNIK { static constexpr ::std::uintptr_t rva = 0xBB2BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENLJKGKNNIK"; using Fn = Fn_ENLJKGKNNIK; };
    ::System::Void ENLJKGKNNIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHAJNGJJCI_DOBOAPAIIGL_ENLJKGKNNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHAJNGJJCI_DOBOAPAIIGL_ENLJKGKNNIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLOFKNAKJJA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLOFKNAKJJA { static constexpr ::std::uintptr_t rva = 0xBB2BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLOFKNAKJJA"; using Fn = Fn_LLOFKNAKJJA; };
    ::System::Void LLOFKNAKJJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDHAJNGJJCI_DOBOAPAIIGL_LLOFKNAKJJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDHAJNGJJCI_DOBOAPAIIGL_LLOFKNAKJJA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDHAJNGJJCI__DOBOAPAIIGL) == 0x50, "BDHAJNGJJCI__DOBOAPAIIGL size mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL, JEBAIOBMCIC) == 0x10, "BDHAJNGJJCI__DOBOAPAIIGL.JEBAIOBMCIC offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL, PMGFGNFPAPJ) == 0x18, "BDHAJNGJJCI__DOBOAPAIIGL.PMGFGNFPAPJ offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL, JKCNFDEAMDJ) == 0x20, "BDHAJNGJJCI__DOBOAPAIIGL.JKCNFDEAMDJ offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL, HMELCEOFACP) == 0x28, "BDHAJNGJJCI__DOBOAPAIIGL.HMELCEOFACP offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL, FLMODBLFAGD) == 0x30, "BDHAJNGJJCI__DOBOAPAIIGL.FLMODBLFAGD offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL, KJMDDAHEODL) == 0x38, "BDHAJNGJJCI__DOBOAPAIIGL.KJMDDAHEODL offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL, NOBKCJEGOCN) == 0x40, "BDHAJNGJJCI__DOBOAPAIIGL.NOBKCJEGOCN offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL, GFAMGLFOMGI) == 0x48, "BDHAJNGJJCI__DOBOAPAIIGL.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(BDHAJNGJJCI__DOBOAPAIIGL, LIAOBNHFODI) == 0x49, "BDHAJNGJJCI__DOBOAPAIIGL.LIAOBNHFODI offset mismatch");
UNITYSDK_DIAG_POP
