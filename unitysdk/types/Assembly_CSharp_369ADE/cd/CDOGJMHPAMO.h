#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDOGJMHPAMO_CTOR_OFFSET UNITYSDK_OFFSET(0xDAF68D0)
#define CDOGJMHPAMO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xDAF6900)
#define CDOGJMHPAMO_TICK_OFFSET UNITYSDK_OFFSET(0xDAF6950)
#define CDOGJMHPAMO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDAF69B0)
#define CDOGJMHPAMO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDAF6A70)
#define CDOGJMHPAMO_OFIEADMEENE_OFFSET UNITYSDK_OFFSET(0xDAF6AC0)
#define CDOGJMHPAMO_MEPINFCFGCN_OFFSET UNITYSDK_OFFSET(0xDAF6CC0)

namespace offsets {
struct CDOGJMHPAMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60550u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCCHOKACEBB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAF68D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xDAF6900u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDAF6950u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDAF69B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDAF6A70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OFIEADMEENE = 0xDAF6AC0u;
    static constexpr ::std::uintptr_t kRva_MEPINFCFGCN = 0xDAF6CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDOGJMHPAMO_TypeDefinitionIndex = 60550u;
#pragma pack(push, 1)
class CDOGJMHPAMO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::Client::Promises::Promise* FCCHOKACEBB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::LAKLECNFDGB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAF68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::LAKLECNFDGB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDOGJMHPAMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::LAKLECNFDGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDOGJMHPAMO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xDAF6900u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDOGJMHPAMO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDOGJMHPAMO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDAF6950u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDOGJMHPAMO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDOGJMHPAMO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDAF69B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDOGJMHPAMO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDOGJMHPAMO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDAF6A70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDOGJMHPAMO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDOGJMHPAMO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OFIEADMEENE = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_OFIEADMEENE { static constexpr ::std::uintptr_t rva = 0xDAF6AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFIEADMEENE"; using Fn = Fn_OFIEADMEENE; };
    ::RPG::Client::Promises::IPromise* OFIEADMEENE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDOGJMHPAMO_OFIEADMEENE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDOGJMHPAMO_OFIEADMEENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MEPINFCFGCN = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MEPINFCFGCN { static constexpr ::std::uintptr_t rva = 0xDAF6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEPINFCFGCN"; using Fn = Fn_MEPINFCFGCN; };
    ::System::Void MEPINFCFGCN(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDOGJMHPAMO_MEPINFCFGCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDOGJMHPAMO_MEPINFCFGCN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDOGJMHPAMO) == 0x30, "CDOGJMHPAMO size mismatch");
static_assert(offsetof(CDOGJMHPAMO, FCCHOKACEBB) == 0x28, "CDOGJMHPAMO.FCCHOKACEBB offset mismatch");
UNITYSDK_DIAG_POP
