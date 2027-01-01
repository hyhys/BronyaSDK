#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define EFOHGGCKGAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x162FBB60)
#define EFOHGGCKGAJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x162FBBE0)
#define EFOHGGCKGAJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x162FBD30)
#define EFOHGGCKGAJ_ONFCJOECHHJ_OFFSET UNITYSDK_OFFSET(0x162FBF00)
#define EFOHGGCKGAJ_KCADBBJFDOG_OFFSET UNITYSDK_OFFSET(0x162FC010)
#define EFOHGGCKGAJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x162FBCE0)
#define EFOHGGCKGAJ_TICK_OFFSET UNITYSDK_OFFSET(0x162FC120)
#define EFOHGGCKGAJ_DPIIHPNEHJA_OFFSET UNITYSDK_OFFSET(0x162FC240)
#define EFOHGGCKGAJ_FIDKJDOMDBH_OFFSET UNITYSDK_OFFSET(0x162FC2C0)

namespace offsets {
struct EFOHGGCKGAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55777u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHOOMNGLJHI = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_FMAGLGKDEAJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162FBB60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x162FBBE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x162FBD30u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_ONFCJOECHHJ = 0x162FBF00u;
    static constexpr ::std::uintptr_t kRva_KCADBBJFDOG = 0x162FC010u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x162FBCE0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x162FC120u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DPIIHPNEHJA = 0x162FC240u;
    static constexpr ::std::uintptr_t kRva_FIDKJDOMDBH = 0x162FC2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFOHGGCKGAJ_TypeDefinitionIndex = 55777u;
#pragma pack(push, 1)
class EFOHGGCKGAJ : public ::GELIALJDFBL {
public:
    ::GELIALJDFBL* CHOOMNGLJHI; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::WaitPropDestroy* OFKGLJOAMLD; // 0x28
    ::System::UInt32 FMAGLGKDEAJ; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPropDestroy*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162FBB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitPropDestroy* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFOHGGCKGAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPropDestroy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFOHGGCKGAJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x162FBBE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFOHGGCKGAJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFOHGGCKGAJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x162FBD30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFOHGGCKGAJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFOHGGCKGAJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ONFCJOECHHJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ONFCJOECHHJ { static constexpr ::std::uintptr_t rva = 0x162FBF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONFCJOECHHJ"; using Fn = Fn_ONFCJOECHHJ; };
    ::System::Void ONFCJOECHHJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFOHGGCKGAJ_ONFCJOECHHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFOHGGCKGAJ_ONFCJOECHHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCADBBJFDOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCADBBJFDOG { static constexpr ::std::uintptr_t rva = 0x162FC010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCADBBJFDOG"; using Fn = Fn_KCADBBJFDOG; };
    ::System::Void KCADBBJFDOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFOHGGCKGAJ_KCADBBJFDOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFOHGGCKGAJ_KCADBBJFDOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x162FBCE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFOHGGCKGAJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFOHGGCKGAJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x162FC120u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFOHGGCKGAJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFOHGGCKGAJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DPIIHPNEHJA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*);
    struct Hook_DPIIHPNEHJA { static constexpr ::std::uintptr_t rva = 0x162FC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPIIHPNEHJA"; using Fn = Fn_DPIIHPNEHJA; };
    ::System::Void DPIIHPNEHJA(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AliveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFOHGGCKGAJ_DPIIHPNEHJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFOHGGCKGAJ_DPIIHPNEHJA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FIDKJDOMDBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIDKJDOMDBH { static constexpr ::std::uintptr_t rva = 0x162FC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIDKJDOMDBH"; using Fn = Fn_FIDKJDOMDBH; };
    ::System::Void FIDKJDOMDBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFOHGGCKGAJ_FIDKJDOMDBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFOHGGCKGAJ_FIDKJDOMDBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFOHGGCKGAJ) == 0x38, "EFOHGGCKGAJ size mismatch");
static_assert(offsetof(EFOHGGCKGAJ, CHOOMNGLJHI) == 0x18, "EFOHGGCKGAJ.CHOOMNGLJHI offset mismatch");
static_assert(offsetof(EFOHGGCKGAJ, DDDNLILNMKA) == 0x20, "EFOHGGCKGAJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(EFOHGGCKGAJ, OFKGLJOAMLD) == 0x28, "EFOHGGCKGAJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(EFOHGGCKGAJ, FMAGLGKDEAJ) == 0x30, "EFOHGGCKGAJ.FMAGLGKDEAJ offset mismatch");
UNITYSDK_DIAG_POP
