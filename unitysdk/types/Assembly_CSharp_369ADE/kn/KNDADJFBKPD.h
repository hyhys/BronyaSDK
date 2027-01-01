#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KNDADJFBKPD_CTOR_OFFSET UNITYSDK_OFFSET(0xC4D5A10)
#define KNDADJFBKPD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4D5AC0)
#define KNDADJFBKPD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC4D5B90)
#define KNDADJFBKPD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC4D5E10)
#define KNDADJFBKPD_TICK_OFFSET UNITYSDK_OFFSET(0xC4D5E60)
#define KNDADJFBKPD_ONTASKBEGIN_B_2_0_OFFSET UNITYSDK_OFFSET(0xC4D5EC0)
#define KNDADJFBKPD_ONTASKBEGIN_B_2_1_OFFSET UNITYSDK_OFFSET(0xC4D5EF0)

namespace offsets {
struct KNDADJFBKPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57107u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_CLAJOLGOPFF = 0x28u;
    static constexpr ::std::size_t kField_KENKBDBDKOC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4D5A10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC4D5AC0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC4D5B90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC4D5E10u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC4D5E60u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_2_0 = 0xC4D5EC0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_2_1 = 0xC4D5EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNDADJFBKPD_TypeDefinitionIndex = 57107u;
#pragma pack(push, 1)
class KNDADJFBKPD : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::AddBuffPerform* OFKGLJOAMLD; // 0x20
    ::KFELGAIGHAP* CLAJOLGOPFF; // 0x28
    ::RPG::GameCore::FixPoint KENKBDBDKOC; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddBuffPerform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4D5A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AddBuffPerform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDADJFBKPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddBuffPerform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDADJFBKPD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC4D5AC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDADJFBKPD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDADJFBKPD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC4D5B90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDADJFBKPD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDADJFBKPD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC4D5E10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDADJFBKPD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDADJFBKPD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC4D5E60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDADJFBKPD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDADJFBKPD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_OnTaskBegin_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xC4D5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__2_0"; using Fn = Fn_m_OnTaskBegin_b_u_2_0; };
    ::System::Void m_OnTaskBegin_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDADJFBKPD_ONTASKBEGIN_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDADJFBKPD_ONTASKBEGIN_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_2_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xC4D5EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__2_1"; using Fn = Fn_m_OnTaskBegin_b_u_2_1; };
    ::System::Void m_OnTaskBegin_b_u_2_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNDADJFBKPD_ONTASKBEGIN_B_2_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNDADJFBKPD_ONTASKBEGIN_B_2_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNDADJFBKPD) == 0x38, "KNDADJFBKPD size mismatch");
static_assert(offsetof(KNDADJFBKPD, DDDNLILNMKA) == 0x18, "KNDADJFBKPD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(KNDADJFBKPD, OFKGLJOAMLD) == 0x20, "KNDADJFBKPD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(KNDADJFBKPD, CLAJOLGOPFF) == 0x28, "KNDADJFBKPD.CLAJOLGOPFF offset mismatch");
static_assert(offsetof(KNDADJFBKPD, KENKBDBDKOC) == 0x30, "KNDADJFBKPD.KENKBDBDKOC offset mismatch");
UNITYSDK_DIAG_POP
