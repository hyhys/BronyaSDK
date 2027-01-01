#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define POEFBOIMIPM_CTOR_OFFSET UNITYSDK_OFFSET(0xD4B88B0)
#define POEFBOIMIPM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD4B88E0)
#define POEFBOIMIPM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD4B8A90)
#define POEFBOIMIPM_TICK_OFFSET UNITYSDK_OFFSET(0xD4B8AE0)
#define POEFBOIMIPM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD4B8BD0)

namespace offsets {
struct POEFBOIMIPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56011u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEGKNKIBLHB = 0x28u;
    static constexpr ::std::size_t kField_KBDPMBDJIOF = 0x30u;
    static constexpr ::std::size_t kField_DKOFFPPGEFI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4B88B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD4B88E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD4B8A90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD4B8AE0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD4B8BD0u;
    static constexpr int kSlot_OnTaskReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POEFBOIMIPM_TypeDefinitionIndex = 56011u;
#pragma pack(push, 1)
class POEFBOIMIPM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::EBBBJDPGDFG* EEGKNKIBLHB; // 0x28
    ::RPG::GameCore::FixPoint KBDPMBDJIOF; // 0x30
    ::RPG::GameCore::FixPoint DKOFFPPGEFI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OMFLEDNICFA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4B88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::OMFLEDNICFA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POEFBOIMIPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OMFLEDNICFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POEFBOIMIPM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD4B88E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POEFBOIMIPM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POEFBOIMIPM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD4B8A90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POEFBOIMIPM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POEFBOIMIPM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD4B8AE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POEFBOIMIPM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POEFBOIMIPM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD4B8BD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POEFBOIMIPM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POEFBOIMIPM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POEFBOIMIPM) == 0x40, "POEFBOIMIPM size mismatch");
static_assert(offsetof(POEFBOIMIPM, EEGKNKIBLHB) == 0x28, "POEFBOIMIPM.EEGKNKIBLHB offset mismatch");
static_assert(offsetof(POEFBOIMIPM, KBDPMBDJIOF) == 0x30, "POEFBOIMIPM.KBDPMBDJIOF offset mismatch");
static_assert(offsetof(POEFBOIMIPM, DKOFFPPGEFI) == 0x38, "POEFBOIMIPM.DKOFFPPGEFI offset mismatch");
UNITYSDK_DIAG_POP
