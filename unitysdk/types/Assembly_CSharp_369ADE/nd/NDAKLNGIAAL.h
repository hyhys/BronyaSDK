#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define NDAKLNGIAAL_CTOR_OFFSET UNITYSDK_OFFSET(0xCB96270)
#define NDAKLNGIAAL_ONBIND_OFFSET UNITYSDK_OFFSET(0xCB95930)
#define NDAKLNGIAAL_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xCB959D0)
#define NDAKLNGIAAL_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xCB95AF0)
#define NDAKLNGIAAL_ACAOANMOOJI_OFFSET UNITYSDK_OFFSET(0xCB95B40)
#define NDAKLNGIAAL_EDFDIAKEGIK_OFFSET UNITYSDK_OFFSET(0xCB95BC0)
#define NDAKLNGIAAL_MFHNMBNIFFK_OFFSET UNITYSDK_OFFSET(0xCB95CA0)
#define NDAKLNGIAAL_FKACEBELLNH_OFFSET UNITYSDK_OFFSET(0xCB95CF0)
#define NDAKLNGIAAL_KHBFDMNMPAG_OFFSET UNITYSDK_OFFSET(0xCB95D80)
#define NDAKLNGIAAL_MHEIOIGLFPG_OFFSET UNITYSDK_OFFSET(0xCB95DD0)
#define NDAKLNGIAAL_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCB95E90)
#define NDAKLNGIAAL_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCB960A0)

namespace offsets {
struct NDAKLNGIAAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74848u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x68u;
    static constexpr ::std::size_t kField_KJIOINOOIHP = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB96270u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xCB95930u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xCB959D0u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xCB95AF0u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_ACAOANMOOJI = 0xCB95B40u;
    static constexpr ::std::uintptr_t kRva_EDFDIAKEGIK = 0xCB95BC0u;
    static constexpr ::std::uintptr_t kRva_MFHNMBNIFFK = 0xCB95CA0u;
    static constexpr ::std::uintptr_t kRva_FKACEBELLNH = 0xCB95CF0u;
    static constexpr ::std::uintptr_t kRva_KHBFDMNMPAG = 0xCB95D80u;
    static constexpr ::std::uintptr_t kRva_MHEIOIGLFPG = 0xCB95DD0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xCB95E90u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xCB960A0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDAKLNGIAAL_TypeDefinitionIndex = 74848u;
#pragma pack(push, 1)
class NDAKLNGIAAL : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x68
    ::UnityEngine::UI::Button* KJIOINOOIHP; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB96270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDAKLNGIAAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDAKLNGIAAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xCB95930u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDAKLNGIAAL_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDAKLNGIAAL_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xCB959D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDAKLNGIAAL_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDAKLNGIAAL_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xCB95AF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDAKLNGIAAL_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDAKLNGIAAL_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_ACAOANMOOJI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ACAOANMOOJI { static constexpr ::std::uintptr_t rva = 0xCB95B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACAOANMOOJI"; using Fn = Fn_ACAOANMOOJI; };
    ::System::Void ACAOANMOOJI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDAKLNGIAAL_ACAOANMOOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDAKLNGIAAL_ACAOANMOOJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDFDIAKEGIK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EDFDIAKEGIK { static constexpr ::std::uintptr_t rva = 0xCB95BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDFDIAKEGIK"; using Fn = Fn_EDFDIAKEGIK; };
    ::System::Void EDFDIAKEGIK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDAKLNGIAAL_EDFDIAKEGIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDAKLNGIAAL_EDFDIAKEGIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MFHNMBNIFFK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MFHNMBNIFFK { static constexpr ::std::uintptr_t rva = 0xCB95CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFHNMBNIFFK"; using Fn = Fn_MFHNMBNIFFK; };
    ::System::Void MFHNMBNIFFK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDAKLNGIAAL_MFHNMBNIFFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDAKLNGIAAL_MFHNMBNIFFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKACEBELLNH = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FKACEBELLNH { static constexpr ::std::uintptr_t rva = 0xCB95CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKACEBELLNH"; using Fn = Fn_FKACEBELLNH; };
    ::System::Void FKACEBELLNH(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDAKLNGIAAL_FKACEBELLNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDAKLNGIAAL_FKACEBELLNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHBFDMNMPAG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KHBFDMNMPAG { static constexpr ::std::uintptr_t rva = 0xCB95D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHBFDMNMPAG"; using Fn = Fn_KHBFDMNMPAG; };
    ::System::Void KHBFDMNMPAG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDAKLNGIAAL_KHBFDMNMPAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDAKLNGIAAL_KHBFDMNMPAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHEIOIGLFPG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MHEIOIGLFPG { static constexpr ::std::uintptr_t rva = 0xCB95DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHEIOIGLFPG"; using Fn = Fn_MHEIOIGLFPG; };
    ::System::Void MHEIOIGLFPG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDAKLNGIAAL_MHEIOIGLFPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDAKLNGIAAL_MHEIOIGLFPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xCB95E90u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDAKLNGIAAL_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDAKLNGIAAL_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xCB960A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDAKLNGIAAL_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDAKLNGIAAL_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDAKLNGIAAL) == 0x78, "NDAKLNGIAAL size mismatch");
static_assert(offsetof(NDAKLNGIAAL, IFKCCHIFMOC) == 0x68, "NDAKLNGIAAL.IFKCCHIFMOC offset mismatch");
static_assert(offsetof(NDAKLNGIAAL, KJIOINOOIHP) == 0x70, "NDAKLNGIAAL.KJIOINOOIHP offset mismatch");
UNITYSDK_DIAG_POP
