#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PHIOEPJFMFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD391650)
#define PHIOEPJFMFJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD391680)
#define PHIOEPJFMFJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD391820)
#define PHIOEPJFMFJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD391870)
#define PHIOEPJFMFJ_TICK_OFFSET UNITYSDK_OFFSET(0xD3918C0)
#define PHIOEPJFMFJ_LBDCCMBAILD_OFFSET UNITYSDK_OFFSET(0xD391BD0)

namespace offsets {
struct PHIOEPJFMFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54456u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACLGKGFMOGM = 0x28u;
    static constexpr ::std::size_t kField_AGJDABDMMEH = 0x30u;
    static constexpr ::std::size_t kField_ICMAPOKKICI = 0x38u;
    static constexpr ::std::size_t kField_KBPDONHBCIJ = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD391650u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD391680u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD391820u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD391870u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD3918C0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LBDCCMBAILD = 0xD391BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHIOEPJFMFJ_TypeDefinitionIndex = 54456u;
#pragma pack(push, 1)
class PHIOEPJFMFJ : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::HJCOLAEIJFM* ACLGKGFMOGM; // 0x28
    ::FOOIINCDBFA* AGJDABDMMEH; // 0x30
    ::System::Single ICMAPOKKICI; // 0x38
    ::System::Boolean KBPDONHBCIJ; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_ListenFindTrotterState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD391650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Side_ListenFindTrotterState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHIOEPJFMFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_ListenFindTrotterState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHIOEPJFMFJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD391680u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHIOEPJFMFJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHIOEPJFMFJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD391820u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHIOEPJFMFJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHIOEPJFMFJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD391870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHIOEPJFMFJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHIOEPJFMFJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD3918C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHIOEPJFMFJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHIOEPJFMFJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LBDCCMBAILD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBDCCMBAILD { static constexpr ::std::uintptr_t rva = 0xD391BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBDCCMBAILD"; using Fn = Fn_LBDCCMBAILD; };
    ::System::Void LBDCCMBAILD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PHIOEPJFMFJ_LBDCCMBAILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PHIOEPJFMFJ_LBDCCMBAILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHIOEPJFMFJ) == 0x40, "PHIOEPJFMFJ size mismatch");
static_assert(offsetof(PHIOEPJFMFJ, ACLGKGFMOGM) == 0x28, "PHIOEPJFMFJ.ACLGKGFMOGM offset mismatch");
static_assert(offsetof(PHIOEPJFMFJ, AGJDABDMMEH) == 0x30, "PHIOEPJFMFJ.AGJDABDMMEH offset mismatch");
static_assert(offsetof(PHIOEPJFMFJ, ICMAPOKKICI) == 0x38, "PHIOEPJFMFJ.ICMAPOKKICI offset mismatch");
static_assert(offsetof(PHIOEPJFMFJ, KBPDONHBCIJ) == 0x3C, "PHIOEPJFMFJ.KBPDONHBCIJ offset mismatch");
UNITYSDK_DIAG_POP
