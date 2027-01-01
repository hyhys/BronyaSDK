#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GANOALDOHJH_CTOR_OFFSET UNITYSDK_OFFSET(0x17376B70)
#define GANOALDOHJH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17376B80)
#define GANOALDOHJH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17376FD0)
#define GANOALDOHJH_TICK_OFFSET UNITYSDK_OFFSET(0x17377020)
#define GANOALDOHJH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17377080)
#define GANOALDOHJH_LAIMKLDIAAC_OFFSET UNITYSDK_OFFSET(0x173770C0)
#define GANOALDOHJH_DMKDFPEDJJK_OFFSET UNITYSDK_OFFSET(0x17376DB0)

namespace offsets {
struct GANOALDOHJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60493u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_MGLEPKGFODH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17376B70u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17376B80u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17376FD0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17377020u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17377080u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LAIMKLDIAAC = 0x173770C0u;
    static constexpr ::std::uintptr_t kRva_DMKDFPEDJJK = 0x17376DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GANOALDOHJH_TypeDefinitionIndex = 60493u;
#pragma pack(push, 1)
class GANOALDOHJH : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::EnterGameFlow* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::UInt32 MGLEPKGFODH; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EnterGameFlow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17376B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::EnterGameFlow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANOALDOHJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EnterGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANOALDOHJH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17376B80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANOALDOHJH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANOALDOHJH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17376FD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANOALDOHJH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANOALDOHJH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17377020u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANOALDOHJH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANOALDOHJH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17377080u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANOALDOHJH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANOALDOHJH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LAIMKLDIAAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAIMKLDIAAC { static constexpr ::std::uintptr_t rva = 0x173770C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAIMKLDIAAC"; using Fn = Fn_LAIMKLDIAAC; };
    ::System::Void LAIMKLDIAAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANOALDOHJH_LAIMKLDIAAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANOALDOHJH_LAIMKLDIAAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMKDFPEDJJK = ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_DMKDFPEDJJK { static constexpr ::std::uintptr_t rva = 0x17376DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMKDFPEDJJK"; using Fn = Fn_DMKDFPEDJJK; };
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* DMKDFPEDJJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANOALDOHJH_DMKDFPEDJJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANOALDOHJH_DMKDFPEDJJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GANOALDOHJH) == 0x30, "GANOALDOHJH size mismatch");
static_assert(offsetof(GANOALDOHJH, OFKGLJOAMLD) == 0x18, "GANOALDOHJH.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(GANOALDOHJH, DDDNLILNMKA) == 0x20, "GANOALDOHJH.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GANOALDOHJH, MGLEPKGFODH) == 0x28, "GANOALDOHJH.MGLEPKGFODH offset mismatch");
UNITYSDK_DIAG_POP
