#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define LKMBOENPIKK_CTOR_OFFSET UNITYSDK_OFFSET(0xC75B630)
#define LKMBOENPIKK_ONBIND_OFFSET UNITYSDK_OFFSET(0xC75AB00)
#define LKMBOENPIKK_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC75AD60)
#define LKMBOENPIKK_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC75ADF0)
#define LKMBOENPIKK_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC75B130)
#define LKMBOENPIKK_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xC75AE40)
#define LKMBOENPIKK_KMALLACLJKM_OFFSET UNITYSDK_OFFSET(0xC75B220)
#define LKMBOENPIKK_HLCBFKOKKMB_OFFSET UNITYSDK_OFFSET(0xC75B3F0)
#define LKMBOENPIKK_BNKGMDLBNKF_OFFSET UNITYSDK_OFFSET(0xC75B560)
#define LKMBOENPIKK_BEDEIMHLHPJ_OFFSET UNITYSDK_OFFSET(0xC75B1C0)

namespace offsets {
struct LKMBOENPIKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75214u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MACEILOIEKA = 0x68u;
    static constexpr ::std::size_t kField_MKEOGDIHACI = 0x70u;
    static constexpr ::std::size_t kField_JLEKHHOCICA = 0x78u;
    static constexpr ::std::size_t kField_PNPNGCLCCNP = 0x80u;
    static constexpr ::std::size_t kField_AOABGBODJJL = 0x88u;
    static constexpr ::std::size_t kField_DBMOGHNMOKN = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC75B630u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC75AB00u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC75AD60u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC75ADF0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC75B130u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xC75AE40u;
    static constexpr ::std::uintptr_t kRva_KMALLACLJKM = 0xC75B220u;
    static constexpr ::std::uintptr_t kRva_HLCBFKOKKMB = 0xC75B3F0u;
    static constexpr ::std::uintptr_t kRva_BNKGMDLBNKF = 0xC75B560u;
    static constexpr ::std::uintptr_t kRva_BEDEIMHLHPJ = 0xC75B1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKMBOENPIKK_TypeDefinitionIndex = 75214u;
#pragma pack(push, 1)
class LKMBOENPIKK : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* MACEILOIEKA; // 0x68
    ::UnityEngine::UI::SmoothMask* MKEOGDIHACI; // 0x70
    ::UnityEngine::Animation* JLEKHHOCICA; // 0x78
    ::HDPEJIGDNJB* PNPNGCLCCNP; // 0x80
    ::UnityEngine::RectTransform* AOABGBODJJL; // 0x88
    ::DCGIDEKLGAJ* DBMOGHNMOKN; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC75B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKMBOENPIKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKMBOENPIKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC75AB00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKMBOENPIKK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKMBOENPIKK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC75AD60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKMBOENPIKK_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKMBOENPIKK_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC75ADF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKMBOENPIKK_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKMBOENPIKK_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC75B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKMBOENPIKK_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKMBOENPIKK_NKPPGDENJAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xC75AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKMBOENPIKK_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKMBOENPIKK_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMALLACLJKM = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KMALLACLJKM { static constexpr ::std::uintptr_t rva = 0xC75B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMALLACLJKM"; using Fn = Fn_KMALLACLJKM; };
    ::System::Void KMALLACLJKM(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKMBOENPIKK_KMALLACLJKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKMBOENPIKK_KMALLACLJKM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HLCBFKOKKMB = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HLCBFKOKKMB { static constexpr ::std::uintptr_t rva = 0xC75B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLCBFKOKKMB"; using Fn = Fn_HLCBFKOKKMB; };
    ::System::Void HLCBFKOKKMB(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKMBOENPIKK_HLCBFKOKKMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKMBOENPIKK_HLCBFKOKKMB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BNKGMDLBNKF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_BNKGMDLBNKF { static constexpr ::std::uintptr_t rva = 0xC75B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNKGMDLBNKF"; using Fn = Fn_BNKGMDLBNKF; };
    ::System::Void BNKGMDLBNKF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKMBOENPIKK_BNKGMDLBNKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKMBOENPIKK_BNKGMDLBNKF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEDEIMHLHPJ = ::ILEICNLJLEF* (*)(void*, const ::MethodInfo*);
    struct Hook_BEDEIMHLHPJ { static constexpr ::std::uintptr_t rva = 0xC75B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEDEIMHLHPJ"; using Fn = Fn_BEDEIMHLHPJ; };
    ::ILEICNLJLEF* BEDEIMHLHPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKMBOENPIKK_BEDEIMHLHPJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ILEICNLJLEF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKMBOENPIKK_BEDEIMHLHPJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKMBOENPIKK) == 0x98, "LKMBOENPIKK size mismatch");
static_assert(offsetof(LKMBOENPIKK, MACEILOIEKA) == 0x68, "LKMBOENPIKK.MACEILOIEKA offset mismatch");
static_assert(offsetof(LKMBOENPIKK, MKEOGDIHACI) == 0x70, "LKMBOENPIKK.MKEOGDIHACI offset mismatch");
static_assert(offsetof(LKMBOENPIKK, JLEKHHOCICA) == 0x78, "LKMBOENPIKK.JLEKHHOCICA offset mismatch");
static_assert(offsetof(LKMBOENPIKK, PNPNGCLCCNP) == 0x80, "LKMBOENPIKK.PNPNGCLCCNP offset mismatch");
static_assert(offsetof(LKMBOENPIKK, AOABGBODJJL) == 0x88, "LKMBOENPIKK.AOABGBODJJL offset mismatch");
static_assert(offsetof(LKMBOENPIKK, DBMOGHNMOKN) == 0x90, "LKMBOENPIKK.DBMOGHNMOKN offset mismatch");
UNITYSDK_DIAG_POP
