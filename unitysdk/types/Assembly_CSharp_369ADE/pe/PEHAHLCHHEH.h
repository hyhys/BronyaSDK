#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PEHAHLCHHEH__LocalInputMoveState.h"

#define PEHAHLCHHEH_CTOR_OFFSET UNITYSDK_OFFSET(0xD196720)
#define PEHAHLCHHEH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD196890)
#define PEHAHLCHHEH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD196BD0)
#define PEHAHLCHHEH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD196AB0)
#define PEHAHLCHHEH_TICK_OFFSET UNITYSDK_OFFSET(0xD196E60)
#define PEHAHLCHHEH_NBHFILHIGIN_OFFSET UNITYSDK_OFFSET(0xD1970A0)
#define PEHAHLCHHEH_IKBDOKGHECK_OFFSET UNITYSDK_OFFSET(0xD196CE0)
#define PEHAHLCHHEH_IAFGCLEKNOI_OFFSET UNITYSDK_OFFSET(0xD1973D0)
#define PEHAHLCHHEH_COFCGFEPBGH_OFFSET UNITYSDK_OFFSET(0xD197320)

namespace offsets {
struct PEHAHLCHHEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55129u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDPPGEOBKLA = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_HHIBMBHGMIF = 0x30u;
    static constexpr ::std::size_t kField_MLIOPLKEHDK = 0x38u;
    static constexpr ::std::size_t kField_HOADGOKCPDG = 0x40u;
    static constexpr ::std::size_t kField_FIJGIHJNDCJ = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD196720u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD196890u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD196BD0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD196AB0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD196E60u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_NBHFILHIGIN = 0xD1970A0u;
    static constexpr ::std::uintptr_t kRva_IKBDOKGHECK = 0xD196CE0u;
    static constexpr ::std::uintptr_t kRva_IAFGCLEKNOI = 0xD1973D0u;
    static constexpr ::std::uintptr_t kRva_COFCGFEPBGH = 0xD197320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEHAHLCHHEH_TypeDefinitionIndex = 55129u;
#pragma pack(push, 1)
class PEHAHLCHHEH : public ::GELIALJDFBL {
public:
    using LocalInputMoveState = ::PEHAHLCHHEH__LocalInputMoveState;
    ::KFELGAIGHAP* LDPPGEOBKLA; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::OAKCMHFBMPJ* OFKGLJOAMLD; // 0x28
    ::KFELGAIGHAP* HHIBMBHGMIF; // 0x30
    ::KFELGAIGHAP* MLIOPLKEHDK; // 0x38
    ::RPG::Client::FiveDimGameInstance* HOADGOKCPDG; // 0x40
    ::PEHAHLCHHEH__LocalInputMoveState FIJGIHJNDCJ; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OAKCMHFBMPJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD196720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::OAKCMHFBMPJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEHAHLCHHEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OAKCMHFBMPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEHAHLCHHEH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD196890u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEHAHLCHHEH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEHAHLCHHEH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD196BD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEHAHLCHHEH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEHAHLCHHEH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD196AB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEHAHLCHHEH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEHAHLCHHEH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD196E60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEHAHLCHHEH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEHAHLCHHEH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NBHFILHIGIN = ::System::Void (*)(void*, ::PEHAHLCHHEH__LocalInputMoveState, const ::MethodInfo*);
    struct Hook_NBHFILHIGIN { static constexpr ::std::uintptr_t rva = 0xD1970A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHFILHIGIN"; using Fn = Fn_NBHFILHIGIN; };
    ::System::Void NBHFILHIGIN(::PEHAHLCHHEH__LocalInputMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEHAHLCHHEH_NBHFILHIGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEHAHLCHHEH__LocalInputMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEHAHLCHHEH_NBHFILHIGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKBDOKGHECK = ::PEHAHLCHHEH__LocalInputMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_IKBDOKGHECK { static constexpr ::std::uintptr_t rva = 0xD196CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKBDOKGHECK"; using Fn = Fn_IKBDOKGHECK; };
    ::PEHAHLCHHEH__LocalInputMoveState IKBDOKGHECK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEHAHLCHHEH_IKBDOKGHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PEHAHLCHHEH__LocalInputMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEHAHLCHHEH_IKBDOKGHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAFGCLEKNOI = ::System::Void (*)(void*, ::KFELGAIGHAP*, const ::MethodInfo*);
    struct Hook_IAFGCLEKNOI { static constexpr ::std::uintptr_t rva = 0xD1973D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAFGCLEKNOI"; using Fn = Fn_IAFGCLEKNOI; };
    ::System::Void IAFGCLEKNOI(::KFELGAIGHAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEHAHLCHHEH_IAFGCLEKNOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFELGAIGHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEHAHLCHHEH_IAFGCLEKNOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_COFCGFEPBGH = ::System::Void (*)(void*, ::KFELGAIGHAP*, ::System::Single, const ::MethodInfo*);
    struct Hook_COFCGFEPBGH { static constexpr ::std::uintptr_t rva = 0xD197320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COFCGFEPBGH"; using Fn = Fn_COFCGFEPBGH; };
    ::System::Void COFCGFEPBGH(::KFELGAIGHAP* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEHAHLCHHEH_COFCGFEPBGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFELGAIGHAP*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEHAHLCHHEH_COFCGFEPBGH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEHAHLCHHEH) == 0x50, "PEHAHLCHHEH size mismatch");
static_assert(offsetof(PEHAHLCHHEH, LDPPGEOBKLA) == 0x18, "PEHAHLCHHEH.LDPPGEOBKLA offset mismatch");
static_assert(offsetof(PEHAHLCHHEH, DDDNLILNMKA) == 0x20, "PEHAHLCHHEH.DDDNLILNMKA offset mismatch");
static_assert(offsetof(PEHAHLCHHEH, OFKGLJOAMLD) == 0x28, "PEHAHLCHHEH.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PEHAHLCHHEH, HHIBMBHGMIF) == 0x30, "PEHAHLCHHEH.HHIBMBHGMIF offset mismatch");
static_assert(offsetof(PEHAHLCHHEH, MLIOPLKEHDK) == 0x38, "PEHAHLCHHEH.MLIOPLKEHDK offset mismatch");
static_assert(offsetof(PEHAHLCHHEH, HOADGOKCPDG) == 0x40, "PEHAHLCHHEH.HOADGOKCPDG offset mismatch");
static_assert(offsetof(PEHAHLCHHEH, FIJGIHJNDCJ) == 0x48, "PEHAHLCHHEH.FIJGIHJNDCJ offset mismatch");
UNITYSDK_DIAG_POP
