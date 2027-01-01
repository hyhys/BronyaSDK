#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define ABADODLOIBB_CTOR_OFFSET UNITYSDK_OFFSET(0xBA915C0)
#define ABADODLOIBB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBA915D0)
#define ABADODLOIBB_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBA916C0)
#define ABADODLOIBB_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBA917B0)
#define ABADODLOIBB_TICK_OFFSET UNITYSDK_OFFSET(0xBA91D00)
#define ABADODLOIBB_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0xBA91D60)

namespace offsets {
struct ABADODLOIBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57945u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA915C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBA915D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBA916C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBA917B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBA91D00u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0xBA91D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABADODLOIBB_TypeDefinitionIndex = 57945u;
#pragma pack(push, 1)
class ABADODLOIBB : public ::GELIALJDFBL {
public:
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NGCOKAIKPHC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA915C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NGCOKAIKPHC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABADODLOIBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NGCOKAIKPHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABADODLOIBB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBA915D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABADODLOIBB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABADODLOIBB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBA916C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABADODLOIBB_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABADODLOIBB_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBA917B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABADODLOIBB_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABADODLOIBB_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBA91D00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABADODLOIBB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABADODLOIBB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0xBA91D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABADODLOIBB_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABADODLOIBB_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABADODLOIBB) == 0x28, "ABADODLOIBB size mismatch");
static_assert(offsetof(ABADODLOIBB, OGOFNHAGOPO) == 0x18, "ABADODLOIBB.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(ABADODLOIBB, DDDNLILNMKA) == 0x20, "ABADODLOIBB.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
