#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DEMLBIGIOJA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE06D00)
#define DEMLBIGIOJA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFE06E10)
#define DEMLBIGIOJA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xFE06F70)
#define DEMLBIGIOJA_TICK_OFFSET UNITYSDK_OFFSET(0xFE07010)
#define DEMLBIGIOJA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xFE072B0)

namespace offsets {
struct DEMLBIGIOJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54615u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELLKKCBJCHJ = 0x18u;
    static constexpr ::std::size_t kField_JELBGELHJLP = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x30u;
    static constexpr ::std::size_t kField_HDPLEHFEOFC = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE06D00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFE06E10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xFE06F70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFE07010u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xFE072B0u;
    static constexpr int kSlot_OnTaskReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEMLBIGIOJA_TypeDefinitionIndex = 54615u;
#pragma pack(push, 1)
class DEMLBIGIOJA : public ::GELIALJDFBL {
public:
    ::GELIALJDFBL* ELLKKCBJCHJ; // 0x18
    ::KFELGAIGHAP* JELBGELHJLP; // 0x20
    ::RPG::GameCore::AdvLoopTimer* IGHAHBNLIJA; // 0x28
    ::System::Single PGMIOKKLHIE; // 0x30
    ::System::Boolean HDPLEHFEOFC; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvLoopTimer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE06D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdvLoopTimer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEMLBIGIOJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdvLoopTimer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEMLBIGIOJA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFE06E10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEMLBIGIOJA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEMLBIGIOJA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xFE06F70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEMLBIGIOJA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEMLBIGIOJA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFE07010u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEMLBIGIOJA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEMLBIGIOJA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xFE072B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEMLBIGIOJA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEMLBIGIOJA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEMLBIGIOJA) == 0x38, "DEMLBIGIOJA size mismatch");
static_assert(offsetof(DEMLBIGIOJA, ELLKKCBJCHJ) == 0x18, "DEMLBIGIOJA.ELLKKCBJCHJ offset mismatch");
static_assert(offsetof(DEMLBIGIOJA, JELBGELHJLP) == 0x20, "DEMLBIGIOJA.JELBGELHJLP offset mismatch");
static_assert(offsetof(DEMLBIGIOJA, IGHAHBNLIJA) == 0x28, "DEMLBIGIOJA.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(DEMLBIGIOJA, PGMIOKKLHIE) == 0x30, "DEMLBIGIOJA.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(DEMLBIGIOJA, HDPLEHFEOFC) == 0x34, "DEMLBIGIOJA.HDPLEHFEOFC offset mismatch");
UNITYSDK_DIAG_POP
