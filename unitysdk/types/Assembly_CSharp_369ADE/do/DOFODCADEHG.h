#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOFODCADEHG_CTOR_OFFSET UNITYSDK_OFFSET(0x13E97850)
#define DOFODCADEHG_CCTOR_OFFSET UNITYSDK_OFFSET(0x13E988C0)
#define DOFODCADEHG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13E97C10)
#define DOFODCADEHG_GHPAHMKMBKK_OFFSET UNITYSDK_OFFSET(0x13E97C60)
#define DOFODCADEHG_HDMGMDKOJKC_OFFSET UNITYSDK_OFFSET(0x13E97DD0)
#define DOFODCADEHG_CIPPMEDPIGP_OFFSET UNITYSDK_OFFSET(0x13E97E30)
#define DOFODCADEHG_HLCHGJAAEKE_OFFSET UNITYSDK_OFFSET(0x13E97CD0)
#define DOFODCADEHG_ECCJCGOJDJB_OFFSET UNITYSDK_OFFSET(0x13E98450)
#define DOFODCADEHG_PPJPFEBEHDL_OFFSET UNITYSDK_OFFSET(0x13E98710)
#define DOFODCADEHG_NGPEBNECDDM_OFFSET UNITYSDK_OFFSET(0x13E987B0)
#define DOFODCADEHG_KNGAAPOENNE_OFFSET UNITYSDK_OFFSET(0x13E98060)
#define DOFODCADEHG_LHOFCEBEKGK_OFFSET UNITYSDK_OFFSET(0x13E98250)
#define DOFODCADEHG_MLMNDNIKDNL_OFFSET UNITYSDK_OFFSET(0x13E97F30)
#define DOFODCADEHG_OINOLCLLOGH_OFFSET UNITYSDK_OFFSET(0x13E98850)
#define DOFODCADEHG_JBOJECABIMN_OFFSET UNITYSDK_OFFSET(0x13E986A0)

namespace offsets {
struct DOFODCADEHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83666u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBLFBCHPBJH = 0x10u;
    static constexpr ::std::size_t kField_NPBEGGOLJED = 0x18u;
    static constexpr ::std::size_t kField_KDIJHBIADLJ = 0x20u;
    static constexpr ::std::size_t kField_PNKNCFGGBKA = 0x28u;
    static constexpr ::std::size_t kField_DHHIBLFADJG = 0x30u;
    static constexpr ::std::size_t kField_EJNMGLJJEOO = 0x38u;
    static constexpr ::std::size_t kField_LMPJEECAKEM = 0x3Cu;
    static constexpr ::std::uint32_t kStatic_ECOIODPLNOO = 0x14150u;
    static constexpr ::std::uint32_t kStatic_JGLDPNJGHAI = 0x14154u;
    static constexpr ::std::uint32_t kStatic_IBEABMNNOLE = 0x14158u;
    static constexpr ::std::uint32_t kStatic_GIOLIKAKAGA = 0x1415Cu;
    static constexpr ::std::uint32_t kStatic_CCNKOOHPLHA = 0x14160u;
    static constexpr ::std::uint32_t kStatic_AEEDFBCPNHG = 0x14164u;
    static constexpr ::std::uint32_t kStatic_KKGDGIFMJKG = 0x14168u;
    static constexpr ::std::uint32_t kStatic_HKJDFLOAHLM = 0x1416Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E97850u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x13E988C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x13E97C10u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GHPAHMKMBKK = 0x13E97C60u;
    static constexpr ::std::uintptr_t kRva_HDMGMDKOJKC = 0x13E97DD0u;
    static constexpr ::std::uintptr_t kRva_CIPPMEDPIGP = 0x13E97E30u;
    static constexpr ::std::uintptr_t kRva_HLCHGJAAEKE = 0x13E97CD0u;
    static constexpr ::std::uintptr_t kRva_ECCJCGOJDJB = 0x13E98450u;
    static constexpr ::std::uintptr_t kRva_PPJPFEBEHDL = 0x13E98710u;
    static constexpr ::std::uintptr_t kRva_NGPEBNECDDM = 0x13E987B0u;
    static constexpr ::std::uintptr_t kRva_KNGAAPOENNE = 0x13E98060u;
    static constexpr ::std::uintptr_t kRva_LHOFCEBEKGK = 0x13E98250u;
    static constexpr ::std::uintptr_t kRva_MLMNDNIKDNL = 0x13E97F30u;
    static constexpr ::std::uintptr_t kRva_OINOLCLLOGH = 0x13E98850u;
    static constexpr ::std::uintptr_t kRva_JBOJECABIMN = 0x13E986A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOFODCADEHG_TypeDefinitionIndex = 83666u;
#pragma pack(push, 1)
class DOFODCADEHG : public ::Il2CppObject {
public:
    ::UnityEngine::Animator* HBLFBCHPBJH; // 0x10
    ::Il2CppArray<::UnityEngine::Animator*>* NPBEGGOLJED; // 0x18
    ::Il2CppArray<::UnityEngine::Transform*>* KDIJHBIADLJ; // 0x20
    ::Il2CppObject* PNKNCFGGBKA; // 0x28
    ::UnityEngine::GameObject* DHHIBLFADJG; // 0x30
    ::System::Int32 EJNMGLJJEOO; // 0x38
    ::System::Boolean LMPJEECAKEM; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_ECOIODPLNOO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DOFODCADEHG_TypeDefinitionIndex, 0x14150u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JGLDPNJGHAI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DOFODCADEHG_TypeDefinitionIndex, 0x14154u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_IBEABMNNOLE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DOFODCADEHG_TypeDefinitionIndex, 0x14158u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GIOLIKAKAGA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DOFODCADEHG_TypeDefinitionIndex, 0x1415Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CCNKOOHPLHA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DOFODCADEHG_TypeDefinitionIndex, 0x14160u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AEEDFBCPNHG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DOFODCADEHG_TypeDefinitionIndex, 0x14164u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_KKGDGIFMJKG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DOFODCADEHG_TypeDefinitionIndex, 0x14168u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HKJDFLOAHLM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DOFODCADEHG_TypeDefinitionIndex, 0x1416Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E97850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFODCADEHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFODCADEHG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x13E988C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFODCADEHG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFODCADEHG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x13E97C10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFODCADEHG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFODCADEHG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GHPAHMKMBKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GHPAHMKMBKK { static constexpr ::std::uintptr_t rva = 0x13E97C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHPAHMKMBKK"; using Fn = Fn_GHPAHMKMBKK; };
    ::System::Void GHPAHMKMBKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFODCADEHG_GHPAHMKMBKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFODCADEHG_GHPAHMKMBKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDMGMDKOJKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDMGMDKOJKC { static constexpr ::std::uintptr_t rva = 0x13E97DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDMGMDKOJKC"; using Fn = Fn_HDMGMDKOJKC; };
    ::System::Void HDMGMDKOJKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFODCADEHG_HDMGMDKOJKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFODCADEHG_HDMGMDKOJKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIPPMEDPIGP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CIPPMEDPIGP { static constexpr ::std::uintptr_t rva = 0x13E97E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIPPMEDPIGP"; using Fn = Fn_CIPPMEDPIGP; };
    ::System::Void CIPPMEDPIGP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFODCADEHG_CIPPMEDPIGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFODCADEHG_CIPPMEDPIGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLCHGJAAEKE = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HLCHGJAAEKE { static constexpr ::std::uintptr_t rva = 0x13E97CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLCHGJAAEKE"; using Fn = Fn_HLCHGJAAEKE; };
    ::System::Void HLCHGJAAEKE(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFODCADEHG_HLCHGJAAEKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFODCADEHG_HLCHGJAAEKE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ECCJCGOJDJB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ECCJCGOJDJB { static constexpr ::std::uintptr_t rva = 0x13E98450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECCJCGOJDJB"; using Fn = Fn_ECCJCGOJDJB; };
    ::System::Void ECCJCGOJDJB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFODCADEHG_ECCJCGOJDJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFODCADEHG_ECCJCGOJDJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPJPFEBEHDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPJPFEBEHDL { static constexpr ::std::uintptr_t rva = 0x13E98710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPJPFEBEHDL"; using Fn = Fn_PPJPFEBEHDL; };
    ::System::Void PPJPFEBEHDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFODCADEHG_PPJPFEBEHDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFODCADEHG_PPJPFEBEHDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NGPEBNECDDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGPEBNECDDM { static constexpr ::std::uintptr_t rva = 0x13E987B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGPEBNECDDM"; using Fn = Fn_NGPEBNECDDM; };
    ::System::Void NGPEBNECDDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFODCADEHG_NGPEBNECDDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFODCADEHG_NGPEBNECDDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KNGAAPOENNE = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KNGAAPOENNE { static constexpr ::std::uintptr_t rva = 0x13E98060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNGAAPOENNE"; using Fn = Fn_KNGAAPOENNE; };
    ::System::Void KNGAAPOENNE(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFODCADEHG_KNGAAPOENNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFODCADEHG_KNGAAPOENNE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LHOFCEBEKGK = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LHOFCEBEKGK { static constexpr ::std::uintptr_t rva = 0x13E98250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOFCEBEKGK"; using Fn = Fn_LHOFCEBEKGK; };
    ::System::Void LHOFCEBEKGK(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFODCADEHG_LHOFCEBEKGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFODCADEHG_LHOFCEBEKGK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MLMNDNIKDNL = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MLMNDNIKDNL { static constexpr ::std::uintptr_t rva = 0x13E97F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLMNDNIKDNL"; using Fn = Fn_MLMNDNIKDNL; };
    ::System::Void MLMNDNIKDNL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFODCADEHG_MLMNDNIKDNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFODCADEHG_MLMNDNIKDNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OINOLCLLOGH = ::UnityEngine::Animator* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OINOLCLLOGH { static constexpr ::std::uintptr_t rva = 0x13E98850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINOLCLLOGH"; using Fn = Fn_OINOLCLLOGH; };
    ::UnityEngine::Animator* OINOLCLLOGH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFODCADEHG_OINOLCLLOGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animator* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFODCADEHG_OINOLCLLOGH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBOJECABIMN = ::UnityEngine::Transform* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JBOJECABIMN { static constexpr ::std::uintptr_t rva = 0x13E986A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBOJECABIMN"; using Fn = Fn_JBOJECABIMN; };
    ::UnityEngine::Transform* JBOJECABIMN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOFODCADEHG_JBOJECABIMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOFODCADEHG_JBOJECABIMN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOFODCADEHG) == 0x40, "DOFODCADEHG size mismatch");
static_assert(offsetof(DOFODCADEHG, HBLFBCHPBJH) == 0x10, "DOFODCADEHG.HBLFBCHPBJH offset mismatch");
static_assert(offsetof(DOFODCADEHG, NPBEGGOLJED) == 0x18, "DOFODCADEHG.NPBEGGOLJED offset mismatch");
static_assert(offsetof(DOFODCADEHG, KDIJHBIADLJ) == 0x20, "DOFODCADEHG.KDIJHBIADLJ offset mismatch");
static_assert(offsetof(DOFODCADEHG, PNKNCFGGBKA) == 0x28, "DOFODCADEHG.PNKNCFGGBKA offset mismatch");
static_assert(offsetof(DOFODCADEHG, DHHIBLFADJG) == 0x30, "DOFODCADEHG.DHHIBLFADJG offset mismatch");
static_assert(offsetof(DOFODCADEHG, EJNMGLJJEOO) == 0x38, "DOFODCADEHG.EJNMGLJJEOO offset mismatch");
static_assert(offsetof(DOFODCADEHG, LMPJEECAKEM) == 0x3C, "DOFODCADEHG.LMPJEECAKEM offset mismatch");
UNITYSDK_DIAG_POP
