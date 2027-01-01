#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HHINDILGODF_CTOR_OFFSET UNITYSDK_OFFSET(0x1778F530)
#define HHINDILGODF_ONBIND_OFFSET UNITYSDK_OFFSET(0x1778EE40)
#define HHINDILGODF_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x1778F000)
#define HHINDILGODF_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x1778F010)
#define HHINDILGODF_GET_TRANS_OFFSET UNITYSDK_OFFSET(0x1778F020)
#define HHINDILGODF_HPKAIDMBJDG_OFFSET UNITYSDK_OFFSET(0x1778F060)
#define HHINDILGODF_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x1778F130)
#define HHINDILGODF_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0x1778F230)
#define HHINDILGODF_CAGIAMEFOLL_OFFSET UNITYSDK_OFFSET(0x1778F340)
#define HHINDILGODF_KGDGCEKOMNE_OFFSET UNITYSDK_OFFSET(0x1778F1D0)
#define HHINDILGODF_ELANCGMLLLP_OFFSET UNITYSDK_OFFSET(0x1778F3D0)

namespace offsets {
struct HHINDILGODF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75067u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILHPAIHKJNN = 0x68u;
    static constexpr ::std::size_t kField_KJIOINOOIHP = 0x70u;
    static constexpr ::std::size_t kField_BFOKJKJBBIL = 0x78u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_LKGLNFBMHOG = 0x84u;
    static constexpr ::std::size_t kField_OOABJIKHBPH = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1778F530u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1778EE40u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_get_Index = 0x1778F000u;
    static constexpr int kSlot_get_Index = 23;
    static constexpr ::std::uintptr_t kRva_set_Index = 0x1778F010u;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0x1778F020u;
    static constexpr int kSlot_get_Trans = 24;
    static constexpr ::std::uintptr_t kRva_HPKAIDMBJDG = 0x1778F060u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x1778F130u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0x1778F230u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_CAGIAMEFOLL = 0x1778F340u;
    static constexpr int kSlot_CAGIAMEFOLL = 18;
    static constexpr ::std::uintptr_t kRva_KGDGCEKOMNE = 0x1778F1D0u;
    static constexpr ::std::uintptr_t kRva_ELANCGMLLLP = 0x1778F3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHINDILGODF_TypeDefinitionIndex = 75067u;
#pragma pack(push, 1)
class HHINDILGODF : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Transform* ILHPAIHKJNN; // 0x68
    ::UnityEngine::UI::Button* KJIOINOOIHP; // 0x70
    ::UnityEngine::UI::Text* BFOKJKJBBIL; // 0x78
    ::System::Int32 m_Index_k_u_BackingField; // 0x80
    ::System::UInt32 LKGLNFBMHOG; // 0x84
    ::RPG::Client::TextID OOABJIKHBPH; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1778F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHINDILGODF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHINDILGODF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1778EE40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHINDILGODF_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHINDILGODF_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0x1778F000u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHINDILGODF_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHINDILGODF_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0x1778F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHINDILGODF_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHINDILGODF_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0x1778F020u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHINDILGODF_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHINDILGODF_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_HPKAIDMBJDG = ::System::Void (*)(void*, ::RPG::GameCore::SetBtnBattleHintInfo*, const ::MethodInfo*);
    struct Hook_HPKAIDMBJDG { static constexpr ::std::uintptr_t rva = 0x1778F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPKAIDMBJDG"; using Fn = Fn_HPKAIDMBJDG; };
    ::System::Void HPKAIDMBJDG(::RPG::GameCore::SetBtnBattleHintInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHINDILGODF_HPKAIDMBJDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SetBtnBattleHintInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHINDILGODF_HPKAIDMBJDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x1778F130u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHINDILGODF_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHINDILGODF_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0x1778F230u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHINDILGODF_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHINDILGODF_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_CAGIAMEFOLL = ::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*);
    struct Hook_CAGIAMEFOLL { static constexpr ::std::uintptr_t rva = 0x1778F340u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CAGIAMEFOLL"; using Fn = Fn_CAGIAMEFOLL; };
    ::System::Void CAGIAMEFOLL(::InControl::InputDeviceClass a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHINDILGODF_CAGIAMEFOLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHINDILGODF_CAGIAMEFOLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CAGIAMEFOLL(::InControl::InputDeviceClass a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_KGDGCEKOMNE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGDGCEKOMNE { static constexpr ::std::uintptr_t rva = 0x1778F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGDGCEKOMNE"; using Fn = Fn_KGDGCEKOMNE; };
    ::System::Void KGDGCEKOMNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHINDILGODF_KGDGCEKOMNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHINDILGODF_KGDGCEKOMNE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELANCGMLLLP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ELANCGMLLLP { static constexpr ::std::uintptr_t rva = 0x1778F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELANCGMLLLP"; using Fn = Fn_ELANCGMLLLP; };
    ::System::Void ELANCGMLLLP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHINDILGODF_ELANCGMLLLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHINDILGODF_ELANCGMLLLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHINDILGODF) == 0x98, "HHINDILGODF size mismatch");
static_assert(offsetof(HHINDILGODF, ILHPAIHKJNN) == 0x68, "HHINDILGODF.ILHPAIHKJNN offset mismatch");
static_assert(offsetof(HHINDILGODF, KJIOINOOIHP) == 0x70, "HHINDILGODF.KJIOINOOIHP offset mismatch");
static_assert(offsetof(HHINDILGODF, BFOKJKJBBIL) == 0x78, "HHINDILGODF.BFOKJKJBBIL offset mismatch");
static_assert(offsetof(HHINDILGODF, m_Index_k_u_BackingField) == 0x80, "HHINDILGODF.m_Index_k_u_BackingField offset mismatch");
static_assert(offsetof(HHINDILGODF, LKGLNFBMHOG) == 0x84, "HHINDILGODF.LKGLNFBMHOG offset mismatch");
static_assert(offsetof(HHINDILGODF, OOABJIKHBPH) == 0x88, "HHINDILGODF.OOABJIKHBPH offset mismatch");
UNITYSDK_DIAG_POP
