#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define EGPLPBLOECF_CTOR_OFFSET UNITYSDK_OFFSET(0x16E89FA0)
#define EGPLPBLOECF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16E89FB0)
#define EGPLPBLOECF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16E8A070)
#define EGPLPBLOECF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16E8A490)
#define EGPLPBLOECF_TICK_OFFSET UNITYSDK_OFFSET(0x16E8A4E0)
#define EGPLPBLOECF_DOCKOHKEEOG_OFFSET UNITYSDK_OFFSET(0x16E8A3D0)
#define EGPLPBLOECF_KMMOKFCMLBG_OFFSET UNITYSDK_OFFSET(0x16E8A1D0)

namespace offsets {
struct EGPLPBLOECF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61327u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16E89FA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16E89FB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16E8A070u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16E8A490u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16E8A4E0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DOCKOHKEEOG = 0x16E8A3D0u;
    static constexpr ::std::uintptr_t kRva_KMMOKFCMLBG = 0x16E8A1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGPLPBLOECF_TypeDefinitionIndex = 61327u;
#pragma pack(push, 1)
class EGPLPBLOECF : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::WaitRaidExitNotify* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitRaidExitNotify*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16E89FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitRaidExitNotify* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLPBLOECF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitRaidExitNotify*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLPBLOECF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16E89FB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLPBLOECF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLPBLOECF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16E8A070u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLPBLOECF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLPBLOECF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16E8A490u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLPBLOECF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLPBLOECF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16E8A4E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLPBLOECF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLPBLOECF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DOCKOHKEEOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOCKOHKEEOG { static constexpr ::std::uintptr_t rva = 0x16E8A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOCKOHKEEOG"; using Fn = Fn_DOCKOHKEEOG; };
    ::System::Void DOCKOHKEEOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLPBLOECF_DOCKOHKEEOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLPBLOECF_DOCKOHKEEOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KMMOKFCMLBG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KMMOKFCMLBG { static constexpr ::std::uintptr_t rva = 0x16E8A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMMOKFCMLBG"; using Fn = Fn_KMMOKFCMLBG; };
    ::System::Void KMMOKFCMLBG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGPLPBLOECF_KMMOKFCMLBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGPLPBLOECF_KMMOKFCMLBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGPLPBLOECF) == 0x28, "EGPLPBLOECF size mismatch");
static_assert(offsetof(EGPLPBLOECF, DDDNLILNMKA) == 0x18, "EGPLPBLOECF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(EGPLPBLOECF, OFKGLJOAMLD) == 0x20, "EGPLPBLOECF.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
