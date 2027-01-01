#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define GECLCODNBPL_CTOR_OFFSET UNITYSDK_OFFSET(0x1744FFE0)
#define GECLCODNBPL_ONBIND_OFFSET UNITYSDK_OFFSET(0x1744F920)
#define GECLCODNBPL_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x1744FA40)
#define GECLCODNBPL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x1744FAD0)
#define GECLCODNBPL_GIGMCLEEFLO_OFFSET UNITYSDK_OFFSET(0x1744FCA0)
#define GECLCODNBPL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x1744FB20)
#define GECLCODNBPL_ILFBGGNLAIH_OFFSET UNITYSDK_OFFSET(0x1744FCF0)
#define GECLCODNBPL_HEJFEKGEMJA_OFFSET UNITYSDK_OFFSET(0x1744FD60)
#define GECLCODNBPL_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1744FE20)
#define GECLCODNBPL_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1744FF10)

namespace offsets {
struct GECLCODNBPL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74597u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIMAEGBDOBL = 0x68u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x70u;
    static constexpr ::std::size_t kField_NHPOJOIHCGO = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1744FFE0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1744F920u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x1744FA40u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x1744FAD0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_GIGMCLEEFLO = 0x1744FCA0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x1744FB20u;
    static constexpr ::std::uintptr_t kRva_ILFBGGNLAIH = 0x1744FCF0u;
    static constexpr ::std::uintptr_t kRva_HEJFEKGEMJA = 0x1744FD60u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x1744FE20u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x1744FF10u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GECLCODNBPL_TypeDefinitionIndex = 74597u;
#pragma pack(push, 1)
class GECLCODNBPL : public ::FMPCODLIOLG {
public:
    using NCDBONLMPKP = ::GECLCODNBPL__NCDBONLMPKP;
    ::RPG::Client::UIStateCtrl* GIMAEGBDOBL; // 0x68
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
    ::NGMLJMLDCCG* NHPOJOIHCGO; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1744FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLCODNBPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLCODNBPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1744F920u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLCODNBPL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLCODNBPL_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x1744FA40u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLCODNBPL_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLCODNBPL_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x1744FAD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLCODNBPL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLCODNBPL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GIGMCLEEFLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GIGMCLEEFLO { static constexpr ::std::uintptr_t rva = 0x1744FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIGMCLEEFLO"; using Fn = Fn_GIGMCLEEFLO; };
    ::System::Void GIGMCLEEFLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLCODNBPL_GIGMCLEEFLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLCODNBPL_GIGMCLEEFLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x1744FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLCODNBPL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLCODNBPL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ILFBGGNLAIH = ::System::String* (*)(void*, ::INLJLNCHJHB, const ::MethodInfo*);
    struct Hook_ILFBGGNLAIH { static constexpr ::std::uintptr_t rva = 0x1744FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILFBGGNLAIH"; using Fn = Fn_ILFBGGNLAIH; };
    ::System::String* ILFBGGNLAIH(::INLJLNCHJHB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLCODNBPL_ILFBGGNLAIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::INLJLNCHJHB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLCODNBPL_ILFBGGNLAIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEJFEKGEMJA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HEJFEKGEMJA { static constexpr ::std::uintptr_t rva = 0x1744FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEJFEKGEMJA"; using Fn = Fn_HEJFEKGEMJA; };
    ::System::Void HEJFEKGEMJA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLCODNBPL_HEJFEKGEMJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLCODNBPL_HEJFEKGEMJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x1744FE20u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLCODNBPL_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLCODNBPL_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x1744FF10u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GECLCODNBPL_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GECLCODNBPL_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GECLCODNBPL) == 0x80, "GECLCODNBPL size mismatch");
static_assert(offsetof(GECLCODNBPL, GIMAEGBDOBL) == 0x68, "GECLCODNBPL.GIMAEGBDOBL offset mismatch");
static_assert(offsetof(GECLCODNBPL, KAKEIDJDNHJ) == 0x70, "GECLCODNBPL.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(GECLCODNBPL, NHPOJOIHCGO) == 0x78, "GECLCODNBPL.NHPOJOIHCGO offset mismatch");
UNITYSDK_DIAG_POP
