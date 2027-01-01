#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FHMEAPMMNNG_CTOR_OFFSET UNITYSDK_OFFSET(0x171DB550)
#define FHMEAPMMNNG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x171DB660)
#define FHMEAPMMNNG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x171DB7F0)
#define FHMEAPMMNNG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171DB8D0)
#define FHMEAPMMNNG_TICK_OFFSET UNITYSDK_OFFSET(0x171DB9B0)

namespace offsets {
struct FHMEAPMMNNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58029u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLJHJKLMADI = 0x18u;
    static constexpr ::std::size_t kField_LFJJOIAIPBK = 0x20u;
    static constexpr ::std::size_t kField_EHNIBALCKFG = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171DB550u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x171DB660u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x171DB7F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171DB8D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x171DB9B0u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHMEAPMMNNG_TypeDefinitionIndex = 58029u;
#pragma pack(push, 1)
class FHMEAPMMNNG : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* DLJHJKLMADI; // 0x18
    ::KFELGAIGHAP* LFJJOIAIPBK; // 0x20
    ::KFELGAIGHAP* EHNIBALCKFG; // 0x28
    ::RPG::GameCore::SwordTrainingCheckIfGameStarted* OFKGLJOAMLD; // 0x30
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwordTrainingCheckIfGameStarted*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171DB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SwordTrainingCheckIfGameStarted* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMEAPMMNNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwordTrainingCheckIfGameStarted*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMEAPMMNNG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x171DB660u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMEAPMMNNG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMEAPMMNNG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x171DB7F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMEAPMMNNG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMEAPMMNNG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171DB8D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMEAPMMNNG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMEAPMMNNG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x171DB9B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHMEAPMMNNG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHMEAPMMNNG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHMEAPMMNNG) == 0x40, "FHMEAPMMNNG size mismatch");
static_assert(offsetof(FHMEAPMMNNG, DLJHJKLMADI) == 0x18, "FHMEAPMMNNG.DLJHJKLMADI offset mismatch");
static_assert(offsetof(FHMEAPMMNNG, LFJJOIAIPBK) == 0x20, "FHMEAPMMNNG.LFJJOIAIPBK offset mismatch");
static_assert(offsetof(FHMEAPMMNNG, EHNIBALCKFG) == 0x28, "FHMEAPMMNNG.EHNIBALCKFG offset mismatch");
static_assert(offsetof(FHMEAPMMNNG, OFKGLJOAMLD) == 0x30, "FHMEAPMMNNG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FHMEAPMMNNG, DDDNLILNMKA) == 0x38, "FHMEAPMMNNG.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
