#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define JOBAHPGPPNC_CTOR_OFFSET UNITYSDK_OFFSET(0xC1B9760)
#define JOBAHPGPPNC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1B9770)
#define JOBAHPGPPNC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC1B97B0)
#define JOBAHPGPPNC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC1BA380)
#define JOBAHPGPPNC_TICK_OFFSET UNITYSDK_OFFSET(0xC1BA3D0)
#define JOBAHPGPPNC_KHMOAFCDDIE_OFFSET UNITYSDK_OFFSET(0xC1BA430)

namespace offsets {
struct JOBAHPGPPNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57388u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1B9760u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1B9770u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC1B97B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC1BA380u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC1BA3D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_KHMOAFCDDIE = 0xC1BA430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOBAHPGPPNC_TypeDefinitionIndex = 57388u;
#pragma pack(push, 1)
class JOBAHPGPPNC : public ::GELIALJDFBL {
public:
    using u_u_O = ::JOBAHPGPPNC__u_u_O;
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
    ::RPG::GameCore::GlobalTimeSlow* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GlobalTimeSlow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1B9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::GlobalTimeSlow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBAHPGPPNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::GlobalTimeSlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBAHPGPPNC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1B9770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBAHPGPPNC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBAHPGPPNC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC1B97B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBAHPGPPNC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBAHPGPPNC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC1BA380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBAHPGPPNC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBAHPGPPNC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC1BA3D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBAHPGPPNC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBAHPGPPNC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KHMOAFCDDIE = ::System::Boolean (*)(::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_KHMOAFCDDIE { static constexpr ::std::uintptr_t rva = 0xC1BA430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHMOAFCDDIE"; using Fn = Fn_KHMOAFCDDIE; };
    static ::System::Boolean KHMOAFCDDIE(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOBAHPGPPNC_KHMOAFCDDIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOBAHPGPPNC_KHMOAFCDDIE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOBAHPGPPNC) == 0x28, "JOBAHPGPPNC size mismatch");
static_assert(offsetof(JOBAHPGPPNC, EEFMDEHLLFI) == 0x18, "JOBAHPGPPNC.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(JOBAHPGPPNC, OFKGLJOAMLD) == 0x20, "JOBAHPGPPNC.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
