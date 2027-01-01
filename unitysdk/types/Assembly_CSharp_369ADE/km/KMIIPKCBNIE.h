#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMIIPKCBNIE_CTOR_OFFSET UNITYSDK_OFFSET(0xC4AD1A0)
#define KMIIPKCBNIE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC4AD230)
#define KMIIPKCBNIE_ONSKIP_OFFSET UNITYSDK_OFFSET(0xC4AD720)
#define KMIIPKCBNIE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4AD770)
#define KMIIPKCBNIE_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xC4AD840)
#define KMIIPKCBNIE_LHJPKFDLIIN_OFFSET UNITYSDK_OFFSET(0xC4AD400)
#define KMIIPKCBNIE_FIFFPCPCEEK_OFFSET UNITYSDK_OFFSET(0xC4AD590)

namespace offsets {
struct KMIIPKCBNIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54995u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDONAGBCDLG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4AD1A0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC4AD230u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xC4AD720u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC4AD770u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xC4AD840u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_LHJPKFDLIIN = 0xC4AD400u;
    static constexpr ::std::uintptr_t kRva_FIFFPCPCEEK = 0xC4AD590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMIIPKCBNIE_TypeDefinitionIndex = 54995u;
#pragma pack(push, 1)
class KMIIPKCBNIE : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::KMIIPKCBNIE__u_u_c_u_DisplayClass1_0;
    ::std::uint8_t _pad_0x10[0x18];
    ::KFELGAIGHAP* MDONAGBCDLG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::AdventureGameplayLockWithDelay*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4AD1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::AdventureGameplayLockWithDelay* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIIPKCBNIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::AdventureGameplayLockWithDelay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIIPKCBNIE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC4AD230u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIIPKCBNIE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIIPKCBNIE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xC4AD720u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIIPKCBNIE_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIIPKCBNIE_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC4AD770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIIPKCBNIE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIIPKCBNIE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xC4AD840u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIIPKCBNIE_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIIPKCBNIE_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LHJPKFDLIIN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LHJPKFDLIIN { static constexpr ::std::uintptr_t rva = 0xC4AD400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHJPKFDLIIN"; using Fn = Fn_LHJPKFDLIIN; };
    ::System::Void LHJPKFDLIIN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIIPKCBNIE_LHJPKFDLIIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIIPKCBNIE_LHJPKFDLIIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIFFPCPCEEK = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FIFFPCPCEEK { static constexpr ::std::uintptr_t rva = 0xC4AD590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIFFPCPCEEK"; using Fn = Fn_FIFFPCPCEEK; };
    ::System::Void FIFFPCPCEEK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIIPKCBNIE_FIFFPCPCEEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIIPKCBNIE_FIFFPCPCEEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMIIPKCBNIE) == 0x30, "KMIIPKCBNIE size mismatch");
static_assert(offsetof(KMIIPKCBNIE, MDONAGBCDLG) == 0x28, "KMIIPKCBNIE.MDONAGBCDLG offset mismatch");
UNITYSDK_DIAG_POP
