#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define PIPLDPCCAFA_CTOR_OFFSET UNITYSDK_OFFSET(0xD3BC3E0)
#define PIPLDPCCAFA_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xD3BBAB0)
#define PIPLDPCCAFA_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD3BBC20)
#define PIPLDPCCAFA_PLLAAIFHBLG_OFFSET UNITYSDK_OFFSET(0xD3BBE90)
#define PIPLDPCCAFA_LODEJBKIFLJ_OFFSET UNITYSDK_OFFSET(0xD3BBC90)
#define PIPLDPCCAFA_AMMHPHJEMLL_OFFSET UNITYSDK_OFFSET(0xD3BBF00)
#define PIPLDPCCAFA_PNBIAFHNCOI_OFFSET UNITYSDK_OFFSET(0xD3BBF90)
#define PIPLDPCCAFA_FHCOJEBCNIE_OFFSET UNITYSDK_OFFSET(0xD3BC080)
#define PIPLDPCCAFA_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD3BC1D0)
#define PIPLDPCCAFA_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xD3BC2F0)

namespace offsets {
struct PIPLDPCCAFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74910u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEAHNEAGEBG = 0x68u;
    static constexpr ::std::size_t kField_BJENMMLEOEC = 0x70u;
    static constexpr ::std::size_t kField_GOGLDOBLLAI = 0x78u;
    static constexpr ::std::size_t kField_LGCHDBFCJLN = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3BC3E0u;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xD3BBAB0u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xD3BBC20u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_PLLAAIFHBLG = 0xD3BBE90u;
    static constexpr int kSlot_PLLAAIFHBLG = 23;
    static constexpr ::std::uintptr_t kRva_LODEJBKIFLJ = 0xD3BBC90u;
    static constexpr ::std::uintptr_t kRva_AMMHPHJEMLL = 0xD3BBF00u;
    static constexpr ::std::uintptr_t kRva_PNBIAFHNCOI = 0xD3BBF90u;
    static constexpr ::std::uintptr_t kRva_FHCOJEBCNIE = 0xD3BC080u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xD3BC1D0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xD3BC2F0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIPLDPCCAFA_TypeDefinitionIndex = 74910u;
#pragma pack(push, 1)
class PIPLDPCCAFA : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0x68
    ::Il2CppObject* BJENMMLEOEC; // 0x70
    ::HGCPKGBMMPH* GOGLDOBLLAI; // 0x78
    ::Il2CppDictionary<::RPG::GameCore::BattleItemProgressPrefabType, ::System::String*>* LGCHDBFCJLN; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3BC3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPLDPCCAFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPLDPCCAFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xD3BBAB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPLDPCCAFA_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPLDPCCAFA_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xD3BBC20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPLDPCCAFA_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPLDPCCAFA_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_PLLAAIFHBLG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PLLAAIFHBLG { static constexpr ::std::uintptr_t rva = 0xD3BBE90u; static constexpr int slot = 23; static constexpr ::std::string_view name = "PLLAAIFHBLG"; using Fn = Fn_PLLAAIFHBLG; };
    ::System::Void PLLAAIFHBLG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPLDPCCAFA_PLLAAIFHBLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPLDPCCAFA_PLLAAIFHBLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PLLAAIFHBLG(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_LODEJBKIFLJ = ::System::Void (*)(void*, ::FJHCAKDCLEF*, const ::MethodInfo*);
    struct Hook_LODEJBKIFLJ { static constexpr ::std::uintptr_t rva = 0xD3BBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LODEJBKIFLJ"; using Fn = Fn_LODEJBKIFLJ; };
    ::System::Void LODEJBKIFLJ(::FJHCAKDCLEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPLDPCCAFA_LODEJBKIFLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJHCAKDCLEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPLDPCCAFA_LODEJBKIFLJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMMHPHJEMLL = ::System::Void (*)(void*, ::HLFEDPHBLBE*, const ::MethodInfo*);
    struct Hook_AMMHPHJEMLL { static constexpr ::std::uintptr_t rva = 0xD3BBF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMMHPHJEMLL"; using Fn = Fn_AMMHPHJEMLL; };
    ::System::Void AMMHPHJEMLL(::HLFEDPHBLBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPLDPCCAFA_AMMHPHJEMLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLFEDPHBLBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPLDPCCAFA_AMMHPHJEMLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNBIAFHNCOI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PNBIAFHNCOI { static constexpr ::std::uintptr_t rva = 0xD3BBF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNBIAFHNCOI"; using Fn = Fn_PNBIAFHNCOI; };
    ::System::Void PNBIAFHNCOI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPLDPCCAFA_PNBIAFHNCOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPLDPCCAFA_PNBIAFHNCOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHCOJEBCNIE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FHCOJEBCNIE { static constexpr ::std::uintptr_t rva = 0xD3BC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHCOJEBCNIE"; using Fn = Fn_FHCOJEBCNIE; };
    ::System::Void FHCOJEBCNIE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPLDPCCAFA_FHCOJEBCNIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPLDPCCAFA_FHCOJEBCNIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xD3BC1D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPLDPCCAFA_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPLDPCCAFA_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xD3BC2F0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPLDPCCAFA_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPLDPCCAFA_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIPLDPCCAFA) == 0x88, "PIPLDPCCAFA size mismatch");
static_assert(offsetof(PIPLDPCCAFA, GEAHNEAGEBG) == 0x68, "PIPLDPCCAFA.GEAHNEAGEBG offset mismatch");
static_assert(offsetof(PIPLDPCCAFA, BJENMMLEOEC) == 0x70, "PIPLDPCCAFA.BJENMMLEOEC offset mismatch");
static_assert(offsetof(PIPLDPCCAFA, GOGLDOBLLAI) == 0x78, "PIPLDPCCAFA.GOGLDOBLLAI offset mismatch");
static_assert(offsetof(PIPLDPCCAFA, LGCHDBFCJLN) == 0x80, "PIPLDPCCAFA.LGCHDBFCJLN offset mismatch");
UNITYSDK_DIAG_POP
