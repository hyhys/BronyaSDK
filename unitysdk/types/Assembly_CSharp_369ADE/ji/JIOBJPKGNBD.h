#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define JIOBJPKGNBD_CTOR_OFFSET UNITYSDK_OFFSET(0xC108EB0)
#define JIOBJPKGNBD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC109140)
#define JIOBJPKGNBD_TICK_OFFSET UNITYSDK_OFFSET(0xC109440)
#define JIOBJPKGNBD_DMHBIIDCADC_OFFSET UNITYSDK_OFFSET(0xC1097C0)
#define JIOBJPKGNBD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC1099C0)
#define JIOBJPKGNBD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC109D20)
#define JIOBJPKGNBD_BEPBDGBNNBC_OFFSET UNITYSDK_OFFSET(0xC109F30)
#define JIOBJPKGNBD_EOIBMFKIIHL_OFFSET UNITYSDK_OFFSET(0xC109AD0)
#define JIOBJPKGNBD_JPCNFNMIONH_OFFSET UNITYSDK_OFFSET(0xC109C20)
#define JIOBJPKGNBD_DHLKBINJOCP_OFFSET UNITYSDK_OFFSET(0xC109340)

namespace offsets {
struct JIOBJPKGNBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54668u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_BGNOANEKMII = 0x28u;
    static constexpr ::std::size_t kField_DDMNDKKKHJN = 0x30u;
    static constexpr ::std::size_t kField_IKPCDHOGLHG = 0x38u;
    static constexpr ::std::size_t kField_KDJMBIPEAFM = 0x40u;
    static constexpr ::std::size_t kField_IIPADCNLMCJ = 0x48u;
    static constexpr ::std::size_t kField_PEEFHNHDBMF = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC108EB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC109140u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC109440u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DMHBIIDCADC = 0xC1097C0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC1099C0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC109D20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_BEPBDGBNNBC = 0xC109F30u;
    static constexpr ::std::uintptr_t kRva_EOIBMFKIIHL = 0xC109AD0u;
    static constexpr ::std::uintptr_t kRva_JPCNFNMIONH = 0xC109C20u;
    static constexpr ::std::uintptr_t kRva_DHLKBINJOCP = 0xC109340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIOBJPKGNBD_TypeDefinitionIndex = 54668u;
#pragma pack(push, 1)
class JIOBJPKGNBD : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::AdvNpcGuardAlertDeviceActive* IGHAHBNLIJA; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
    ::GELIALJDFBL* BGNOANEKMII; // 0x28
    ::GELIALJDFBL* DDMNDKKKHJN; // 0x30
    ::GELIALJDFBL* IKPCDHOGLHG; // 0x38
    ::RPG::GameCore::NPCComponent* KDJMBIPEAFM; // 0x40
    ::EFHJJIGLPDL* IIPADCNLMCJ; // 0x48
    ::System::UInt32 PEEFHNHDBMF; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcGuardAlertDeviceActive*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC108EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvNpcGuardAlertDeviceActive* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIOBJPKGNBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNpcGuardAlertDeviceActive*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIOBJPKGNBD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC109140u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIOBJPKGNBD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIOBJPKGNBD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC109440u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIOBJPKGNBD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIOBJPKGNBD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DMHBIIDCADC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_DMHBIIDCADC { static constexpr ::std::uintptr_t rva = 0xC1097C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMHBIIDCADC"; using Fn = Fn_DMHBIIDCADC; };
    ::System::Void DMHBIIDCADC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIOBJPKGNBD_DMHBIIDCADC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIOBJPKGNBD_DMHBIIDCADC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC1099C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIOBJPKGNBD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIOBJPKGNBD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC109D20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIOBJPKGNBD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIOBJPKGNBD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BEPBDGBNNBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BEPBDGBNNBC { static constexpr ::std::uintptr_t rva = 0xC109F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEPBDGBNNBC"; using Fn = Fn_BEPBDGBNNBC; };
    ::System::Void BEPBDGBNNBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIOBJPKGNBD_BEPBDGBNNBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIOBJPKGNBD_BEPBDGBNNBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOIBMFKIIHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOIBMFKIIHL { static constexpr ::std::uintptr_t rva = 0xC109AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOIBMFKIIHL"; using Fn = Fn_EOIBMFKIIHL; };
    ::System::Void EOIBMFKIIHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIOBJPKGNBD_EOIBMFKIIHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIOBJPKGNBD_EOIBMFKIIHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPCNFNMIONH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPCNFNMIONH { static constexpr ::std::uintptr_t rva = 0xC109C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPCNFNMIONH"; using Fn = Fn_JPCNFNMIONH; };
    ::System::Void JPCNFNMIONH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIOBJPKGNBD_JPCNFNMIONH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIOBJPKGNBD_JPCNFNMIONH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHLKBINJOCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHLKBINJOCP { static constexpr ::std::uintptr_t rva = 0xC109340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHLKBINJOCP"; using Fn = Fn_DHLKBINJOCP; };
    ::System::Void DHLKBINJOCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIOBJPKGNBD_DHLKBINJOCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIOBJPKGNBD_DHLKBINJOCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIOBJPKGNBD) == 0x58, "JIOBJPKGNBD size mismatch");
static_assert(offsetof(JIOBJPKGNBD, IGHAHBNLIJA) == 0x18, "JIOBJPKGNBD.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(JIOBJPKGNBD, EEFMDEHLLFI) == 0x20, "JIOBJPKGNBD.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(JIOBJPKGNBD, BGNOANEKMII) == 0x28, "JIOBJPKGNBD.BGNOANEKMII offset mismatch");
static_assert(offsetof(JIOBJPKGNBD, DDMNDKKKHJN) == 0x30, "JIOBJPKGNBD.DDMNDKKKHJN offset mismatch");
static_assert(offsetof(JIOBJPKGNBD, IKPCDHOGLHG) == 0x38, "JIOBJPKGNBD.IKPCDHOGLHG offset mismatch");
static_assert(offsetof(JIOBJPKGNBD, KDJMBIPEAFM) == 0x40, "JIOBJPKGNBD.KDJMBIPEAFM offset mismatch");
static_assert(offsetof(JIOBJPKGNBD, IIPADCNLMCJ) == 0x48, "JIOBJPKGNBD.IIPADCNLMCJ offset mismatch");
static_assert(offsetof(JIOBJPKGNBD, PEEFHNHDBMF) == 0x50, "JIOBJPKGNBD.PEEFHNHDBMF offset mismatch");
UNITYSDK_DIAG_POP
