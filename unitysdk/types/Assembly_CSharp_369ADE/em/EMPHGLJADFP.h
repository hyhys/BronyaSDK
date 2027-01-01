#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StageInvasionMonsterUIData.h"

#define EMPHGLJADFP_CTOR_OFFSET UNITYSDK_OFFSET(0x16F797A0)
#define EMPHGLJADFP_ONBIND_OFFSET UNITYSDK_OFFSET(0x16F78BD0)
#define EMPHGLJADFP_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x16F78D90)
#define EMPHGLJADFP_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0x16F78E20)
#define EMPHGLJADFP_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x16F78F00)
#define EMPHGLJADFP_LCFNCHEHDNC_OFFSET UNITYSDK_OFFSET(0x16F79020)
#define EMPHGLJADFP_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0x16F790C0)
#define EMPHGLJADFP_IAMCNOAAALI_OFFSET UNITYSDK_OFFSET(0x16F791A0)
#define EMPHGLJADFP_PACBDGILPHI_OFFSET UNITYSDK_OFFSET(0x16F78F50)
#define EMPHGLJADFP_IJMFPCLJGHO_OFFSET UNITYSDK_OFFSET(0x16F79200)
#define EMPHGLJADFP_IKHNDEDEPKD_OFFSET UNITYSDK_OFFSET(0x16F79320)
#define EMPHGLJADFP_GEMNLGBLKKH_OFFSET UNITYSDK_OFFSET(0x16F794B0)
#define EMPHGLJADFP_KDCJNKBLNMM_OFFSET UNITYSDK_OFFSET(0x16F79570)
#define EMPHGLJADFP_NEOFNEBLKKL_OFFSET UNITYSDK_OFFSET(0x16F795E0)

namespace offsets {
struct EMPHGLJADFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74613u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIBMGGHHAKN = 0x68u;
    static constexpr ::std::size_t kField_PFBLCICMBBK = 0x70u;
    static constexpr ::std::size_t kField_CDDEAIAHNIH = 0x78u;
    static constexpr ::std::size_t kField_IGDNDNICIND = 0x80u;
    static constexpr ::std::size_t kField_EINNACFPAEN = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F797A0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x16F78BD0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x16F78D90u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0x16F78E20u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x16F78F00u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_LCFNCHEHDNC = 0x16F79020u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0x16F790C0u;
    static constexpr ::std::uintptr_t kRva_IAMCNOAAALI = 0x16F791A0u;
    static constexpr ::std::uintptr_t kRva_PACBDGILPHI = 0x16F78F50u;
    static constexpr ::std::uintptr_t kRva_IJMFPCLJGHO = 0x16F79200u;
    static constexpr ::std::uintptr_t kRva_IKHNDEDEPKD = 0x16F79320u;
    static constexpr ::std::uintptr_t kRva_GEMNLGBLKKH = 0x16F794B0u;
    static constexpr ::std::uintptr_t kRva_KDCJNKBLNMM = 0x16F79570u;
    static constexpr ::std::uintptr_t kRva_NEOFNEBLKKL = 0x16F795E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMPHGLJADFP_TypeDefinitionIndex = 74613u;
#pragma pack(push, 1)
class EMPHGLJADFP : public ::FMPCODLIOLG {
public:
    ::RPG::Client::UIStateCtrl* PIBMGGHHAKN; // 0x68
    ::RPG::Client::AnimatorButton* PFBLCICMBBK; // 0x70
    ::RPG::Client::UIStateCtrl* CDDEAIAHNIH; // 0x78
    ::RPG::GameCore::StageInvasionMonsterUIData IGDNDNICIND; // 0x80
    ::System::Boolean EINNACFPAEN; // 0xB8
    ::std::uint8_t _tail_pad_0xB9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F797A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHGLJADFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHGLJADFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x16F78BD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHGLJADFP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHGLJADFP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x16F78D90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHGLJADFP_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHGLJADFP_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0x16F78E20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHGLJADFP_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHGLJADFP_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x16F78F00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHGLJADFP_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHGLJADFP_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LCFNCHEHDNC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LCFNCHEHDNC { static constexpr ::std::uintptr_t rva = 0x16F79020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCFNCHEHDNC"; using Fn = Fn_LCFNCHEHDNC; };
    ::System::Void LCFNCHEHDNC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHGLJADFP_LCFNCHEHDNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHGLJADFP_LCFNCHEHDNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::RPG::GameCore::StageInvasionMonsterUIData, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0x16F790C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::RPG::GameCore::StageInvasionMonsterUIData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHGLJADFP_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageInvasionMonsterUIData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHGLJADFP_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAMCNOAAALI = ::System::String* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_IAMCNOAAALI { static constexpr ::std::uintptr_t rva = 0x16F791A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAMCNOAAALI"; using Fn = Fn_IAMCNOAAALI; };
    static ::System::String* IAMCNOAAALI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHGLJADFP_IAMCNOAAALI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHGLJADFP_IAMCNOAAALI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PACBDGILPHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PACBDGILPHI { static constexpr ::std::uintptr_t rva = 0x16F78F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PACBDGILPHI"; using Fn = Fn_PACBDGILPHI; };
    ::System::Void PACBDGILPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHGLJADFP_PACBDGILPHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHGLJADFP_PACBDGILPHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJMFPCLJGHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJMFPCLJGHO { static constexpr ::std::uintptr_t rva = 0x16F79200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJMFPCLJGHO"; using Fn = Fn_IJMFPCLJGHO; };
    ::System::Void IJMFPCLJGHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHGLJADFP_IJMFPCLJGHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHGLJADFP_IJMFPCLJGHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKHNDEDEPKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKHNDEDEPKD { static constexpr ::std::uintptr_t rva = 0x16F79320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHNDEDEPKD"; using Fn = Fn_IKHNDEDEPKD; };
    ::System::Void IKHNDEDEPKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHGLJADFP_IKHNDEDEPKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHGLJADFP_IKHNDEDEPKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GEMNLGBLKKH = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GEMNLGBLKKH { static constexpr ::std::uintptr_t rva = 0x16F794B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMNLGBLKKH"; using Fn = Fn_GEMNLGBLKKH; };
    ::System::String* GEMNLGBLKKH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHGLJADFP_GEMNLGBLKKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHGLJADFP_GEMNLGBLKKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDCJNKBLNMM = ::System::String* (*)(void*, ::RPG::GameCore::StageInvasionMonsterState, const ::MethodInfo*);
    struct Hook_KDCJNKBLNMM { static constexpr ::std::uintptr_t rva = 0x16F79570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDCJNKBLNMM"; using Fn = Fn_KDCJNKBLNMM; };
    ::System::String* KDCJNKBLNMM(::RPG::GameCore::StageInvasionMonsterState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHGLJADFP_KDCJNKBLNMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::StageInvasionMonsterState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHGLJADFP_KDCJNKBLNMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEOFNEBLKKL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NEOFNEBLKKL { static constexpr ::std::uintptr_t rva = 0x16F795E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEOFNEBLKKL"; using Fn = Fn_NEOFNEBLKKL; };
    ::System::Void NEOFNEBLKKL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMPHGLJADFP_NEOFNEBLKKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMPHGLJADFP_NEOFNEBLKKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMPHGLJADFP) == 0xC0, "EMPHGLJADFP size mismatch");
static_assert(offsetof(EMPHGLJADFP, PIBMGGHHAKN) == 0x68, "EMPHGLJADFP.PIBMGGHHAKN offset mismatch");
static_assert(offsetof(EMPHGLJADFP, PFBLCICMBBK) == 0x70, "EMPHGLJADFP.PFBLCICMBBK offset mismatch");
static_assert(offsetof(EMPHGLJADFP, CDDEAIAHNIH) == 0x78, "EMPHGLJADFP.CDDEAIAHNIH offset mismatch");
static_assert(offsetof(EMPHGLJADFP, IGDNDNICIND) == 0x80, "EMPHGLJADFP.IGDNDNICIND offset mismatch");
static_assert(offsetof(EMPHGLJADFP, EINNACFPAEN) == 0xB8, "EMPHGLJADFP.EINNACFPAEN offset mismatch");
UNITYSDK_DIAG_POP
