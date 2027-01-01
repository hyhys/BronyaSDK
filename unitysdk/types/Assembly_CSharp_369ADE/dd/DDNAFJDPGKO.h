#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DDNAFJDPGKO_CTOR_OFFSET UNITYSDK_OFFSET(0xFB73720)
#define DDNAFJDPGKO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB73810)
#define DDNAFJDPGKO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xFB73980)
#define DDNAFJDPGKO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xFB73BC0)
#define DDNAFJDPGKO_TICK_OFFSET UNITYSDK_OFFSET(0xFB73C90)
#define DDNAFJDPGKO_CDKIDBFHNPL_OFFSET UNITYSDK_OFFSET(0xFB73CF0)

namespace offsets {
struct DDNAFJDPGKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55681u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLBECKBELNK = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_GKEPNAPPHOG = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_EBOEKBPIJPI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB73720u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFB73810u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xFB73980u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xFB73BC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFB73C90u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CDKIDBFHNPL = 0xFB73CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDNAFJDPGKO_TypeDefinitionIndex = 55681u;
#pragma pack(push, 1)
class DDNAFJDPGKO : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::EntityTimeRewindComponent* GLBECKBELNK; // 0x18
    ::RPG::GameCore::SetLoopRewindSnapSection* OFKGLJOAMLD; // 0x20
    ::KFELGAIGHAP* GKEPNAPPHOG; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::KFELGAIGHAP* EBOEKBPIJPI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetLoopRewindSnapSection*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB73720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetLoopRewindSnapSection* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNAFJDPGKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetLoopRewindSnapSection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNAFJDPGKO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFB73810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNAFJDPGKO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNAFJDPGKO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xFB73980u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNAFJDPGKO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNAFJDPGKO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xFB73BC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNAFJDPGKO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNAFJDPGKO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFB73C90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNAFJDPGKO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNAFJDPGKO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CDKIDBFHNPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDKIDBFHNPL { static constexpr ::std::uintptr_t rva = 0xFB73CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDKIDBFHNPL"; using Fn = Fn_CDKIDBFHNPL; };
    ::System::Void CDKIDBFHNPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDNAFJDPGKO_CDKIDBFHNPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDNAFJDPGKO_CDKIDBFHNPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDNAFJDPGKO) == 0x40, "DDNAFJDPGKO size mismatch");
static_assert(offsetof(DDNAFJDPGKO, GLBECKBELNK) == 0x18, "DDNAFJDPGKO.GLBECKBELNK offset mismatch");
static_assert(offsetof(DDNAFJDPGKO, OFKGLJOAMLD) == 0x20, "DDNAFJDPGKO.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DDNAFJDPGKO, GKEPNAPPHOG) == 0x28, "DDNAFJDPGKO.GKEPNAPPHOG offset mismatch");
static_assert(offsetof(DDNAFJDPGKO, DDDNLILNMKA) == 0x30, "DDNAFJDPGKO.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DDNAFJDPGKO, EBOEKBPIJPI) == 0x38, "DDNAFJDPGKO.EBOEKBPIJPI offset mismatch");
UNITYSDK_DIAG_POP
