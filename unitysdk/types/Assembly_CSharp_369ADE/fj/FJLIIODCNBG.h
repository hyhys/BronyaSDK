#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FJLIIODCNBG_CTOR_OFFSET UNITYSDK_OFFSET(0x17231D80)
#define FJLIIODCNBG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17231D90)
#define FJLIIODCNBG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17231DD0)
#define FJLIIODCNBG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17231E20)
#define FJLIIODCNBG_TICK_OFFSET UNITYSDK_OFFSET(0x17231E70)
#define FJLIIODCNBG_MEAOONIJGGK_OFFSET UNITYSDK_OFFSET(0x17231EF0)
#define FJLIIODCNBG_DKPILKHIOKC_OFFSET UNITYSDK_OFFSET(0x17232250)
#define FJLIIODCNBG_IKHMHOFHPHP_OFFSET UNITYSDK_OFFSET(0x17232330)
#define FJLIIODCNBG_EGFJAPEHLPL_OFFSET UNITYSDK_OFFSET(0x172321D0)

namespace offsets {
struct FJLIIODCNBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61338u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17231D80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17231D90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17231DD0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17231E20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17231E70u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MEAOONIJGGK = 0x17231EF0u;
    static constexpr ::std::uintptr_t kRva_DKPILKHIOKC = 0x17232250u;
    static constexpr ::std::uintptr_t kRva_IKHMHOFHPHP = 0x17232330u;
    static constexpr ::std::uintptr_t kRva_EGFJAPEHLPL = 0x172321D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJLIIODCNBG_TypeDefinitionIndex = 61338u;
#pragma pack(push, 1)
class FJLIIODCNBG : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::WaitStreamingJobFinished* OFKGLJOAMLD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitStreamingJobFinished*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17231D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitStreamingJobFinished* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJLIIODCNBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitStreamingJobFinished*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJLIIODCNBG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17231D90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJLIIODCNBG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJLIIODCNBG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17231DD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJLIIODCNBG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJLIIODCNBG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17231E20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJLIIODCNBG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJLIIODCNBG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17231E70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJLIIODCNBG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJLIIODCNBG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MEAOONIJGGK = ::System::Boolean (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_MEAOONIJGGK { static constexpr ::std::uintptr_t rva = 0x17231EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEAOONIJGGK"; using Fn = Fn_MEAOONIJGGK; };
    static ::System::Boolean MEAOONIJGGK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJLIIODCNBG_MEAOONIJGGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJLIIODCNBG_MEAOONIJGGK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DKPILKHIOKC = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_DKPILKHIOKC { static constexpr ::std::uintptr_t rva = 0x17232250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKPILKHIOKC"; using Fn = Fn_DKPILKHIOKC; };
    static ::System::Boolean DKPILKHIOKC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJLIIODCNBG_DKPILKHIOKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJLIIODCNBG_DKPILKHIOKC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IKHMHOFHPHP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IKHMHOFHPHP { static constexpr ::std::uintptr_t rva = 0x17232330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKHMHOFHPHP"; using Fn = Fn_IKHMHOFHPHP; };
    static ::System::Void IKHMHOFHPHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJLIIODCNBG_IKHMHOFHPHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJLIIODCNBG_IKHMHOFHPHP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EGFJAPEHLPL = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_EGFJAPEHLPL { static constexpr ::std::uintptr_t rva = 0x172321D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFJAPEHLPL"; using Fn = Fn_EGFJAPEHLPL; };
    static ::System::Boolean EGFJAPEHLPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJLIIODCNBG_EGFJAPEHLPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJLIIODCNBG_EGFJAPEHLPL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJLIIODCNBG) == 0x20, "FJLIIODCNBG size mismatch");
static_assert(offsetof(FJLIIODCNBG, OFKGLJOAMLD) == 0x18, "FJLIIODCNBG.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
