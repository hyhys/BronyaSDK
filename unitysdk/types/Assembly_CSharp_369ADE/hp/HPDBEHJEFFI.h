#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HPDBEHJEFFI_CTOR_OFFSET UNITYSDK_OFFSET(0x178A9090)
#define HPDBEHJEFFI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178A9110)
#define HPDBEHJEFFI_TICK_OFFSET UNITYSDK_OFFSET(0x178A9270)
#define HPDBEHJEFFI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x178A9420)
#define HPDBEHJEFFI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x178A94D0)
#define HPDBEHJEFFI_DIGNGPBHBEB_OFFSET UNITYSDK_OFFSET(0x178A9560)
#define HPDBEHJEFFI_OOJIFECGAGE_OFFSET UNITYSDK_OFFSET(0x178A9350)

namespace offsets {
struct HPDBEHJEFFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55787u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_HPJPJBLFDGA = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_MFGHMLJJNIG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178A9090u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178A9110u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x178A9270u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x178A9420u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x178A94D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_DIGNGPBHBEB = 0x178A9560u;
    static constexpr ::std::uintptr_t kRva_OOJIFECGAGE = 0x178A9350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPDBEHJEFFI_TypeDefinitionIndex = 55787u;
#pragma pack(push, 1)
class HPDBEHJEFFI : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::WaitTakePhoto* OFKGLJOAMLD; // 0x18
    ::KFELGAIGHAP* HPJPJBLFDGA; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::Boolean MFGHMLJJNIG; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitTakePhoto*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178A9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitTakePhoto* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPDBEHJEFFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitTakePhoto*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPDBEHJEFFI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178A9110u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPDBEHJEFFI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPDBEHJEFFI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x178A9270u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPDBEHJEFFI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPDBEHJEFFI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x178A9420u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPDBEHJEFFI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPDBEHJEFFI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x178A94D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPDBEHJEFFI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPDBEHJEFFI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DIGNGPBHBEB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DIGNGPBHBEB { static constexpr ::std::uintptr_t rva = 0x178A9560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIGNGPBHBEB"; using Fn = Fn_DIGNGPBHBEB; };
    ::System::Void DIGNGPBHBEB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPDBEHJEFFI_DIGNGPBHBEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPDBEHJEFFI_DIGNGPBHBEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOJIFECGAGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOJIFECGAGE { static constexpr ::std::uintptr_t rva = 0x178A9350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOJIFECGAGE"; using Fn = Fn_OOJIFECGAGE; };
    ::System::Void OOJIFECGAGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPDBEHJEFFI_OOJIFECGAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPDBEHJEFFI_OOJIFECGAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPDBEHJEFFI) == 0x38, "HPDBEHJEFFI size mismatch");
static_assert(offsetof(HPDBEHJEFFI, OFKGLJOAMLD) == 0x18, "HPDBEHJEFFI.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HPDBEHJEFFI, HPJPJBLFDGA) == 0x20, "HPDBEHJEFFI.HPJPJBLFDGA offset mismatch");
static_assert(offsetof(HPDBEHJEFFI, DDDNLILNMKA) == 0x28, "HPDBEHJEFFI.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HPDBEHJEFFI, MFGHMLJJNIG) == 0x30, "HPDBEHJEFFI.MFGHMLJJNIG offset mismatch");
UNITYSDK_DIAG_POP
