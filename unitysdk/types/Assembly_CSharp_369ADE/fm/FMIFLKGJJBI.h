#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMIFLKGJJBI_CTOR_OFFSET UNITYSDK_OFFSET(0x172C2860)
#define FMIFLKGJJBI_ENTER_OFFSET UNITYSDK_OFFSET(0x172C2290)
#define FMIFLKGJJBI_TICK_OFFSET UNITYSDK_OFFSET(0x172C25B0)
#define FMIFLKGJJBI_EXIT_OFFSET UNITYSDK_OFFSET(0x172C2820)

namespace offsets {
struct FMIFLKGJJBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67125u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x10u;
    static constexpr ::std::size_t kField_JCEMFJNEOND = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172C2860u;
    static constexpr ::std::uintptr_t kRva_Enter = 0x172C2290u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x172C25B0u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Exit = 0x172C2820u;
    static constexpr int kSlot_Exit = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMIFLKGJJBI_TypeDefinitionIndex = 67125u;
#pragma pack(push, 1)
class FMIFLKGJJBI : public ::Il2CppObject {
public:
    ::KNKPLOGICFO* PGMIOKKLHIE; // 0x10
    ::System::Int32 JCEMFJNEOND; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172C2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIFLKGJJBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIFLKGJJBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::RPG::Client::GridFightDivisionListViewExtra*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x172C2290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::RPG::Client::GridFightDivisionListViewExtra* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIFLKGJJBI_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightDivisionListViewExtra*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIFLKGJJBI_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::RPG::Client::GridFightDivisionListViewExtra* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::RPG::Client::GridFightDivisionListViewExtra*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x172C25B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::RPG::Client::GridFightDivisionListViewExtra* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIFLKGJJBI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightDivisionListViewExtra*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIFLKGJJBI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::RPG::Client::GridFightDivisionListViewExtra* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0x172C2820u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMIFLKGJJBI_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMIFLKGJJBI_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMIFLKGJJBI) == 0x20, "FMIFLKGJJBI size mismatch");
static_assert(offsetof(FMIFLKGJJBI, PGMIOKKLHIE) == 0x10, "FMIFLKGJJBI.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(FMIFLKGJJBI, JCEMFJNEOND) == 0x18, "FMIFLKGJJBI.JCEMFJNEOND offset mismatch");
UNITYSDK_DIAG_POP
