#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gu/GuardingState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define PDKBDFEOKNE_CTOR_OFFSET UNITYSDK_OFFSET(0xD16AB20)
#define PDKBDFEOKNE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD16B090)
#define PDKBDFEOKNE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD16B1F0)
#define PDKBDFEOKNE_TICK_OFFSET UNITYSDK_OFFSET(0xD16BA60)
#define PDKBDFEOKNE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD16BEA0)
#define PDKBDFEOKNE_GPJKFFNDIHH_OFFSET UNITYSDK_OFFSET(0xD16BDE0)
#define PDKBDFEOKNE_HOBMPEMEAMA_OFFSET UNITYSDK_OFFSET(0xD16B610)
#define PDKBDFEOKNE_BIBHPMDDEBM_OFFSET UNITYSDK_OFFSET(0xD16B530)

namespace offsets {
struct PDKBDFEOKNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54645u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_JABCHFIIFIC = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_LKNDEOKIEAK = 0x30u;
    static constexpr ::std::size_t kField_BFADBJGMBAH = 0x38u;
    static constexpr ::std::size_t kField_DPPIHOCPIFH = 0x40u;
    static constexpr ::std::size_t kField_NALKHCPNHHK = 0x48u;
    static constexpr ::std::size_t kField_LMCMCFHLJEJ = 0x50u;
    static constexpr ::std::size_t kField_HLBNHHGIKFJ = 0x58u;
    static constexpr ::std::size_t kField_EEMOFHKBEBO = 0x60u;
    static constexpr ::std::size_t kField_ACMDKOBBDNJ = 0x68u;
    static constexpr ::std::size_t kField_EIJAMKAKADD = 0x70u;
    static constexpr ::std::size_t kField_FKGNOLNADND = 0x78u;
    static constexpr ::std::size_t kField_KNFFMBEJCAN = 0x80u;
    static constexpr ::std::size_t kField_EHAMDCAIFHD = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD16AB20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD16B090u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD16B1F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD16BA60u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD16BEA0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_GPJKFFNDIHH = 0xD16BDE0u;
    static constexpr ::std::uintptr_t kRva_HOBMPEMEAMA = 0xD16B610u;
    static constexpr ::std::uintptr_t kRva_BIBHPMDDEBM = 0xD16B530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDKBDFEOKNE_TypeDefinitionIndex = 54645u;
#pragma pack(push, 1)
class PDKBDFEOKNE : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::HJCOLAEIJFM* JABCHFIIFIC; // 0x20
    ::RPG::GameCore::AdvNPCGuarding* IGHAHBNLIJA; // 0x28
    ::EFHJJIGLPDL* LKNDEOKIEAK; // 0x30
    ::GELIALJDFBL* BFADBJGMBAH; // 0x38
    ::RPG::GameCore::TransformComponent* DPPIHOCPIFH; // 0x40
    ::GELIALJDFBL* NALKHCPNHHK; // 0x48
    ::RPG::GameCore::TransformComponent* LMCMCFHLJEJ; // 0x50
    ::GELIALJDFBL* HLBNHHGIKFJ; // 0x58
    ::RPG::GameCore::AdventureCharacterController* EEMOFHKBEBO; // 0x60
    ::RPG::GameCore::NPCComponent* ACMDKOBBDNJ; // 0x68
    ::FOOIINCDBFA* EIJAMKAKADD; // 0x70
    ::GELIALJDFBL* FKGNOLNADND; // 0x78
    ::RPG::GameCore::GuardingState KNFFMBEJCAN; // 0x80
    ::RPG::MVector3 EHAMDCAIFHD; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNPCGuarding*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD16AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvNPCGuarding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKBDFEOKNE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvNPCGuarding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKBDFEOKNE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD16B090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKBDFEOKNE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKBDFEOKNE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD16B1F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKBDFEOKNE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKBDFEOKNE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD16BA60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKBDFEOKNE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKBDFEOKNE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD16BEA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKBDFEOKNE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKBDFEOKNE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GPJKFFNDIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GPJKFFNDIHH { static constexpr ::std::uintptr_t rva = 0xD16BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPJKFFNDIHH"; using Fn = Fn_GPJKFFNDIHH; };
    ::System::Boolean GPJKFFNDIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKBDFEOKNE_GPJKFFNDIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKBDFEOKNE_GPJKFFNDIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOBMPEMEAMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOBMPEMEAMA { static constexpr ::std::uintptr_t rva = 0xD16B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBMPEMEAMA"; using Fn = Fn_HOBMPEMEAMA; };
    ::System::Void HOBMPEMEAMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKBDFEOKNE_HOBMPEMEAMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKBDFEOKNE_HOBMPEMEAMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIBHPMDDEBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIBHPMDDEBM { static constexpr ::std::uintptr_t rva = 0xD16B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIBHPMDDEBM"; using Fn = Fn_BIBHPMDDEBM; };
    ::System::Void BIBHPMDDEBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDKBDFEOKNE_BIBHPMDDEBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDKBDFEOKNE_BIBHPMDDEBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDKBDFEOKNE) == 0x90, "PDKBDFEOKNE size mismatch");
static_assert(offsetof(PDKBDFEOKNE, DDDNLILNMKA) == 0x18, "PDKBDFEOKNE.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PDKBDFEOKNE, JABCHFIIFIC) == 0x20, "PDKBDFEOKNE.JABCHFIIFIC offset mismatch");
static_assert(offsetof(PDKBDFEOKNE, IGHAHBNLIJA) == 0x28, "PDKBDFEOKNE.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(PDKBDFEOKNE, LKNDEOKIEAK) == 0x30, "PDKBDFEOKNE.LKNDEOKIEAK offset mismatch");
static_assert(offsetof(PDKBDFEOKNE, BFADBJGMBAH) == 0x38, "PDKBDFEOKNE.BFADBJGMBAH offset mismatch");
static_assert(offsetof(PDKBDFEOKNE, DPPIHOCPIFH) == 0x40, "PDKBDFEOKNE.DPPIHOCPIFH offset mismatch");
static_assert(offsetof(PDKBDFEOKNE, NALKHCPNHHK) == 0x48, "PDKBDFEOKNE.NALKHCPNHHK offset mismatch");
static_assert(offsetof(PDKBDFEOKNE, LMCMCFHLJEJ) == 0x50, "PDKBDFEOKNE.LMCMCFHLJEJ offset mismatch");
static_assert(offsetof(PDKBDFEOKNE, HLBNHHGIKFJ) == 0x58, "PDKBDFEOKNE.HLBNHHGIKFJ offset mismatch");
static_assert(offsetof(PDKBDFEOKNE, EEMOFHKBEBO) == 0x60, "PDKBDFEOKNE.EEMOFHKBEBO offset mismatch");
static_assert(offsetof(PDKBDFEOKNE, ACMDKOBBDNJ) == 0x68, "PDKBDFEOKNE.ACMDKOBBDNJ offset mismatch");
static_assert(offsetof(PDKBDFEOKNE, EIJAMKAKADD) == 0x70, "PDKBDFEOKNE.EIJAMKAKADD offset mismatch");
static_assert(offsetof(PDKBDFEOKNE, FKGNOLNADND) == 0x78, "PDKBDFEOKNE.FKGNOLNADND offset mismatch");
static_assert(offsetof(PDKBDFEOKNE, KNFFMBEJCAN) == 0x80, "PDKBDFEOKNE.KNFFMBEJCAN offset mismatch");
static_assert(offsetof(PDKBDFEOKNE, EHAMDCAIFHD) == 0x84, "PDKBDFEOKNE.EHAMDCAIFHD offset mismatch");
UNITYSDK_DIAG_POP
