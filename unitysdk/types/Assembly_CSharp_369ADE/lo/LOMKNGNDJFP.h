#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LOMKNGNDJFP_CTOR_OFFSET UNITYSDK_OFFSET(0xC7DCA30)
#define LOMKNGNDJFP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7DCC00)
#define LOMKNGNDJFP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC7DCEB0)
#define LOMKNGNDJFP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC7DD130)
#define LOMKNGNDJFP_TICK_OFFSET UNITYSDK_OFFSET(0xC7DD180)
#define LOMKNGNDJFP_BBLAGJIFKEK_OFFSET UNITYSDK_OFFSET(0xC7DD0C0)

namespace offsets {
struct LOMKNGNDJFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58010u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAJNBAKNEIG = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_JPMOKOKJEJC = 0x28u;
    static constexpr ::std::size_t kField_CFPDPMEKCPJ = 0x30u;
    static constexpr ::std::size_t kField_MMOICOEJACI = 0x38u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x40u;
    static constexpr ::std::size_t kField_ELJLJDKNFKE = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7DCA30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7DCC00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC7DCEB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC7DD130u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC7DD180u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BBLAGJIFKEK = 0xC7DD0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOMKNGNDJFP_TypeDefinitionIndex = 58010u;
#pragma pack(push, 1)
class LOMKNGNDJFP : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* EAJNBAKNEIG; // 0x18
    ::RPG::GameCore::SwitchChallengeTurnLimitType* OFKGLJOAMLD; // 0x20
    ::KFELGAIGHAP* JPMOKOKJEJC; // 0x28
    ::KFELGAIGHAP* CFPDPMEKCPJ; // 0x30
    ::KFELGAIGHAP* MMOICOEJACI; // 0x38
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x40
    ::KFELGAIGHAP* ELJLJDKNFKE; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchChallengeTurnLimitType*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7DCA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SwitchChallengeTurnLimitType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMKNGNDJFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchChallengeTurnLimitType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMKNGNDJFP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7DCC00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMKNGNDJFP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMKNGNDJFP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC7DCEB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMKNGNDJFP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMKNGNDJFP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC7DD130u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMKNGNDJFP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMKNGNDJFP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC7DD180u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMKNGNDJFP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMKNGNDJFP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BBLAGJIFKEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBLAGJIFKEK { static constexpr ::std::uintptr_t rva = 0xC7DD0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLAGJIFKEK"; using Fn = Fn_BBLAGJIFKEK; };
    ::System::Void BBLAGJIFKEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOMKNGNDJFP_BBLAGJIFKEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOMKNGNDJFP_BBLAGJIFKEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOMKNGNDJFP) == 0x50, "LOMKNGNDJFP size mismatch");
static_assert(offsetof(LOMKNGNDJFP, EAJNBAKNEIG) == 0x18, "LOMKNGNDJFP.EAJNBAKNEIG offset mismatch");
static_assert(offsetof(LOMKNGNDJFP, OFKGLJOAMLD) == 0x20, "LOMKNGNDJFP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(LOMKNGNDJFP, JPMOKOKJEJC) == 0x28, "LOMKNGNDJFP.JPMOKOKJEJC offset mismatch");
static_assert(offsetof(LOMKNGNDJFP, CFPDPMEKCPJ) == 0x30, "LOMKNGNDJFP.CFPDPMEKCPJ offset mismatch");
static_assert(offsetof(LOMKNGNDJFP, MMOICOEJACI) == 0x38, "LOMKNGNDJFP.MMOICOEJACI offset mismatch");
static_assert(offsetof(LOMKNGNDJFP, DDDNLILNMKA) == 0x40, "LOMKNGNDJFP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(LOMKNGNDJFP, ELJLJDKNFKE) == 0x48, "LOMKNGNDJFP.ELJLJDKNFKE offset mismatch");
UNITYSDK_DIAG_POP
