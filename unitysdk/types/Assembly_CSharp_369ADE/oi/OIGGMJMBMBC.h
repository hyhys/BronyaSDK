#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define OIGGMJMBMBC_CTOR_OFFSET UNITYSDK_OFFSET(0xCF7A1F0)
#define OIGGMJMBMBC_ONBIND_OFFSET UNITYSDK_OFFSET(0xCF79490)
#define OIGGMJMBMBC_MNLFPHAOAGP_OFFSET UNITYSDK_OFFSET(0xCF795B0)
#define OIGGMJMBMBC_BGLCJHDKMMD_OFFSET UNITYSDK_OFFSET(0xCF799E0)
#define OIGGMJMBMBC_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xCF79B20)
#define OIGGMJMBMBC_NJJHNDPJJJG_OFFSET UNITYSDK_OFFSET(0xCF79B80)
#define OIGGMJMBMBC_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCF79BE0)
#define OIGGMJMBMBC_PMHNHAKGJPJ_OFFSET UNITYSDK_OFFSET(0xCF796F0)
#define OIGGMJMBMBC_JBMAJEJPAMO_OFFSET UNITYSDK_OFFSET(0xCF79C30)
#define OIGGMJMBMBC_IHJCDKFFJLF_OFFSET UNITYSDK_OFFSET(0xCF79E10)
#define OIGGMJMBMBC_EAOGLDEIMJO_OFFSET UNITYSDK_OFFSET(0xCF79ED0)
#define OIGGMJMBMBC_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCF79F90)
#define OIGGMJMBMBC_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCF7A0D0)

namespace offsets {
struct OIGGMJMBMBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75531u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CLANFJEMFCP = 0x68u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x70u;
    static constexpr ::std::size_t kField_NHNHKBJJKPP = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF7A1F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCF79490u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_MNLFPHAOAGP = 0xCF795B0u;
    static constexpr ::std::uintptr_t kRva_BGLCJHDKMMD = 0xCF799E0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xCF79B20u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_NJJHNDPJJJG = 0xCF79B80u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCF79BE0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_PMHNHAKGJPJ = 0xCF796F0u;
    static constexpr ::std::uintptr_t kRva_JBMAJEJPAMO = 0xCF79C30u;
    static constexpr ::std::uintptr_t kRva_IHJCDKFFJLF = 0xCF79E10u;
    static constexpr ::std::uintptr_t kRva_EAOGLDEIMJO = 0xCF79ED0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xCF79F90u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xCF7A0D0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIGGMJMBMBC_TypeDefinitionIndex = 75531u;
#pragma pack(push, 1)
class OIGGMJMBMBC : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::AvatarEnergyBarState* CLANFJEMFCP; // 0x68
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x70
    ::PKILELCBFKH* NHNHKBJJKPP; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF7A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGGMJMBMBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGGMJMBMBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCF79490u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGGMJMBMBC_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGGMJMBMBC_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MNLFPHAOAGP = ::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentSPChange*, const ::MethodInfo*);
    struct Hook_MNLFPHAOAGP { static constexpr ::std::uintptr_t rva = 0xCF795B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNLFPHAOAGP"; using Fn = Fn_MNLFPHAOAGP; };
    ::System::Void MNLFPHAOAGP(::RPG::GameCore::AbilityCurrentSPChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGGMJMBMBC_MNLFPHAOAGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityCurrentSPChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGGMJMBMBC_MNLFPHAOAGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGLCJHDKMMD = ::System::Void (*)(void*, ::RPG::GameCore::AbilityMaxSPChange*, const ::MethodInfo*);
    struct Hook_BGLCJHDKMMD { static constexpr ::std::uintptr_t rva = 0xCF799E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGLCJHDKMMD"; using Fn = Fn_BGLCJHDKMMD; };
    ::System::Void BGLCJHDKMMD(::RPG::GameCore::AbilityMaxSPChange* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGGMJMBMBC_BGLCJHDKMMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityMaxSPChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGGMJMBMBC_BGLCJHDKMMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xCF79B20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGGMJMBMBC_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGGMJMBMBC_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_NJJHNDPJJJG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJJHNDPJJJG { static constexpr ::std::uintptr_t rva = 0xCF79B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJJHNDPJJJG"; using Fn = Fn_NJJHNDPJJJG; };
    ::System::Void NJJHNDPJJJG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGGMJMBMBC_NJJHNDPJJJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGGMJMBMBC_NJJHNDPJJJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCF79BE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGGMJMBMBC_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGGMJMBMBC_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_PMHNHAKGJPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMHNHAKGJPJ { static constexpr ::std::uintptr_t rva = 0xCF796F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMHNHAKGJPJ"; using Fn = Fn_PMHNHAKGJPJ; };
    ::System::Void PMHNHAKGJPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGGMJMBMBC_PMHNHAKGJPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGGMJMBMBC_PMHNHAKGJPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBMAJEJPAMO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JBMAJEJPAMO { static constexpr ::std::uintptr_t rva = 0xCF79C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBMAJEJPAMO"; using Fn = Fn_JBMAJEJPAMO; };
    ::System::String* JBMAJEJPAMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGGMJMBMBC_JBMAJEJPAMO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGGMJMBMBC_JBMAJEJPAMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IHJCDKFFJLF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IHJCDKFFJLF { static constexpr ::std::uintptr_t rva = 0xCF79E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHJCDKFFJLF"; using Fn = Fn_IHJCDKFFJLF; };
    ::System::Void IHJCDKFFJLF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGGMJMBMBC_IHJCDKFFJLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGGMJMBMBC_IHJCDKFFJLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAOGLDEIMJO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EAOGLDEIMJO { static constexpr ::std::uintptr_t rva = 0xCF79ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAOGLDEIMJO"; using Fn = Fn_EAOGLDEIMJO; };
    ::System::Void EAOGLDEIMJO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGGMJMBMBC_EAOGLDEIMJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGGMJMBMBC_EAOGLDEIMJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xCF79F90u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGGMJMBMBC_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGGMJMBMBC_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xCF7A0D0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIGGMJMBMBC_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIGGMJMBMBC_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIGGMJMBMBC) == 0x80, "OIGGMJMBMBC size mismatch");
static_assert(offsetof(OIGGMJMBMBC, CLANFJEMFCP) == 0x68, "OIGGMJMBMBC.CLANFJEMFCP offset mismatch");
static_assert(offsetof(OIGGMJMBMBC, KAKEIDJDNHJ) == 0x70, "OIGGMJMBMBC.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(OIGGMJMBMBC, NHNHKBJJKPP) == 0x78, "OIGGMJMBMBC.NHNHKBJJKPP offset mismatch");
UNITYSDK_DIAG_POP
