#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LIDGJDABLEB_CTOR_OFFSET UNITYSDK_OFFSET(0xC6BF090)
#define LIDGJDABLEB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6BF0A0)
#define LIDGJDABLEB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC6BF370)
#define LIDGJDABLEB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC6BF220)
#define LIDGJDABLEB_TICK_OFFSET UNITYSDK_OFFSET(0xC6BF5B0)
#define LIDGJDABLEB_MHNIIMAGMNM_OFFSET UNITYSDK_OFFSET(0xC6BF6A0)

namespace offsets {
struct LIDGJDABLEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55131u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_LFLADNLBDMH = 0x28u;
    static constexpr ::std::size_t kField_BCEOFGNHABE = 0x30u;
    static constexpr ::std::size_t kField_HOADGOKCPDG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6BF090u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6BF0A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC6BF370u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC6BF220u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC6BF5B0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MHNIIMAGMNM = 0xC6BF6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIDGJDABLEB_TypeDefinitionIndex = 55131u;
#pragma pack(push, 1)
class LIDGJDABLEB : public ::GELIALJDFBL {
public:
    ::DPOLNNLAJJG* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::KFELGAIGHAP* LFLADNLBDMH; // 0x28
    ::KFELGAIGHAP* BCEOFGNHABE; // 0x30
    ::RPG::Client::FiveDimGameInstance* HOADGOKCPDG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DPOLNNLAJJG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6BF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DPOLNNLAJJG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDGJDABLEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DPOLNNLAJJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDGJDABLEB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6BF0A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDGJDABLEB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDGJDABLEB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC6BF370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDGJDABLEB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDGJDABLEB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC6BF220u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDGJDABLEB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDGJDABLEB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC6BF5B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDGJDABLEB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDGJDABLEB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MHNIIMAGMNM = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::MiniGameEventReason, const ::MethodInfo*);
    struct Hook_MHNIIMAGMNM { static constexpr ::std::uintptr_t rva = 0xC6BF6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHNIIMAGMNM"; using Fn = Fn_MHNIIMAGMNM; };
    ::System::Void MHNIIMAGMNM(::RPG::Client::LittleGame::FiveDim::MiniGameEventReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDGJDABLEB_MHNIIMAGMNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::MiniGameEventReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDGJDABLEB_MHNIIMAGMNM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIDGJDABLEB) == 0x40, "LIDGJDABLEB size mismatch");
static_assert(offsetof(LIDGJDABLEB, OFKGLJOAMLD) == 0x18, "LIDGJDABLEB.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(LIDGJDABLEB, DDDNLILNMKA) == 0x20, "LIDGJDABLEB.DDDNLILNMKA offset mismatch");
static_assert(offsetof(LIDGJDABLEB, LFLADNLBDMH) == 0x28, "LIDGJDABLEB.LFLADNLBDMH offset mismatch");
static_assert(offsetof(LIDGJDABLEB, BCEOFGNHABE) == 0x30, "LIDGJDABLEB.BCEOFGNHABE offset mismatch");
static_assert(offsetof(LIDGJDABLEB, HOADGOKCPDG) == 0x38, "LIDGJDABLEB.HOADGOKCPDG offset mismatch");
UNITYSDK_DIAG_POP
