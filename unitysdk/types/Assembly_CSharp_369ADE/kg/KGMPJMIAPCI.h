#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define KGMPJMIAPCI_CTOR_OFFSET UNITYSDK_OFFSET(0xC37B840)
#define KGMPJMIAPCI_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xC37A160)
#define KGMPJMIAPCI_ONBIND_OFFSET UNITYSDK_OFFSET(0xC37A1C0)
#define KGMPJMIAPCI_DKKJNPPHDPM_OFFSET UNITYSDK_OFFSET(0xC37AA90)
#define KGMPJMIAPCI_HCNDMIEACOF_OFFSET UNITYSDK_OFFSET(0xC37AB00)
#define KGMPJMIAPCI_HPAEGNIBLJJ_OFFSET UNITYSDK_OFFSET(0xC37AC10)
#define KGMPJMIAPCI_NJDKOIFMKGG_OFFSET UNITYSDK_OFFSET(0xC37ADB0)
#define KGMPJMIAPCI_JBBBABGKHIM_OFFSET UNITYSDK_OFFSET(0xC37B490)
#define KGMPJMIAPCI_LHPBPGCKLEJ_OFFSET UNITYSDK_OFFSET(0xC37B5D0)
#define KGMPJMIAPCI_PEFFNCHBGLP_OFFSET UNITYSDK_OFFSET(0xC37B680)
#define KGMPJMIAPCI_DNIDMBNNDEL_OFFSET UNITYSDK_OFFSET(0xC37B730)
#define KGMPJMIAPCI_FPHFPOHDAPB_OFFSET UNITYSDK_OFFSET(0xC37B540)
#define KGMPJMIAPCI_GET_IMAGECOLOR_OFFSET UNITYSDK_OFFSET(0xC37B7E0)
#define KGMPJMIAPCI_SET_IMAGECOLOR_OFFSET UNITYSDK_OFFSET(0xC37B800)
#define KGMPJMIAPCI_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xC37B820)
#define KGMPJMIAPCI_SET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xC37B830)

namespace offsets {
struct KGMPJMIAPCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74811u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBHMIIEJGLN = 0x68u;
    static constexpr ::std::size_t kField_m_PrefabPath_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_CODCKLDMKEC = 0x78u;
    static constexpr ::std::size_t kField_NNAKHMJLJPH = 0x80u;
    static constexpr ::std::size_t kField_OAKJEEPAMCJ = 0x88u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x90u;
    static constexpr ::std::size_t kField_LNFGOMDCIDI = 0x98u;
    static constexpr ::std::size_t kField_MPIMPJCHKHM = 0xA0u;
    static constexpr ::std::size_t kField_FHJAAANBBAB = 0xA8u;
    static constexpr ::std::size_t kField_IDEJFLDJCKA = 0xB0u;
    static constexpr ::std::size_t kField_GAIEBGOHLKO = 0xB8u;
    static constexpr ::std::size_t kField_m_ImageColor_k_u_BackingField = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC37B840u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xC37A160u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xC37A1C0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_DKKJNPPHDPM = 0xC37AA90u;
    static constexpr ::std::uintptr_t kRva_HCNDMIEACOF = 0xC37AB00u;
    static constexpr ::std::uintptr_t kRva_HPAEGNIBLJJ = 0xC37AC10u;
    static constexpr ::std::uintptr_t kRva_NJDKOIFMKGG = 0xC37ADB0u;
    static constexpr ::std::uintptr_t kRva_JBBBABGKHIM = 0xC37B490u;
    static constexpr ::std::uintptr_t kRva_LHPBPGCKLEJ = 0xC37B5D0u;
    static constexpr ::std::uintptr_t kRva_PEFFNCHBGLP = 0xC37B680u;
    static constexpr ::std::uintptr_t kRva_DNIDMBNNDEL = 0xC37B730u;
    static constexpr ::std::uintptr_t kRva_FPHFPOHDAPB = 0xC37B540u;
    static constexpr ::std::uintptr_t kRva_get_ImageColor = 0xC37B7E0u;
    static constexpr ::std::uintptr_t kRva_set_ImageColor = 0xC37B800u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xC37B820u;
    static constexpr ::std::uintptr_t kRva_set_PrefabPath = 0xC37B830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGMPJMIAPCI_TypeDefinitionIndex = 74811u;
#pragma pack(push, 1)
class KGMPJMIAPCI : public ::FMPCODLIOLG {
public:
    ::UnityEngine::UI::Image* PBHMIIEJGLN; // 0x68
    ::System::String* m_PrefabPath_k_u_BackingField; // 0x70
    ::UnityEngine::UI::Image* CODCKLDMKEC; // 0x78
    ::UnityEngine::Transform* NNAKHMJLJPH; // 0x80
    ::UnityEngine::UI::Image* OAKJEEPAMCJ; // 0x88
    ::UnityEngine::Animation* KCOAILOHDND; // 0x90
    ::UnityEngine::UI::Image* LNFGOMDCIDI; // 0x98
    ::UnityEngine::UI::Image* MPIMPJCHKHM; // 0xA0
    ::UnityEngine::Transform* FHJAAANBBAB; // 0xA8
    ::UnityEngine::UI::Image* IDEJFLDJCKA; // 0xB0
    ::UnityEngine::UI::Image* GAIEBGOHLKO; // 0xB8
    ::std::uint8_t m_ImageColor_k_u_BackingField[0x14]; // 0xC0 (opaque: System.Nullable<UnityEngine.Color>)
    ::std::uint8_t _tail_pad_0xD4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC37B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMPJMIAPCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMPJMIAPCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xC37A160u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMPJMIAPCI_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMPJMIAPCI_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xC37A1C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMPJMIAPCI_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMPJMIAPCI_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DKKJNPPHDPM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DKKJNPPHDPM { static constexpr ::std::uintptr_t rva = 0xC37AA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKJNPPHDPM"; using Fn = Fn_DKKJNPPHDPM; };
    ::System::Void DKKJNPPHDPM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMPJMIAPCI_DKKJNPPHDPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMPJMIAPCI_DKKJNPPHDPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCNDMIEACOF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HCNDMIEACOF { static constexpr ::std::uintptr_t rva = 0xC37AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCNDMIEACOF"; using Fn = Fn_HCNDMIEACOF; };
    ::System::Void HCNDMIEACOF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMPJMIAPCI_HCNDMIEACOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMPJMIAPCI_HCNDMIEACOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPAEGNIBLJJ = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HPAEGNIBLJJ { static constexpr ::std::uintptr_t rva = 0xC37AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPAEGNIBLJJ"; using Fn = Fn_HPAEGNIBLJJ; };
    ::System::Void HPAEGNIBLJJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMPJMIAPCI_HPAEGNIBLJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMPJMIAPCI_HPAEGNIBLJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJDKOIFMKGG = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_NJDKOIFMKGG { static constexpr ::std::uintptr_t rva = 0xC37ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJDKOIFMKGG"; using Fn = Fn_NJDKOIFMKGG; };
    ::System::Void NJDKOIFMKGG(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMPJMIAPCI_NJDKOIFMKGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMPJMIAPCI_NJDKOIFMKGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBBBABGKHIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBBBABGKHIM { static constexpr ::std::uintptr_t rva = 0xC37B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBBBABGKHIM"; using Fn = Fn_JBBBABGKHIM; };
    ::System::Void JBBBABGKHIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMPJMIAPCI_JBBBABGKHIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMPJMIAPCI_JBBBABGKHIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHPBPGCKLEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHPBPGCKLEJ { static constexpr ::std::uintptr_t rva = 0xC37B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHPBPGCKLEJ"; using Fn = Fn_LHPBPGCKLEJ; };
    ::System::Void LHPBPGCKLEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMPJMIAPCI_LHPBPGCKLEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMPJMIAPCI_LHPBPGCKLEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEFFNCHBGLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEFFNCHBGLP { static constexpr ::std::uintptr_t rva = 0xC37B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFFNCHBGLP"; using Fn = Fn_PEFFNCHBGLP; };
    ::System::Void PEFFNCHBGLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMPJMIAPCI_PEFFNCHBGLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMPJMIAPCI_PEFFNCHBGLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNIDMBNNDEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNIDMBNNDEL { static constexpr ::std::uintptr_t rva = 0xC37B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNIDMBNNDEL"; using Fn = Fn_DNIDMBNNDEL; };
    ::System::Void DNIDMBNNDEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMPJMIAPCI_DNIDMBNNDEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMPJMIAPCI_DNIDMBNNDEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPHFPOHDAPB = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FPHFPOHDAPB { static constexpr ::std::uintptr_t rva = 0xC37B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHFPOHDAPB"; using Fn = Fn_FPHFPOHDAPB; };
    ::System::Void FPHFPOHDAPB(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMPJMIAPCI_FPHFPOHDAPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMPJMIAPCI_FPHFPOHDAPB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ImageColor = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImageColor { static constexpr ::std::uintptr_t rva = 0xC37B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImageColor"; using Fn = Fn_get_ImageColor; };
    ::Il2CppObject* get_ImageColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMPJMIAPCI_GET_IMAGECOLOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMPJMIAPCI_GET_IMAGECOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImageColor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ImageColor { static constexpr ::std::uintptr_t rva = 0xC37B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImageColor"; using Fn = Fn_set_ImageColor; };
    ::System::Void set_ImageColor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMPJMIAPCI_SET_IMAGECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMPJMIAPCI_SET_IMAGECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xC37B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMPJMIAPCI_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMPJMIAPCI_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PrefabPath { static constexpr ::std::uintptr_t rva = 0xC37B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrefabPath"; using Fn = Fn_set_PrefabPath; };
    ::System::Void set_PrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGMPJMIAPCI_SET_PREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGMPJMIAPCI_SET_PREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGMPJMIAPCI) == 0xD8, "KGMPJMIAPCI size mismatch");
static_assert(offsetof(KGMPJMIAPCI, PBHMIIEJGLN) == 0x68, "KGMPJMIAPCI.PBHMIIEJGLN offset mismatch");
static_assert(offsetof(KGMPJMIAPCI, m_PrefabPath_k_u_BackingField) == 0x70, "KGMPJMIAPCI.m_PrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(KGMPJMIAPCI, CODCKLDMKEC) == 0x78, "KGMPJMIAPCI.CODCKLDMKEC offset mismatch");
static_assert(offsetof(KGMPJMIAPCI, NNAKHMJLJPH) == 0x80, "KGMPJMIAPCI.NNAKHMJLJPH offset mismatch");
static_assert(offsetof(KGMPJMIAPCI, OAKJEEPAMCJ) == 0x88, "KGMPJMIAPCI.OAKJEEPAMCJ offset mismatch");
static_assert(offsetof(KGMPJMIAPCI, KCOAILOHDND) == 0x90, "KGMPJMIAPCI.KCOAILOHDND offset mismatch");
static_assert(offsetof(KGMPJMIAPCI, LNFGOMDCIDI) == 0x98, "KGMPJMIAPCI.LNFGOMDCIDI offset mismatch");
static_assert(offsetof(KGMPJMIAPCI, MPIMPJCHKHM) == 0xA0, "KGMPJMIAPCI.MPIMPJCHKHM offset mismatch");
static_assert(offsetof(KGMPJMIAPCI, FHJAAANBBAB) == 0xA8, "KGMPJMIAPCI.FHJAAANBBAB offset mismatch");
static_assert(offsetof(KGMPJMIAPCI, IDEJFLDJCKA) == 0xB0, "KGMPJMIAPCI.IDEJFLDJCKA offset mismatch");
static_assert(offsetof(KGMPJMIAPCI, GAIEBGOHLKO) == 0xB8, "KGMPJMIAPCI.GAIEBGOHLKO offset mismatch");
static_assert(offsetof(KGMPJMIAPCI, m_ImageColor_k_u_BackingField) == 0xC0, "KGMPJMIAPCI.m_ImageColor_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
