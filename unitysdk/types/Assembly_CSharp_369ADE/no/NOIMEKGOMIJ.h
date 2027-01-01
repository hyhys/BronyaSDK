#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define NOIMEKGOMIJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCD9B620)
#define NOIMEKGOMIJ_ONBIND_OFFSET UNITYSDK_OFFSET(0xCD9A1D0)
#define NOIMEKGOMIJ_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCD9A3C0)
#define NOIMEKGOMIJ_GAAFBAJBJPF_OFFSET UNITYSDK_OFFSET(0xCD9A650)
#define NOIMEKGOMIJ_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xCD9A6A0)
#define NOIMEKGOMIJ_ONTICK_OFFSET UNITYSDK_OFFSET(0xCD9A700)
#define NOIMEKGOMIJ_HJCLBHDEPKG_OFFSET UNITYSDK_OFFSET(0xCD9AAB0)
#define NOIMEKGOMIJ_ECIDOMNCKDP_OFFSET UNITYSDK_OFFSET(0xCD9AB10)
#define NOIMEKGOMIJ_NFEAANBJFFF_OFFSET UNITYSDK_OFFSET(0xCD9A5D0)
#define NOIMEKGOMIJ_IGKDFAGCKOD_OFFSET UNITYSDK_OFFSET(0xCD9AD50)
#define NOIMEKGOMIJ_MCKGIEMOAMF_OFFSET UNITYSDK_OFFSET(0xCD9A760)
#define NOIMEKGOMIJ_MNENGFILHMO_OFFSET UNITYSDK_OFFSET(0xCD9B0F0)
#define NOIMEKGOMIJ_APBGFOEPDEO_OFFSET UNITYSDK_OFFSET(0xCD9B2A0)
#define NOIMEKGOMIJ_KOFGHGIMKBM_OFFSET UNITYSDK_OFFSET(0xCD9B070)
#define NOIMEKGOMIJ_MDEEGPDEOCA_OFFSET UNITYSDK_OFFSET(0xCD9B360)
#define NOIMEKGOMIJ_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCD9B420)
#define NOIMEKGOMIJ_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCD9B510)
#define NOIMEKGOMIJ_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xCD9B5E0)

namespace offsets {
struct NOIMEKGOMIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75432u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPMBAGJOEIF = 0x68u;
    static constexpr ::std::size_t kField_KPGIMPEHLBB = 0x70u;
    static constexpr ::std::size_t kField_OGJJJANDJMP = 0x78u;
    static constexpr ::std::size_t kField_CFNGLMDMENE = 0x80u;
    static constexpr ::std::size_t kField_FMNEEONAMNO = 0x88u;
    static constexpr ::std::size_t kField_FBGKMMIPDGG = 0x8Cu;
    static constexpr ::std::size_t kField_BELMHOPIJOM = 0x90u;
    static constexpr ::std::size_t kField_GPPCJJELDHJ = 0x94u;
    static constexpr ::std::size_t kField_GJMILDOCNBE = 0x98u;
    static constexpr ::std::size_t kField_ICDKPDIMLKL = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD9B620u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCD9A1D0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCD9A3C0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_GAAFBAJBJPF = 0xCD9A650u;
    static constexpr ::std::uintptr_t kRva_NJBDJBHEBAN = 0xCD9A6A0u;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xCD9A700u;
    static constexpr int kSlot_m_OnTick = 14;
    static constexpr ::std::uintptr_t kRva_HJCLBHDEPKG = 0xCD9AAB0u;
    static constexpr int kSlot_HJCLBHDEPKG = 16;
    static constexpr ::std::uintptr_t kRva_ECIDOMNCKDP = 0xCD9AB10u;
    static constexpr ::std::uintptr_t kRva_NFEAANBJFFF = 0xCD9A5D0u;
    static constexpr ::std::uintptr_t kRva_IGKDFAGCKOD = 0xCD9AD50u;
    static constexpr ::std::uintptr_t kRva_MCKGIEMOAMF = 0xCD9A760u;
    static constexpr ::std::uintptr_t kRva_MNENGFILHMO = 0xCD9B0F0u;
    static constexpr ::std::uintptr_t kRva_APBGFOEPDEO = 0xCD9B2A0u;
    static constexpr ::std::uintptr_t kRva_KOFGHGIMKBM = 0xCD9B070u;
    static constexpr ::std::uintptr_t kRva_MDEEGPDEOCA = 0xCD9B360u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xCD9B420u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xCD9B510u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
    static constexpr ::std::uintptr_t kRva_get_HasTick = 0xCD9B5E0u;
    static constexpr int kSlot_get_HasTick = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOIMEKGOMIJ_TypeDefinitionIndex = 75432u;
#pragma pack(push, 1)
class NOIMEKGOMIJ : public ::FMPCODLIOLG {
public:
    ::Il2CppDictionary<::System::UInt32, ::LGIHDAMOLNK*>* NPMBAGJOEIF; // 0x68
    ::UnityEngine::UI::Text* KPGIMPEHLBB; // 0x70
    ::RPG::Client::PrefabLoadMeta* OGJJJANDJMP; // 0x78
    ::UnityEngine::Animator* CFNGLMDMENE; // 0x80
    ::System::Boolean FMNEEONAMNO; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::System::Int32 FBGKMMIPDGG; // 0x8C
    ::System::Int32 BELMHOPIJOM; // 0x90
    ::System::Int32 GPPCJJELDHJ; // 0x94
    ::System::Int32 GJMILDOCNBE; // 0x98
    ::System::Int32 ICDKPDIMLKL; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD9B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIMEKGOMIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIMEKGOMIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCD9A1D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIMEKGOMIJ_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIMEKGOMIJ_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCD9A3C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIMEKGOMIJ_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIMEKGOMIJ_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GAAFBAJBJPF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GAAFBAJBJPF { static constexpr ::std::uintptr_t rva = 0xCD9A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAAFBAJBJPF"; using Fn = Fn_GAAFBAJBJPF; };
    ::System::Void GAAFBAJBJPF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIMEKGOMIJ_GAAFBAJBJPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIMEKGOMIJ_GAAFBAJBJPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJBDJBHEBAN = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJBDJBHEBAN { static constexpr ::std::uintptr_t rva = 0xCD9A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJBDJBHEBAN"; using Fn = Fn_NJBDJBHEBAN; };
    ::System::Void NJBDJBHEBAN(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIMEKGOMIJ_NJBDJBHEBAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIMEKGOMIJ_NJBDJBHEBAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xCD9A700u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIMEKGOMIJ_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIMEKGOMIJ_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_HJCLBHDEPKG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HJCLBHDEPKG { static constexpr ::std::uintptr_t rva = 0xCD9AAB0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "HJCLBHDEPKG"; using Fn = Fn_HJCLBHDEPKG; };
    ::System::Void HJCLBHDEPKG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIMEKGOMIJ_HJCLBHDEPKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIMEKGOMIJ_HJCLBHDEPKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HJCLBHDEPKG(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_ECIDOMNCKDP = ::System::Void (*)(void*, ::CKMNJCKACJB*, const ::MethodInfo*);
    struct Hook_ECIDOMNCKDP { static constexpr ::std::uintptr_t rva = 0xCD9AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECIDOMNCKDP"; using Fn = Fn_ECIDOMNCKDP; };
    ::System::Void ECIDOMNCKDP(::CKMNJCKACJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIMEKGOMIJ_ECIDOMNCKDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKMNJCKACJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIMEKGOMIJ_ECIDOMNCKDP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NFEAANBJFFF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NFEAANBJFFF { static constexpr ::std::uintptr_t rva = 0xCD9A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFEAANBJFFF"; using Fn = Fn_NFEAANBJFFF; };
    ::System::Void NFEAANBJFFF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIMEKGOMIJ_NFEAANBJFFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIMEKGOMIJ_NFEAANBJFFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGKDFAGCKOD = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IGKDFAGCKOD { static constexpr ::std::uintptr_t rva = 0xCD9AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGKDFAGCKOD"; using Fn = Fn_IGKDFAGCKOD; };
    ::System::Void IGKDFAGCKOD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIMEKGOMIJ_IGKDFAGCKOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIMEKGOMIJ_IGKDFAGCKOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCKGIEMOAMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCKGIEMOAMF { static constexpr ::std::uintptr_t rva = 0xCD9A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCKGIEMOAMF"; using Fn = Fn_MCKGIEMOAMF; };
    ::System::Void MCKGIEMOAMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIMEKGOMIJ_MCKGIEMOAMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIMEKGOMIJ_MCKGIEMOAMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNENGFILHMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNENGFILHMO { static constexpr ::std::uintptr_t rva = 0xCD9B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNENGFILHMO"; using Fn = Fn_MNENGFILHMO; };
    ::System::Void MNENGFILHMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIMEKGOMIJ_MNENGFILHMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIMEKGOMIJ_MNENGFILHMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APBGFOEPDEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APBGFOEPDEO { static constexpr ::std::uintptr_t rva = 0xCD9B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APBGFOEPDEO"; using Fn = Fn_APBGFOEPDEO; };
    ::System::Void APBGFOEPDEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIMEKGOMIJ_APBGFOEPDEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIMEKGOMIJ_APBGFOEPDEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KOFGHGIMKBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOFGHGIMKBM { static constexpr ::std::uintptr_t rva = 0xCD9B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOFGHGIMKBM"; using Fn = Fn_KOFGHGIMKBM; };
    ::System::Void KOFGHGIMKBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIMEKGOMIJ_KOFGHGIMKBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIMEKGOMIJ_KOFGHGIMKBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDEEGPDEOCA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MDEEGPDEOCA { static constexpr ::std::uintptr_t rva = 0xCD9B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDEEGPDEOCA"; using Fn = Fn_MDEEGPDEOCA; };
    ::System::Void MDEEGPDEOCA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIMEKGOMIJ_MDEEGPDEOCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIMEKGOMIJ_MDEEGPDEOCA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xCD9B420u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIMEKGOMIJ_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIMEKGOMIJ_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xCD9B510u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIMEKGOMIJ_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIMEKGOMIJ_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_HasTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTick { static constexpr ::std::uintptr_t rva = 0xCD9B5E0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_HasTick"; using Fn = Fn_get_HasTick; };
    ::System::Boolean get_HasTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOIMEKGOMIJ_GET_HASTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOIMEKGOMIJ_GET_HASTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOIMEKGOMIJ) == 0xA0, "NOIMEKGOMIJ size mismatch");
static_assert(offsetof(NOIMEKGOMIJ, NPMBAGJOEIF) == 0x68, "NOIMEKGOMIJ.NPMBAGJOEIF offset mismatch");
static_assert(offsetof(NOIMEKGOMIJ, KPGIMPEHLBB) == 0x70, "NOIMEKGOMIJ.KPGIMPEHLBB offset mismatch");
static_assert(offsetof(NOIMEKGOMIJ, OGJJJANDJMP) == 0x78, "NOIMEKGOMIJ.OGJJJANDJMP offset mismatch");
static_assert(offsetof(NOIMEKGOMIJ, CFNGLMDMENE) == 0x80, "NOIMEKGOMIJ.CFNGLMDMENE offset mismatch");
static_assert(offsetof(NOIMEKGOMIJ, FMNEEONAMNO) == 0x88, "NOIMEKGOMIJ.FMNEEONAMNO offset mismatch");
static_assert(offsetof(NOIMEKGOMIJ, FBGKMMIPDGG) == 0x8C, "NOIMEKGOMIJ.FBGKMMIPDGG offset mismatch");
static_assert(offsetof(NOIMEKGOMIJ, BELMHOPIJOM) == 0x90, "NOIMEKGOMIJ.BELMHOPIJOM offset mismatch");
static_assert(offsetof(NOIMEKGOMIJ, GPPCJJELDHJ) == 0x94, "NOIMEKGOMIJ.GPPCJJELDHJ offset mismatch");
static_assert(offsetof(NOIMEKGOMIJ, GJMILDOCNBE) == 0x98, "NOIMEKGOMIJ.GJMILDOCNBE offset mismatch");
static_assert(offsetof(NOIMEKGOMIJ, ICDKPDIMLKL) == 0x9C, "NOIMEKGOMIJ.ICDKPDIMLKL offset mismatch");
UNITYSDK_DIAG_POP
