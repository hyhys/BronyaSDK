#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define AIFAHLNOMGK_CTOR_OFFSET UNITYSDK_OFFSET(0x12A29400)
#define AIFAHLNOMGK_ONBIND_OFFSET UNITYSDK_OFFSET(0x12A28A20)
#define AIFAHLNOMGK_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x12A28D10)
#define AIFAHLNOMGK_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x12A28D80)
#define AIFAHLNOMGK_CAGIAMEFOLL_OFFSET UNITYSDK_OFFSET(0x12A29040)
#define AIFAHLNOMGK_MLNNGMPCPNC_OFFSET UNITYSDK_OFFSET(0x12A29130)
#define AIFAHLNOMGK_IAPBKBBFCMI_OFFSET UNITYSDK_OFFSET(0x12A291B0)
#define AIFAHLNOMGK_FHHHIJMOBJI_OFFSET UNITYSDK_OFFSET(0x12A292B0)
#define AIFAHLNOMGK_EKBJKHIACDF_OFFSET UNITYSDK_OFFSET(0x12A29350)
#define AIFAHLNOMGK_EKBJKHIACDF_OFFSET_2 UNITYSDK_OFFSET(0x12A29200)
#define AIFAHLNOMGK_DLDAKAPAIJN_OFFSET UNITYSDK_OFFSET(0x12A293A0)
#define AIFAHLNOMGK_EPLKAONLPII_OFFSET UNITYSDK_OFFSET(0x12A28FF0)

namespace offsets {
struct AIFAHLNOMGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75452u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GOBPLEIABEB = 0x68u;
    static constexpr ::std::size_t kField_FMBCOIPFCEA = 0x70u;
    static constexpr ::std::size_t kField_CDMFHPLLFEC = 0x78u;
    static constexpr ::std::size_t kField_KJIOINOOIHP = 0x80u;
    static constexpr ::std::size_t kField_LCHGPKDKBBK = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A29400u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x12A28A20u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x12A28D10u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x12A28D80u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_CAGIAMEFOLL = 0x12A29040u;
    static constexpr int kSlot_CAGIAMEFOLL = 18;
    static constexpr ::std::uintptr_t kRva_MLNNGMPCPNC = 0x12A29130u;
    static constexpr ::std::uintptr_t kRva_IAPBKBBFCMI = 0x12A291B0u;
    static constexpr ::std::uintptr_t kRva_FHHHIJMOBJI = 0x12A292B0u;
    static constexpr ::std::uintptr_t kRva_EKBJKHIACDF = 0x12A29350u;
    static constexpr ::std::uintptr_t kRva_EKBJKHIACDF_2 = 0x12A29200u;
    static constexpr ::std::uintptr_t kRva_DLDAKAPAIJN = 0x12A293A0u;
    static constexpr ::std::uintptr_t kRva_EPLKAONLPII = 0x12A28FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIFAHLNOMGK_TypeDefinitionIndex = 75452u;
#pragma pack(push, 1)
class AIFAHLNOMGK : public ::FMPCODLIOLG {
public:
    using AKFKAHIDNKF = ::AIFAHLNOMGK__AKFKAHIDNKF;
    ::RPG::Client::AnimatorButton* GOBPLEIABEB; // 0x68
    ::RPG::Client::AnimatorButton* FMBCOIPFCEA; // 0x70
    ::KOAOAKKCCPK* CDMFHPLLFEC; // 0x78
    ::RPG::Client::AnimatorButton* KJIOINOOIHP; // 0x80
    ::System::Boolean LCHGPKDKBBK; // 0x88
    ::std::uint8_t _tail_pad_0x89[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A29400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIFAHLNOMGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIFAHLNOMGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x12A28A20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIFAHLNOMGK_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIFAHLNOMGK_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x12A28D10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIFAHLNOMGK_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIFAHLNOMGK_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x12A28D80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIFAHLNOMGK_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIFAHLNOMGK_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_CAGIAMEFOLL = ::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*);
    struct Hook_CAGIAMEFOLL { static constexpr ::std::uintptr_t rva = 0x12A29040u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CAGIAMEFOLL"; using Fn = Fn_CAGIAMEFOLL; };
    ::System::Void CAGIAMEFOLL(::InControl::InputDeviceClass a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIFAHLNOMGK_CAGIAMEFOLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIFAHLNOMGK_CAGIAMEFOLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CAGIAMEFOLL(::InControl::InputDeviceClass a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_MLNNGMPCPNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLNNGMPCPNC { static constexpr ::std::uintptr_t rva = 0x12A29130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLNNGMPCPNC"; using Fn = Fn_MLNNGMPCPNC; };
    ::System::Void MLNNGMPCPNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIFAHLNOMGK_MLNNGMPCPNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIFAHLNOMGK_MLNNGMPCPNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAPBKBBFCMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IAPBKBBFCMI { static constexpr ::std::uintptr_t rva = 0x12A291B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAPBKBBFCMI"; using Fn = Fn_IAPBKBBFCMI; };
    ::System::Void IAPBKBBFCMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIFAHLNOMGK_IAPBKBBFCMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIFAHLNOMGK_IAPBKBBFCMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHHHIJMOBJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHHHIJMOBJI { static constexpr ::std::uintptr_t rva = 0x12A292B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHHHIJMOBJI"; using Fn = Fn_FHHHIJMOBJI; };
    ::System::Void FHHHIJMOBJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIFAHLNOMGK_FHHHIJMOBJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIFAHLNOMGK_FHHHIJMOBJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKBJKHIACDF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EKBJKHIACDF { static constexpr ::std::uintptr_t rva = 0x12A29350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKBJKHIACDF"; using Fn = Fn_EKBJKHIACDF; };
    ::System::Void EKBJKHIACDF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIFAHLNOMGK_EKBJKHIACDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIFAHLNOMGK_EKBJKHIACDF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKBJKHIACDF_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EKBJKHIACDF_2 { static constexpr ::std::uintptr_t rva = 0x12A29200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKBJKHIACDF"; using Fn = Fn_EKBJKHIACDF_2; };
    ::System::Void EKBJKHIACDF_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIFAHLNOMGK_EKBJKHIACDF_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIFAHLNOMGK_EKBJKHIACDF_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLDAKAPAIJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLDAKAPAIJN { static constexpr ::std::uintptr_t rva = 0x12A293A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDAKAPAIJN"; using Fn = Fn_DLDAKAPAIJN; };
    ::System::Void DLDAKAPAIJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIFAHLNOMGK_DLDAKAPAIJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIFAHLNOMGK_DLDAKAPAIJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPLKAONLPII = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EPLKAONLPII { static constexpr ::std::uintptr_t rva = 0x12A28FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPLKAONLPII"; using Fn = Fn_EPLKAONLPII; };
    ::System::Void EPLKAONLPII(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIFAHLNOMGK_EPLKAONLPII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIFAHLNOMGK_EPLKAONLPII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIFAHLNOMGK) == 0x90, "AIFAHLNOMGK size mismatch");
static_assert(offsetof(AIFAHLNOMGK, GOBPLEIABEB) == 0x68, "AIFAHLNOMGK.GOBPLEIABEB offset mismatch");
static_assert(offsetof(AIFAHLNOMGK, FMBCOIPFCEA) == 0x70, "AIFAHLNOMGK.FMBCOIPFCEA offset mismatch");
static_assert(offsetof(AIFAHLNOMGK, CDMFHPLLFEC) == 0x78, "AIFAHLNOMGK.CDMFHPLLFEC offset mismatch");
static_assert(offsetof(AIFAHLNOMGK, KJIOINOOIHP) == 0x80, "AIFAHLNOMGK.KJIOINOOIHP offset mismatch");
static_assert(offsetof(AIFAHLNOMGK, LCHGPKDKBBK) == 0x88, "AIFAHLNOMGK.LCHGPKDKBBK offset mismatch");
UNITYSDK_DIAG_POP
