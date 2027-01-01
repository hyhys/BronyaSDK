#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BDPEIBADBCK_CTOR_OFFSET UNITYSDK_OFFSET(0xBB40CD0)
#define BDPEIBADBCK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB40CE0)
#define BDPEIBADBCK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBB40DA0)
#define BDPEIBADBCK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBB40F30)
#define BDPEIBADBCK_TICK_OFFSET UNITYSDK_OFFSET(0xBB40F80)
#define BDPEIBADBCK_EPABMBIGIGK_OFFSET UNITYSDK_OFFSET(0xBB40FE0)
#define BDPEIBADBCK_NAHNFNACDDG_OFFSET UNITYSDK_OFFSET(0xBB40EA0)
#define BDPEIBADBCK_LPBFNFDNFKN_OFFSET UNITYSDK_OFFSET(0xBB41030)

namespace offsets {
struct BDPEIBADBCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55238u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB40CD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBB40CE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBB40DA0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBB40F30u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBB40F80u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_EPABMBIGIGK = 0xBB40FE0u;
    static constexpr ::std::uintptr_t kRva_NAHNFNACDDG = 0xBB40EA0u;
    static constexpr ::std::uintptr_t kRva_LPBFNFDNFKN = 0xBB41030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDPEIBADBCK_TypeDefinitionIndex = 55238u;
#pragma pack(push, 1)
class BDPEIBADBCK : public ::GELIALJDFBL {
public:
    ::GFMKFAPADMA* OFKGLJOAMLD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GFMKFAPADMA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB40CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::GFMKFAPADMA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPEIBADBCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GFMKFAPADMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPEIBADBCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBB40CE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPEIBADBCK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPEIBADBCK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBB40DA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPEIBADBCK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPEIBADBCK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBB40F30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPEIBADBCK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPEIBADBCK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBB40F80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPEIBADBCK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPEIBADBCK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EPABMBIGIGK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EPABMBIGIGK { static constexpr ::std::uintptr_t rva = 0xBB40FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPABMBIGIGK"; using Fn = Fn_EPABMBIGIGK; };
    ::System::Void EPABMBIGIGK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPEIBADBCK_EPABMBIGIGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPEIBADBCK_EPABMBIGIGK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAHNFNACDDG = ::RPG::Client::LimaoNewsDutyCheckGreetingBranch* (*)(void*, const ::MethodInfo*);
    struct Hook_NAHNFNACDDG { static constexpr ::std::uintptr_t rva = 0xBB40EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAHNFNACDDG"; using Fn = Fn_NAHNFNACDDG; };
    ::RPG::Client::LimaoNewsDutyCheckGreetingBranch* NAHNFNACDDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPEIBADBCK_NAHNFNACDDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNewsDutyCheckGreetingBranch* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPEIBADBCK_NAHNFNACDDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPBFNFDNFKN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LPBFNFDNFKN { static constexpr ::std::uintptr_t rva = 0xBB41030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPBFNFDNFKN"; using Fn = Fn_LPBFNFDNFKN; };
    ::System::Int32 LPBFNFDNFKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDPEIBADBCK_LPBFNFDNFKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDPEIBADBCK_LPBFNFDNFKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDPEIBADBCK) == 0x20, "BDPEIBADBCK size mismatch");
static_assert(offsetof(BDPEIBADBCK, OFKGLJOAMLD) == 0x18, "BDPEIBADBCK.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
