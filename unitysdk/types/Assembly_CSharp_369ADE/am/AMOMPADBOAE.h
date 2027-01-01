#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define AMOMPADBOAE_CTOR_OFFSET UNITYSDK_OFFSET(0x170A8700)
#define AMOMPADBOAE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170A8710)
#define AMOMPADBOAE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x170A8750)
#define AMOMPADBOAE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x170A87A0)
#define AMOMPADBOAE_TICK_OFFSET UNITYSDK_OFFSET(0x170A87F0)
#define AMOMPADBOAE_FCMFJEOAMGC_OFFSET UNITYSDK_OFFSET(0x170A8860)

namespace offsets {
struct AMOMPADBOAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60681u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170A8700u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170A8710u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x170A8750u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x170A87A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x170A87F0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FCMFJEOAMGC = 0x170A8860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMOMPADBOAE_TypeDefinitionIndex = 60681u;
#pragma pack(push, 1)
class AMOMPADBOAE : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PlayerHPRatioCheck* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayerHPRatioCheck*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170A8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayerHPRatioCheck* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOMPADBOAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayerHPRatioCheck*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOMPADBOAE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170A8710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOMPADBOAE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOMPADBOAE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x170A8750u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOMPADBOAE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOMPADBOAE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x170A87A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOMPADBOAE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOMPADBOAE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x170A87F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOMPADBOAE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOMPADBOAE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FCMFJEOAMGC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FCMFJEOAMGC { static constexpr ::std::uintptr_t rva = 0x170A8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCMFJEOAMGC"; using Fn = Fn_FCMFJEOAMGC; };
    ::System::Boolean FCMFJEOAMGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMOMPADBOAE_FCMFJEOAMGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMOMPADBOAE_FCMFJEOAMGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMOMPADBOAE) == 0x28, "AMOMPADBOAE size mismatch");
static_assert(offsetof(AMOMPADBOAE, OFKGLJOAMLD) == 0x18, "AMOMPADBOAE.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(AMOMPADBOAE, DDDNLILNMKA) == 0x20, "AMOMPADBOAE.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
