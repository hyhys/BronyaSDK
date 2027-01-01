#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define PELBIOHDLCJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD323830)
#define PELBIOHDLCJ_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xD323100)
#define PELBIOHDLCJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD323110)
#define PELBIOHDLCJ_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xD3232C0)
#define PELBIOHDLCJ_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xD323320)
#define PELBIOHDLCJ_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xD3234A0)
#define PELBIOHDLCJ_TICK_OFFSET UNITYSDK_OFFSET(0xD323620)
#define PELBIOHDLCJ_HBCCLFGLMFG_OFFSET UNITYSDK_OFFSET(0xD3236F0)
#define PELBIOHDLCJ_ALPKLNGECFF_OFFSET UNITYSDK_OFFSET(0xD323790)

namespace offsets {
struct PELBIOHDLCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76926u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AOOPKMPKDDF = 0x38u;
    static constexpr ::std::size_t kField_DILGJEAEKGL = 0x40u;
    static constexpr ::std::size_t kField_DCAMGHCDDHE = 0x48u;
    static constexpr ::std::uint32_t kStatic_EMLNOINPICJ = 0x788C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD323830u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xD323100u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD323110u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xD3232C0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xD323320u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xD3234A0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD323620u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_HBCCLFGLMFG = 0xD3236F0u;
    static constexpr ::std::uintptr_t kRva_ALPKLNGECFF = 0xD323790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PELBIOHDLCJ_TypeDefinitionIndex = 76926u;
#pragma pack(push, 1)
class PELBIOHDLCJ : public ::RPG::Client::TABehaviorBase {
public:
    ::WaveSimPanel* AOOPKMPKDDF; // 0x38
    ::RPG::Client::DynamicFloatingObject::DynamicFloatingManagerMono* DILGJEAEKGL; // 0x40
    ::System::Boolean DCAMGHCDDHE; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PELBIOHDLCJ** StaticGet_EMLNOINPICJ() noexcept {
        return reinterpret_cast<::PELBIOHDLCJ**>(::Il2CppClass::GetStaticFieldFromIndex(PELBIOHDLCJ_TypeDefinitionIndex, 0x788C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD323830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELBIOHDLCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELBIOHDLCJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::PELBIOHDLCJ* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xD323100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::PELBIOHDLCJ* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELBIOHDLCJ_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PELBIOHDLCJ* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELBIOHDLCJ_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD323110u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELBIOHDLCJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELBIOHDLCJ_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xD3232C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELBIOHDLCJ_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELBIOHDLCJ_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xD323320u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELBIOHDLCJ_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELBIOHDLCJ_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xD3234A0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELBIOHDLCJ_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELBIOHDLCJ_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD323620u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELBIOHDLCJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELBIOHDLCJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_HBCCLFGLMFG = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*);
    struct Hook_HBCCLFGLMFG { static constexpr ::std::uintptr_t rva = 0xD3236F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBCCLFGLMFG"; using Fn = Fn_HBCCLFGLMFG; };
    ::System::Void HBCCLFGLMFG(::Il2CppList<::UnityEngine::Transform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELBIOHDLCJ_HBCCLFGLMFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Transform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELBIOHDLCJ_HBCCLFGLMFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALPKLNGECFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALPKLNGECFF { static constexpr ::std::uintptr_t rva = 0xD323790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALPKLNGECFF"; using Fn = Fn_ALPKLNGECFF; };
    ::System::Void ALPKLNGECFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PELBIOHDLCJ_ALPKLNGECFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PELBIOHDLCJ_ALPKLNGECFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PELBIOHDLCJ) == 0x50, "PELBIOHDLCJ size mismatch");
static_assert(offsetof(PELBIOHDLCJ, AOOPKMPKDDF) == 0x38, "PELBIOHDLCJ.AOOPKMPKDDF offset mismatch");
static_assert(offsetof(PELBIOHDLCJ, DILGJEAEKGL) == 0x40, "PELBIOHDLCJ.DILGJEAEKGL offset mismatch");
static_assert(offsetof(PELBIOHDLCJ, DCAMGHCDDHE) == 0x48, "PELBIOHDLCJ.DCAMGHCDDHE offset mismatch");
UNITYSDK_DIAG_POP
