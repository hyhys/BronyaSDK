#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GODMPADCCGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x175D2FD0)
#define GODMPADCCGJ_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x175D1B70)
#define GODMPADCCGJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x175D2790)
#define GODMPADCCGJ_MEJPCPBPMNM_OFFSET UNITYSDK_OFFSET(0x175D2CD0)
#define GODMPADCCGJ_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0x175D2D10)
#define GODMPADCCGJ_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x175D2D50)
#define GODMPADCCGJ_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x175D2D90)
#define GODMPADCCGJ_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0x175D1CE0)
#define GODMPADCCGJ_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0x175D28D0)
#define GODMPADCCGJ_FNDKPBCKIOK_OFFSET UNITYSDK_OFFSET(0x175D2DD0)
#define GODMPADCCGJ_GET_MUTEHANDLER_OFFSET UNITYSDK_OFFSET(0x175D2FC0)

namespace offsets {
struct GODMPADCCGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63576u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DGCIKGOGMMC = 0x10u;
    static constexpr ::std::size_t kField_IDNFBOPGOKF = 0x18u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x20u;
    static constexpr ::std::size_t kField_DOFJLCMOJML = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D2FD0u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x175D1B70u;
    static constexpr int kSlot_OINBDMGFFJL = 7;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x175D2790u;
    static constexpr int kSlot_HADOHLNHHGB = 8;
    static constexpr ::std::uintptr_t kRva_MEJPCPBPMNM = 0x175D2CD0u;
    static constexpr int kSlot_MEJPCPBPMNM = 9;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0x175D2D10u;
    static constexpr int kSlot_MHFNJCLKNMG = 10;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x175D2D50u;
    static constexpr int kSlot_AutoBindCallback = 11;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x175D2D90u;
    static constexpr int kSlot_AutoRemoveCallback = 12;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0x175D1CE0u;
    static constexpr ::std::uintptr_t kRva_GNCJAGHKEPO = 0x175D28D0u;
    static constexpr ::std::uintptr_t kRva_FNDKPBCKIOK = 0x175D2DD0u;
    static constexpr ::std::uintptr_t kRva_get_MuteHandler = 0x175D2FC0u;
    static constexpr int kSlot_get_MuteHandler = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GODMPADCCGJ_TypeDefinitionIndex = 63576u;
#pragma pack(push, 1)
class GODMPADCCGJ : public ::Il2CppObject {
public:
    ::LHHEGNEBMLN* DGCIKGOGMMC; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::EventType, ::BCLJOEGJJOO*>* IDNFBOPGOKF; // 0x18
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x20
    ::System::Boolean DOFJLCMOJML; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODMPADCCGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODMPADCCGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::LHHEGNEBMLN*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x175D1B70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::LHHEGNEBMLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODMPADCCGJ_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHHEGNEBMLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODMPADCCGJ_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OINBDMGFFJL(::LHHEGNEBMLN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x175D2790u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODMPADCCGJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODMPADCCGJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_MEJPCPBPMNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEJPCPBPMNM { static constexpr ::std::uintptr_t rva = 0x175D2CD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MEJPCPBPMNM"; using Fn = Fn_MEJPCPBPMNM; };
    ::System::Void MEJPCPBPMNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODMPADCCGJ_MEJPCPBPMNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODMPADCCGJ_MEJPCPBPMNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MEJPCPBPMNM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0x175D2D10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODMPADCCGJ_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODMPADCCGJ_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x175D2D50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODMPADCCGJ_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODMPADCCGJ_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x175D2D90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODMPADCCGJ_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODMPADCCGJ_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_BKJGMFOKKKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0x175D1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    ::System::Void BKJGMFOKKKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODMPADCCGJ_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODMPADCCGJ_BKJGMFOKKKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNCJAGHKEPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNCJAGHKEPO { static constexpr ::std::uintptr_t rva = 0x175D28D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCJAGHKEPO"; using Fn = Fn_GNCJAGHKEPO; };
    ::System::Void GNCJAGHKEPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODMPADCCGJ_GNCJAGHKEPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODMPADCCGJ_GNCJAGHKEPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FNDKPBCKIOK = ::System::Void (*)(void*, ::RPG::GameCore::EventType, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FNDKPBCKIOK { static constexpr ::std::uintptr_t rva = 0x175D2DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNDKPBCKIOK"; using Fn = Fn_FNDKPBCKIOK; };
    ::System::Void FNDKPBCKIOK(::RPG::GameCore::EventType a1, ::EKFMIDBJDIA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODMPADCCGJ_FNDKPBCKIOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EventType, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODMPADCCGJ_FNDKPBCKIOK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MuteHandler = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuteHandler { static constexpr ::std::uintptr_t rva = 0x175D2FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MuteHandler"; using Fn = Fn_get_MuteHandler; };
    ::System::Boolean get_MuteHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GODMPADCCGJ_GET_MUTEHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GODMPADCCGJ_GET_MUTEHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_MuteHandler() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GODMPADCCGJ) == 0x30, "GODMPADCCGJ size mismatch");
static_assert(offsetof(GODMPADCCGJ, DGCIKGOGMMC) == 0x10, "GODMPADCCGJ.DGCIKGOGMMC offset mismatch");
static_assert(offsetof(GODMPADCCGJ, IDNFBOPGOKF) == 0x18, "GODMPADCCGJ.IDNFBOPGOKF offset mismatch");
static_assert(offsetof(GODMPADCCGJ, IMMBMILPPFB) == 0x20, "GODMPADCCGJ.IMMBMILPPFB offset mismatch");
static_assert(offsetof(GODMPADCCGJ, DOFJLCMOJML) == 0x28, "GODMPADCCGJ.DOFJLCMOJML offset mismatch");
UNITYSDK_DIAG_POP
