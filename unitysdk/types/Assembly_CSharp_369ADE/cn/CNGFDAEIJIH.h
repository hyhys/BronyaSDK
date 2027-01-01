#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CNGFDAEIJIH_CTOR_OFFSET UNITYSDK_OFFSET(0xEFF1EF0)
#define CNGFDAEIJIH_HPOCMHBDCBD_OFFSET UNITYSDK_OFFSET(0xEFF1F00)
#define CNGFDAEIJIH_MAICDFHIDAL_OFFSET UNITYSDK_OFFSET(0xEFF2080)
#define CNGFDAEIJIH_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xEFF20C0)
#define CNGFDAEIJIH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xEFF2200)
#define CNGFDAEIJIH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEFF2250)
#define CNGFDAEIJIH_TICK_OFFSET UNITYSDK_OFFSET(0xEFF22A0)
#define CNGFDAEIJIH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xEFF23F0)

namespace offsets {
struct CNGFDAEIJIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60909u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFF1EF0u;
    static constexpr ::std::uintptr_t kRva_HPOCMHBDCBD = 0xEFF1F00u;
    static constexpr ::std::uintptr_t kRva_MAICDFHIDAL = 0xEFF2080u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xEFF20C0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xEFF2200u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEFF2250u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEFF22A0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xEFF23F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNGFDAEIJIH_TypeDefinitionIndex = 60909u;
#pragma pack(push, 1)
class CNGFDAEIJIH : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::SetAudienceGroupVisible* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetAudienceGroupVisible*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFF1EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetAudienceGroupVisible* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNGFDAEIJIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetAudienceGroupVisible*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNGFDAEIJIH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HPOCMHBDCBD = ::MEFBCOKEFIN* (*)(void*, const ::MethodInfo*);
    struct Hook_HPOCMHBDCBD { static constexpr ::std::uintptr_t rva = 0xEFF1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPOCMHBDCBD"; using Fn = Fn_HPOCMHBDCBD; };
    ::MEFBCOKEFIN* HPOCMHBDCBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNGFDAEIJIH_HPOCMHBDCBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEFBCOKEFIN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNGFDAEIJIH_HPOCMHBDCBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAICDFHIDAL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MAICDFHIDAL { static constexpr ::std::uintptr_t rva = 0xEFF2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAICDFHIDAL"; using Fn = Fn_MAICDFHIDAL; };
    ::System::Boolean MAICDFHIDAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNGFDAEIJIH_MAICDFHIDAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNGFDAEIJIH_MAICDFHIDAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xEFF20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNGFDAEIJIH_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNGFDAEIJIH_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xEFF2200u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNGFDAEIJIH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNGFDAEIJIH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEFF2250u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNGFDAEIJIH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNGFDAEIJIH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEFF22A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNGFDAEIJIH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNGFDAEIJIH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xEFF23F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNGFDAEIJIH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNGFDAEIJIH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNGFDAEIJIH) == 0x28, "CNGFDAEIJIH size mismatch");
static_assert(offsetof(CNGFDAEIJIH, OFKGLJOAMLD) == 0x18, "CNGFDAEIJIH.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CNGFDAEIJIH, DDDNLILNMKA) == 0x20, "CNGFDAEIJIH.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
