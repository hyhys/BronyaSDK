#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define OPJPJKJMPNI_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B9D70)
#define OPJPJKJMPNI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0B9DE0)
#define OPJPJKJMPNI_TICK_OFFSET UNITYSDK_OFFSET(0xD0BA030)
#define OPJPJKJMPNI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD0BA100)
#define OPJPJKJMPNI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD0B9E40)
#define OPJPJKJMPNI_FNBDNKLMCDI_OFFSET UNITYSDK_OFFSET(0xD0BA380)

namespace offsets {
struct OPJPJKJMPNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55583u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INCIKECJNHK = 0x18u;
    static constexpr ::std::size_t kField_KFEEIIIHPJM = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_MOFJALKDOAD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0B9D70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0B9DE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD0BA030u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD0BA100u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD0B9E40u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_FNBDNKLMCDI = 0xD0BA380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPJPJKJMPNI_TypeDefinitionIndex = 55583u;
#pragma pack(push, 1)
class OPJPJKJMPNI : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::LevelGraphConfig* INCIKECJNHK; // 0x18
    ::FNAFLGKGKII* KFEEIIIHPJM; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::GameCore::StartSubGraphRaw* OFKGLJOAMLD; // 0x30
    ::System::Boolean MOFJALKDOAD; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StartSubGraphRaw*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0B9D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::StartSubGraphRaw* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPJPJKJMPNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::StartSubGraphRaw*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPJPJKJMPNI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0B9DE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPJPJKJMPNI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPJPJKJMPNI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD0BA030u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPJPJKJMPNI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPJPJKJMPNI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD0BA100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPJPJKJMPNI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPJPJKJMPNI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD0B9E40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPJPJKJMPNI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPJPJKJMPNI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_FNBDNKLMCDI = ::RPG::GameCore::LevelGraphValueSource* (*)(void*, const ::MethodInfo*);
    struct Hook_FNBDNKLMCDI { static constexpr ::std::uintptr_t rva = 0xD0BA380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNBDNKLMCDI"; using Fn = Fn_FNBDNKLMCDI; };
    ::RPG::GameCore::LevelGraphValueSource* FNBDNKLMCDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPJPJKJMPNI_FNBDNKLMCDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphValueSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPJPJKJMPNI_FNBDNKLMCDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPJPJKJMPNI) == 0x40, "OPJPJKJMPNI size mismatch");
static_assert(offsetof(OPJPJKJMPNI, INCIKECJNHK) == 0x18, "OPJPJKJMPNI.INCIKECJNHK offset mismatch");
static_assert(offsetof(OPJPJKJMPNI, KFEEIIIHPJM) == 0x20, "OPJPJKJMPNI.KFEEIIIHPJM offset mismatch");
static_assert(offsetof(OPJPJKJMPNI, DDDNLILNMKA) == 0x28, "OPJPJKJMPNI.DDDNLILNMKA offset mismatch");
static_assert(offsetof(OPJPJKJMPNI, OFKGLJOAMLD) == 0x30, "OPJPJKJMPNI.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(OPJPJKJMPNI, MOFJALKDOAD) == 0x38, "OPJPJKJMPNI.MOFJALKDOAD offset mismatch");
UNITYSDK_DIAG_POP
