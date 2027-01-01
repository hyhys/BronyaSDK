#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define JEIGANLGNMI_CTOR_OFFSET UNITYSDK_OFFSET(0xC053000)
#define JEIGANLGNMI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC053090)
#define JEIGANLGNMI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC0531B0)
#define JEIGANLGNMI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC053200)
#define JEIGANLGNMI_TICK_OFFSET UNITYSDK_OFFSET(0xC053390)
#define JEIGANLGNMI_JKLBJMCPCME_OFFSET UNITYSDK_OFFSET(0xC053500)
#define JEIGANLGNMI_MJDDMNAKPME_OFFSET UNITYSDK_OFFSET(0xC053490)
#define JEIGANLGNMI_MJDDMNAKPME_OFFSET_2 UNITYSDK_OFFSET(0xC053650)

namespace offsets {
struct JEIGANLGNMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60892u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPKAFEJFNKN = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_GHDJKMOFAPI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC053000u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC053090u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC0531B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC053200u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC053390u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_JKLBJMCPCME = 0xC053500u;
    static constexpr ::std::uintptr_t kRva_MJDDMNAKPME = 0xC053490u;
    static constexpr ::std::uintptr_t kRva_MJDDMNAKPME_2 = 0xC053650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEIGANLGNMI_TypeDefinitionIndex = 60892u;
#pragma pack(push, 1)
class JEIGANLGNMI : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* MPKAFEJFNKN; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
    ::NENMILNIFAB* IGHAHBNLIJA; // 0x28
    ::System::Boolean GHDJKMOFAPI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NENMILNIFAB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC053000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NENMILNIFAB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIGANLGNMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NENMILNIFAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIGANLGNMI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC053090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIGANLGNMI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIGANLGNMI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC0531B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIGANLGNMI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIGANLGNMI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC053200u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIGANLGNMI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIGANLGNMI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC053390u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIGANLGNMI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIGANLGNMI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JKLBJMCPCME = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_JKLBJMCPCME { static constexpr ::std::uintptr_t rva = 0xC053500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKLBJMCPCME"; using Fn = Fn_JKLBJMCPCME; };
    ::System::Void JKLBJMCPCME(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIGANLGNMI_JKLBJMCPCME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIGANLGNMI_JKLBJMCPCME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJDDMNAKPME = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MJDDMNAKPME { static constexpr ::std::uintptr_t rva = 0xC053490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJDDMNAKPME"; using Fn = Fn_MJDDMNAKPME; };
    ::System::Boolean MJDDMNAKPME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIGANLGNMI_MJDDMNAKPME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIGANLGNMI_MJDDMNAKPME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJDDMNAKPME_2 = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MJDDMNAKPME_2 { static constexpr ::std::uintptr_t rva = 0xC053650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJDDMNAKPME"; using Fn = Fn_MJDDMNAKPME_2; };
    static ::System::Boolean MJDDMNAKPME_2(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEIGANLGNMI_MJDDMNAKPME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEIGANLGNMI_MJDDMNAKPME_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEIGANLGNMI) == 0x38, "JEIGANLGNMI size mismatch");
static_assert(offsetof(JEIGANLGNMI, MPKAFEJFNKN) == 0x18, "JEIGANLGNMI.MPKAFEJFNKN offset mismatch");
static_assert(offsetof(JEIGANLGNMI, EEFMDEHLLFI) == 0x20, "JEIGANLGNMI.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(JEIGANLGNMI, IGHAHBNLIJA) == 0x28, "JEIGANLGNMI.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(JEIGANLGNMI, GHDJKMOFAPI) == 0x30, "JEIGANLGNMI.GHDJKMOFAPI offset mismatch");
UNITYSDK_DIAG_POP
