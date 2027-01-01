#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PIIDNAIAHAK_CTOR_OFFSET UNITYSDK_OFFSET(0xD3A88B0)
#define PIIDNAIAHAK_CCTOR_OFFSET UNITYSDK_OFFSET(0xD3ABB30)
#define PIIDNAIAHAK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD3A8B00)
#define PIIDNAIAHAK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD3AA8F0)
#define PIIDNAIAHAK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD3AA9B0)
#define PIIDNAIAHAK_TICK_OFFSET UNITYSDK_OFFSET(0xD3AAA00)
#define PIIDNAIAHAK_FNDGHENFIBL_OFFSET UNITYSDK_OFFSET(0xD3AB9D0)

namespace offsets {
struct PIIDNAIAHAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58086u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONPOGINJBCB = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_NEFGIAGAMLD = 0x28u;
    static constexpr ::std::size_t kField_PDJBMIJCFIK = 0x30u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x38u;
    static constexpr ::std::size_t kField_PKGNHLKEFKE = 0x40u;
    static constexpr ::std::size_t kField_OFNOKLJEBBO = 0x48u;
    static constexpr ::std::size_t kField_MEHFJLMANBO = 0x50u;
    static constexpr ::std::uint32_t kStatic_MAEAGHJCHON = 0x78BE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3A88B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD3ABB30u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD3A8B00u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD3AA8F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD3AA9B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD3AAA00u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FNDGHENFIBL = 0xD3AB9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIIDNAIAHAK_TypeDefinitionIndex = 58086u;
#pragma pack(push, 1)
class PIIDNAIAHAK : public ::GELIALJDFBL {
public:
    using u_u_c = ::PIIDNAIAHAK__u_u_c;
    ::BNBNHLHIJAJ* ONPOGINJBCB; // 0x18
    ::RPG::GameCore::TriggerParallelAbility* OFKGLJOAMLD; // 0x20
    ::Il2CppList<::Il2CppObject*>* NEFGIAGAMLD; // 0x28
    ::Il2CppArray<::GELIALJDFBL*>* PDJBMIJCFIK; // 0x30
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x38
    ::Il2CppList<::FABMDCOFHCG*>* PKGNHLKEFKE; // 0x40
    ::RPG::GameCore::FixPoint OFNOKLJEBBO; // 0x48
    ::System::Boolean MEHFJLMANBO; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Type** StaticGet_MAEAGHJCHON() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(PIIDNAIAHAK_TypeDefinitionIndex, 0x78BE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerParallelAbility*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3A88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerParallelAbility* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIIDNAIAHAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerParallelAbility*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIIDNAIAHAK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD3ABB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIIDNAIAHAK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIIDNAIAHAK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD3A8B00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIIDNAIAHAK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIIDNAIAHAK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD3AA8F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIIDNAIAHAK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIIDNAIAHAK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD3AA9B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIIDNAIAHAK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIIDNAIAHAK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD3AAA00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIIDNAIAHAK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIIDNAIAHAK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FNDGHENFIBL = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FNDGHENFIBL { static constexpr ::std::uintptr_t rva = 0xD3AB9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNDGHENFIBL"; using Fn = Fn_FNDGHENFIBL; };
    ::System::Boolean FNDGHENFIBL(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIIDNAIAHAK_FNDGHENFIBL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIIDNAIAHAK_FNDGHENFIBL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIIDNAIAHAK) == 0x58, "PIIDNAIAHAK size mismatch");
static_assert(offsetof(PIIDNAIAHAK, ONPOGINJBCB) == 0x18, "PIIDNAIAHAK.ONPOGINJBCB offset mismatch");
static_assert(offsetof(PIIDNAIAHAK, OFKGLJOAMLD) == 0x20, "PIIDNAIAHAK.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PIIDNAIAHAK, NEFGIAGAMLD) == 0x28, "PIIDNAIAHAK.NEFGIAGAMLD offset mismatch");
static_assert(offsetof(PIIDNAIAHAK, PDJBMIJCFIK) == 0x30, "PIIDNAIAHAK.PDJBMIJCFIK offset mismatch");
static_assert(offsetof(PIIDNAIAHAK, DDDNLILNMKA) == 0x38, "PIIDNAIAHAK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PIIDNAIAHAK, PKGNHLKEFKE) == 0x40, "PIIDNAIAHAK.PKGNHLKEFKE offset mismatch");
static_assert(offsetof(PIIDNAIAHAK, OFNOKLJEBBO) == 0x48, "PIIDNAIAHAK.OFNOKLJEBBO offset mismatch");
static_assert(offsetof(PIIDNAIAHAK, MEHFJLMANBO) == 0x50, "PIIDNAIAHAK.MEHFJLMANBO offset mismatch");
UNITYSDK_DIAG_POP
