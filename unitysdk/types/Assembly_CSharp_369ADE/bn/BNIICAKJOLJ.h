#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BNIICAKJOLJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCE4B820)
#define BNIICAKJOLJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE4B830)
#define BNIICAKJOLJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCE4B870)
#define BNIICAKJOLJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCE4BA90)
#define BNIICAKJOLJ_TICK_OFFSET UNITYSDK_OFFSET(0xCE4BAE0)
#define BNIICAKJOLJ_ONTASKBEGIN_B_2_0_OFFSET UNITYSDK_OFFSET(0xCE4BB40)
#define BNIICAKJOLJ_ONTASKBEGIN_B_2_1_OFFSET UNITYSDK_OFFSET(0xCE4BB50)

namespace offsets {
struct BNIICAKJOLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60477u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE4B820u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCE4B830u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCE4B870u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCE4BA90u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCE4BAE0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_2_0 = 0xCE4BB40u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_2_1 = 0xCE4BB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNIICAKJOLJ_TypeDefinitionIndex = 60477u;
#pragma pack(push, 1)
class BNIICAKJOLJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::Client::EnableElfEnvironment* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::EnableElfEnvironment*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE4B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::Client::EnableElfEnvironment* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIICAKJOLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::Client::EnableElfEnvironment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIICAKJOLJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCE4B830u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIICAKJOLJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIICAKJOLJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCE4B870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIICAKJOLJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIICAKJOLJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCE4BA90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIICAKJOLJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIICAKJOLJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCE4BAE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIICAKJOLJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIICAKJOLJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_OnTaskBegin_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xCE4BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__2_0"; using Fn = Fn_m_OnTaskBegin_b_u_2_0; };
    ::System::Void m_OnTaskBegin_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIICAKJOLJ_ONTASKBEGIN_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIICAKJOLJ_ONTASKBEGIN_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_2_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_2_1 { static constexpr ::std::uintptr_t rva = 0xCE4BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__2_1"; using Fn = Fn_m_OnTaskBegin_b_u_2_1; };
    ::System::Void m_OnTaskBegin_b_u_2_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNIICAKJOLJ_ONTASKBEGIN_B_2_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNIICAKJOLJ_ONTASKBEGIN_B_2_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNIICAKJOLJ) == 0x28, "BNIICAKJOLJ size mismatch");
static_assert(offsetof(BNIICAKJOLJ, DDDNLILNMKA) == 0x18, "BNIICAKJOLJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BNIICAKJOLJ, OFKGLJOAMLD) == 0x20, "BNIICAKJOLJ.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
