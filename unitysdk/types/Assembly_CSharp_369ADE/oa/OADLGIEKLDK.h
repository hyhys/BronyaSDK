#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define OADLGIEKLDK_CTOR_OFFSET UNITYSDK_OFFSET(0xCDDE030)
#define OADLGIEKLDK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCDDE040)
#define OADLGIEKLDK_TICK_OFFSET UNITYSDK_OFFSET(0xCDDE2C0)
#define OADLGIEKLDK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCDDE320)
#define OADLGIEKLDK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDDE380)
#define OADLGIEKLDK_OFHENNCEPHL_OFFSET UNITYSDK_OFFSET(0xCDDE3E0)

namespace offsets {
struct OADLGIEKLDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61238u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDDE030u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCDDE040u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCDDE2C0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCDDE320u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCDDE380u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OFHENNCEPHL = 0xCDDE3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OADLGIEKLDK_TypeDefinitionIndex = 61238u;
#pragma pack(push, 1)
class OADLGIEKLDK : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::UIMonopolyShowFinishedQuiz* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::Client::LuaUIController* CPIIOIPAAKK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::UIMonopolyShowFinishedQuiz*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDDE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::UIMonopolyShowFinishedQuiz* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLGIEKLDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::UIMonopolyShowFinishedQuiz*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLGIEKLDK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCDDE040u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLGIEKLDK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLGIEKLDK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCDDE2C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLGIEKLDK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLGIEKLDK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCDDE320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLGIEKLDK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLGIEKLDK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCDDE380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLGIEKLDK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLGIEKLDK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OFHENNCEPHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFHENNCEPHL { static constexpr ::std::uintptr_t rva = 0xCDDE3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFHENNCEPHL"; using Fn = Fn_OFHENNCEPHL; };
    ::System::Void OFHENNCEPHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OADLGIEKLDK_OFHENNCEPHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OADLGIEKLDK_OFHENNCEPHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OADLGIEKLDK) == 0x30, "OADLGIEKLDK size mismatch");
static_assert(offsetof(OADLGIEKLDK, OFKGLJOAMLD) == 0x18, "OADLGIEKLDK.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(OADLGIEKLDK, DDDNLILNMKA) == 0x20, "OADLGIEKLDK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(OADLGIEKLDK, CPIIOIPAAKK) == 0x28, "OADLGIEKLDK.CPIIOIPAAKK offset mismatch");
UNITYSDK_DIAG_POP
