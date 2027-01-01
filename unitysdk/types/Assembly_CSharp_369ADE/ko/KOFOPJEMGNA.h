#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBCMHADMLOP.h"

#define KOFOPJEMGNA_CTOR_OFFSET UNITYSDK_OFFSET(0xC4FAA70)
#define KOFOPJEMGNA_GET_NEEDTICK_OFFSET UNITYSDK_OFFSET(0xC4F94B0)
#define KOFOPJEMGNA_DPMBCNEIAFA_OFFSET UNITYSDK_OFFSET(0xC4F94C0)
#define KOFOPJEMGNA_KCNHBHLJPHE_OFFSET UNITYSDK_OFFSET(0xC4F96E0)
#define KOFOPJEMGNA_JMCECMKDFLJ_OFFSET UNITYSDK_OFFSET(0xC4F9820)
#define KOFOPJEMGNA_NKIEMMJNPPC_OFFSET UNITYSDK_OFFSET(0xC4F9CB0)
#define KOFOPJEMGNA_PPOMJHNLJFM_OFFSET UNITYSDK_OFFSET(0xC4F9E30)
#define KOFOPJEMGNA_TICK_OFFSET UNITYSDK_OFFSET(0xC4FA1D0)
#define KOFOPJEMGNA_ONUNINIT_OFFSET UNITYSDK_OFFSET(0xC4FA650)
#define KOFOPJEMGNA_NPHLPHKDJMB_OFFSET UNITYSDK_OFFSET(0xC4FA920)
#define KOFOPJEMGNA_ANMCBCPBOKC_OFFSET UNITYSDK_OFFSET(0xC4FA3E0)
#define KOFOPJEMGNA_CCCKDFBJMLF_OFFSET UNITYSDK_OFFSET(0xC4F9680)

namespace offsets {
struct KOFOPJEMGNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55833u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KCJEFLOKKBN = 0x20u;
    static constexpr ::std::size_t kField_OKDHBEOMKDE = 0x28u;
    static constexpr ::std::size_t kField_HAKIAADFKCA = 0x30u;
    static constexpr ::std::size_t kField_DIOPDHFCLAL = 0x38u;
    static constexpr ::std::size_t kField_MOFIJIONIPJ = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4FAA70u;
    static constexpr ::std::uintptr_t kRva_get_NeedTick = 0xC4F94B0u;
    static constexpr int kSlot_get_NeedTick = 8;
    static constexpr ::std::uintptr_t kRva_DPMBCNEIAFA = 0xC4F94C0u;
    static constexpr ::std::uintptr_t kRva_KCNHBHLJPHE = 0xC4F96E0u;
    static constexpr ::std::uintptr_t kRva_JMCECMKDFLJ = 0xC4F9820u;
    static constexpr ::std::uintptr_t kRva_NKIEMMJNPPC = 0xC4F9CB0u;
    static constexpr ::std::uintptr_t kRva_PPOMJHNLJFM = 0xC4F9E30u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC4FA1D0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_OnUninit = 0xC4FA650u;
    static constexpr int kSlot_OnUninit = 5;
    static constexpr ::std::uintptr_t kRva_NPHLPHKDJMB = 0xC4FA920u;
    static constexpr ::std::uintptr_t kRva_ANMCBCPBOKC = 0xC4FA3E0u;
    static constexpr ::std::uintptr_t kRva_CCCKDFBJMLF = 0xC4F9680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOFOPJEMGNA_TypeDefinitionIndex = 55833u;
#pragma pack(push, 1)
class KOFOPJEMGNA : public ::HBCMHADMLOP {
public:
    using u_u_c_u_DisplayClass5_0 = ::KOFOPJEMGNA__u_u_c_u_DisplayClass5_0;
    ::Il2CppDictionary<::RPG::GameCore::GameEntity*, ::JEONKPEGKLC*>* KCJEFLOKKBN; // 0x20
    ::Il2CppList<::System::String*>* OKDHBEOMKDE; // 0x28
    ::Il2CppDictionary<::System::String*, ::NNKDKMBKFHC*>* HAKIAADFKCA; // 0x30
    ::Il2CppList<::JEONKPEGKLC*>* DIOPDHFCLAL; // 0x38
    ::Il2CppObject* MOFIJIONIPJ; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4FAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFOPJEMGNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFOPJEMGNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedTick { static constexpr ::std::uintptr_t rva = 0xC4F94B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_NeedTick"; using Fn = Fn_get_NeedTick; };
    ::System::Boolean get_NeedTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFOPJEMGNA_GET_NEEDTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFOPJEMGNA_GET_NEEDTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_DPMBCNEIAFA = ::NNKDKMBKFHC* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DPMBCNEIAFA { static constexpr ::std::uintptr_t rva = 0xC4F94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPMBCNEIAFA"; using Fn = Fn_DPMBCNEIAFA; };
    ::NNKDKMBKFHC* DPMBCNEIAFA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFOPJEMGNA_DPMBCNEIAFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNKDKMBKFHC* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFOPJEMGNA_DPMBCNEIAFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCNHBHLJPHE = ::NNKDKMBKFHC* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KCNHBHLJPHE { static constexpr ::std::uintptr_t rva = 0xC4F96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCNHBHLJPHE"; using Fn = Fn_KCNHBHLJPHE; };
    ::NNKDKMBKFHC* KCNHBHLJPHE(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFOPJEMGNA_KCNHBHLJPHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NNKDKMBKFHC* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFOPJEMGNA_KCNHBHLJPHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMCECMKDFLJ = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::PELKNPKGJJN*, ::NNKDKMBKFHC*, const ::MethodInfo*);
    struct Hook_JMCECMKDFLJ { static constexpr ::std::uintptr_t rva = 0xC4F9820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMCECMKDFLJ"; using Fn = Fn_JMCECMKDFLJ; };
    ::System::Boolean JMCECMKDFLJ(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::PELKNPKGJJN* a3, ::NNKDKMBKFHC* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFOPJEMGNA_JMCECMKDFLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::PELKNPKGJJN*, ::NNKDKMBKFHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFOPJEMGNA_JMCECMKDFLJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NKIEMMJNPPC = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NKIEMMJNPPC { static constexpr ::std::uintptr_t rva = 0xC4F9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKIEMMJNPPC"; using Fn = Fn_NKIEMMJNPPC; };
    ::System::Void NKIEMMJNPPC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFOPJEMGNA_NKIEMMJNPPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFOPJEMGNA_NKIEMMJNPPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPOMJHNLJFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPOMJHNLJFM { static constexpr ::std::uintptr_t rva = 0xC4F9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPOMJHNLJFM"; using Fn = Fn_PPOMJHNLJFM; };
    ::System::Void PPOMJHNLJFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFOPJEMGNA_PPOMJHNLJFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFOPJEMGNA_PPOMJHNLJFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC4FA1D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFOPJEMGNA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFOPJEMGNA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUninit { static constexpr ::std::uintptr_t rva = 0xC4FA650u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnUninit"; using Fn = Fn_OnUninit; };
    ::System::Void OnUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFOPJEMGNA_ONUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFOPJEMGNA_ONUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NPHLPHKDJMB = ::System::Void (*)(void*, ::RPG::GameCore::LevelGraph*, const ::MethodInfo*);
    struct Hook_NPHLPHKDJMB { static constexpr ::std::uintptr_t rva = 0xC4FA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPHLPHKDJMB"; using Fn = Fn_NPHLPHKDJMB; };
    ::System::Void NPHLPHKDJMB(::RPG::GameCore::LevelGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFOPJEMGNA_NPHLPHKDJMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFOPJEMGNA_NPHLPHKDJMB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANMCBCPBOKC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ANMCBCPBOKC { static constexpr ::std::uintptr_t rva = 0xC4FA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANMCBCPBOKC"; using Fn = Fn_ANMCBCPBOKC; };
    ::System::Void ANMCBCPBOKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFOPJEMGNA_ANMCBCPBOKC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFOPJEMGNA_ANMCBCPBOKC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCCKDFBJMLF = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CCCKDFBJMLF { static constexpr ::std::uintptr_t rva = 0xC4F9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCCKDFBJMLF"; using Fn = Fn_CCCKDFBJMLF; };
    static ::System::String* CCCKDFBJMLF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFOPJEMGNA_CCCKDFBJMLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFOPJEMGNA_CCCKDFBJMLF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOFOPJEMGNA) == 0x48, "KOFOPJEMGNA size mismatch");
static_assert(offsetof(KOFOPJEMGNA, KCJEFLOKKBN) == 0x20, "KOFOPJEMGNA.KCJEFLOKKBN offset mismatch");
static_assert(offsetof(KOFOPJEMGNA, OKDHBEOMKDE) == 0x28, "KOFOPJEMGNA.OKDHBEOMKDE offset mismatch");
static_assert(offsetof(KOFOPJEMGNA, HAKIAADFKCA) == 0x30, "KOFOPJEMGNA.HAKIAADFKCA offset mismatch");
static_assert(offsetof(KOFOPJEMGNA, DIOPDHFCLAL) == 0x38, "KOFOPJEMGNA.DIOPDHFCLAL offset mismatch");
static_assert(offsetof(KOFOPJEMGNA, MOFIJIONIPJ) == 0x40, "KOFOPJEMGNA.MOFIJIONIPJ offset mismatch");
UNITYSDK_DIAG_POP
