#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StageType.h"

#define BKPEADLKFGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCAD1440)
#define BKPEADLKFGJ_ONBIND_OFFSET UNITYSDK_OFFSET(0xCACFF70)
#define BKPEADLKFGJ_INITVARONCE_OFFSET UNITYSDK_OFFSET(0xCAD0090)
#define BKPEADLKFGJ_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xCAD02D0)
#define BKPEADLKFGJ_NDHJKKDPGMO_OFFSET UNITYSDK_OFFSET(0xCAD04D0)
#define BKPEADLKFGJ_GECINDNCLNM_OFFSET UNITYSDK_OFFSET(0xCAD05C0)
#define BKPEADLKFGJ_NDHJKKDPGMO_OFFSET_2 UNITYSDK_OFFSET(0xCAD0630)
#define BKPEADLKFGJ_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xCAD0960)
#define BKPEADLKFGJ_MFNBDDBJGNE_OFFSET UNITYSDK_OFFSET(0xCAD0A10)
#define BKPEADLKFGJ_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xCAD0BF0)
#define BKPEADLKFGJ_KGDIPFNECJH_OFFSET UNITYSDK_OFFSET(0xCAD0C60)
#define BKPEADLKFGJ_DOFNOIEDPFN_OFFSET UNITYSDK_OFFSET(0xCAD0CF0)
#define BKPEADLKFGJ_LCJLLGBJENF_OFFSET UNITYSDK_OFFSET(0xCAD0DB0)
#define BKPEADLKFGJ_LJDOJCKMMDD_OFFSET UNITYSDK_OFFSET(0xCAD0E70)
#define BKPEADLKFGJ_DGBGEJOLBEO_OFFSET UNITYSDK_OFFSET(0xCAD0F30)
#define BKPEADLKFGJ_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCAD0FC0)
#define BKPEADLKFGJ_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCAD1220)

namespace offsets {
struct BKPEADLKFGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75633u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPHOOFFIAAH = 0x68u;
    static constexpr ::std::size_t kField_FGCIJADADDA = 0x70u;
    static constexpr ::std::size_t kField_DHANFADKGGI = 0x78u;
    static constexpr ::std::size_t kField_DHBGJLDMMON = 0x80u;
    static constexpr ::std::size_t kField_HKONEDKHNMM = 0x88u;
    static constexpr ::std::size_t kField_OIELIKANMGI = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAD1440u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCACFF70u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0xCAD0090u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xCAD02D0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NDHJKKDPGMO = 0xCAD04D0u;
    static constexpr ::std::uintptr_t kRva_GECINDNCLNM = 0xCAD05C0u;
    static constexpr ::std::uintptr_t kRva_NDHJKKDPGMO_2 = 0xCAD0630u;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xCAD0960u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_MFNBDDBJGNE = 0xCAD0A10u;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xCAD0BF0u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_KGDIPFNECJH = 0xCAD0C60u;
    static constexpr ::std::uintptr_t kRva_DOFNOIEDPFN = 0xCAD0CF0u;
    static constexpr ::std::uintptr_t kRva_LCJLLGBJENF = 0xCAD0DB0u;
    static constexpr ::std::uintptr_t kRva_LJDOJCKMMDD = 0xCAD0E70u;
    static constexpr ::std::uintptr_t kRva_DGBGEJOLBEO = 0xCAD0F30u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xCAD0FC0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xCAD1220u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKPEADLKFGJ_TypeDefinitionIndex = 75633u;
#pragma pack(push, 1)
class BKPEADLKFGJ : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animation* JPHOOFFIAAH; // 0x68
    ::RPG::GameCore::LevelUIComponent* FGCIJADADDA; // 0x70
    ::Il2CppList<::LOMPCFJNJBP*>* DHANFADKGGI; // 0x78
    ::UnityEngine::GameObject* DHBGJLDMMON; // 0x80
    ::RPG::Client::PrefabLoadMeta* HKONEDKHNMM; // 0x88
    ::RPG::GameCore::StageType OIELIKANMGI; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAD1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPEADLKFGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPEADLKFGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCACFF70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPEADLKFGJ_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPEADLKFGJ_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0xCAD0090u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPEADLKFGJ_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPEADLKFGJ_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xCAD02D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPEADLKFGJ_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPEADLKFGJ_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NDHJKKDPGMO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NDHJKKDPGMO { static constexpr ::std::uintptr_t rva = 0xCAD04D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDHJKKDPGMO"; using Fn = Fn_NDHJKKDPGMO; };
    ::System::Void NDHJKKDPGMO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPEADLKFGJ_NDHJKKDPGMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPEADLKFGJ_NDHJKKDPGMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GECINDNCLNM = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GECINDNCLNM { static constexpr ::std::uintptr_t rva = 0xCAD05C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GECINDNCLNM"; using Fn = Fn_GECINDNCLNM; };
    ::System::UInt32 GECINDNCLNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPEADLKFGJ_GECINDNCLNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPEADLKFGJ_GECINDNCLNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NDHJKKDPGMO_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_NDHJKKDPGMO_2 { static constexpr ::std::uintptr_t rva = 0xCAD0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDHJKKDPGMO"; using Fn = Fn_NDHJKKDPGMO_2; };
    ::System::Void NDHJKKDPGMO_2(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPEADLKFGJ_NDHJKKDPGMO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPEADLKFGJ_NDHJKKDPGMO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xCAD0960u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPEADLKFGJ_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPEADLKFGJ_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_MFNBDDBJGNE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MFNBDDBJGNE { static constexpr ::std::uintptr_t rva = 0xCAD0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFNBDDBJGNE"; using Fn = Fn_MFNBDDBJGNE; };
    ::System::Void MFNBDDBJGNE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPEADLKFGJ_MFNBDDBJGNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPEADLKFGJ_MFNBDDBJGNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xCAD0BF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPEADLKFGJ_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPEADLKFGJ_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_KGDIPFNECJH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KGDIPFNECJH { static constexpr ::std::uintptr_t rva = 0xCAD0C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGDIPFNECJH"; using Fn = Fn_KGDIPFNECJH; };
    ::System::Void KGDIPFNECJH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPEADLKFGJ_KGDIPFNECJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPEADLKFGJ_KGDIPFNECJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOFNOIEDPFN = ::System::Void (*)(void*, ::RPG::GameCore::LevelGameModeStateChanged*, const ::MethodInfo*);
    struct Hook_DOFNOIEDPFN { static constexpr ::std::uintptr_t rva = 0xCAD0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFNOIEDPFN"; using Fn = Fn_DOFNOIEDPFN; };
    ::System::Void DOFNOIEDPFN(::RPG::GameCore::LevelGameModeStateChanged* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPEADLKFGJ_DOFNOIEDPFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelGameModeStateChanged*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPEADLKFGJ_DOFNOIEDPFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCJLLGBJENF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCJLLGBJENF { static constexpr ::std::uintptr_t rva = 0xCAD0DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJLLGBJENF"; using Fn = Fn_LCJLLGBJENF; };
    ::System::Void LCJLLGBJENF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPEADLKFGJ_LCJLLGBJENF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPEADLKFGJ_LCJLLGBJENF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJDOJCKMMDD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJDOJCKMMDD { static constexpr ::std::uintptr_t rva = 0xCAD0E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJDOJCKMMDD"; using Fn = Fn_LJDOJCKMMDD; };
    ::System::Void LJDOJCKMMDD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPEADLKFGJ_LJDOJCKMMDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPEADLKFGJ_LJDOJCKMMDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGBGEJOLBEO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DGBGEJOLBEO { static constexpr ::std::uintptr_t rva = 0xCAD0F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBGEJOLBEO"; using Fn = Fn_DGBGEJOLBEO; };
    ::System::Void DGBGEJOLBEO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPEADLKFGJ_DGBGEJOLBEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPEADLKFGJ_DGBGEJOLBEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xCAD0FC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPEADLKFGJ_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPEADLKFGJ_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xCAD1220u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKPEADLKFGJ_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKPEADLKFGJ_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKPEADLKFGJ) == 0x98, "BKPEADLKFGJ size mismatch");
static_assert(offsetof(BKPEADLKFGJ, JPHOOFFIAAH) == 0x68, "BKPEADLKFGJ.JPHOOFFIAAH offset mismatch");
static_assert(offsetof(BKPEADLKFGJ, FGCIJADADDA) == 0x70, "BKPEADLKFGJ.FGCIJADADDA offset mismatch");
static_assert(offsetof(BKPEADLKFGJ, DHANFADKGGI) == 0x78, "BKPEADLKFGJ.DHANFADKGGI offset mismatch");
static_assert(offsetof(BKPEADLKFGJ, DHBGJLDMMON) == 0x80, "BKPEADLKFGJ.DHBGJLDMMON offset mismatch");
static_assert(offsetof(BKPEADLKFGJ, HKONEDKHNMM) == 0x88, "BKPEADLKFGJ.HKONEDKHNMM offset mismatch");
static_assert(offsetof(BKPEADLKFGJ, OIELIKANMGI) == 0x90, "BKPEADLKFGJ.OIELIKANMGI offset mismatch");
UNITYSDK_DIAG_POP
