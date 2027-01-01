#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kb/KBDBCACNCJF__WaitState.h"

#define KBDBCACNCJF_CTOR_OFFSET UNITYSDK_OFFSET(0xC259730)
#define KBDBCACNCJF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC259950)
#define KBDBCACNCJF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC259CA0)
#define KBDBCACNCJF_HBIDKMJBOCN_OFFSET UNITYSDK_OFFSET(0xC25A010)
#define KBDBCACNCJF_IKFMHCMKFHJ_OFFSET UNITYSDK_OFFSET(0xC25A400)

namespace offsets {
struct KBDBCACNCJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55384u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOBJAEBEIBK = 0x28u;
    static constexpr ::std::size_t kField_KHCFHOHBBIA = 0x30u;
    static constexpr ::std::size_t kField_LPEMKIEPOLK = 0x38u;
    static constexpr ::std::size_t kField_PFNGAOGCGHH = 0x40u;
    static constexpr ::std::size_t kField_FFHNGPLFNHI = 0x48u;
    static constexpr ::std::size_t kField_HDLKFIMOEGJ = 0x4Cu;
    static constexpr ::std::size_t kField_CAJHBEBFDKD = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC259730u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC259950u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC259CA0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_HBIDKMJBOCN = 0xC25A010u;
    static constexpr ::std::uintptr_t kRva_IKFMHCMKFHJ = 0xC25A400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBDBCACNCJF_TypeDefinitionIndex = 55384u;
#pragma pack(push, 1)
class KBDBCACNCJF : public ::Il2CppObject {
public:
    using WaitState = ::KBDBCACNCJF__WaitState;
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppObject* HOBJAEBEIBK; // 0x28
    ::KFELGAIGHAP* KHCFHOHBBIA; // 0x30
    ::KFELGAIGHAP* LPEMKIEPOLK; // 0x38
    ::KFELGAIGHAP* PFNGAOGCGHH; // 0x40
    ::KBDBCACNCJF__WaitState FFHNGPLFNHI; // 0x48
    ::System::Boolean HDLKFIMOEGJ; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::UInt32 CAJHBEBFDKD; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphWaitIdentifyFinish*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC259730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PhotoGraphWaitIdentifyFinish* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBDBCACNCJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphWaitIdentifyFinish*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBDBCACNCJF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC259950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBDBCACNCJF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBDBCACNCJF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC259CA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBDBCACNCJF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBDBCACNCJF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HBIDKMJBOCN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HBIDKMJBOCN { static constexpr ::std::uintptr_t rva = 0xC25A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBIDKMJBOCN"; using Fn = Fn_HBIDKMJBOCN; };
    ::System::Void HBIDKMJBOCN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBDBCACNCJF_HBIDKMJBOCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBDBCACNCJF_HBIDKMJBOCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKFMHCMKFHJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IKFMHCMKFHJ { static constexpr ::std::uintptr_t rva = 0xC25A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKFMHCMKFHJ"; using Fn = Fn_IKFMHCMKFHJ; };
    ::System::Void IKFMHCMKFHJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBDBCACNCJF_IKFMHCMKFHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBDBCACNCJF_IKFMHCMKFHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBDBCACNCJF) == 0x58, "KBDBCACNCJF size mismatch");
static_assert(offsetof(KBDBCACNCJF, HOBJAEBEIBK) == 0x28, "KBDBCACNCJF.HOBJAEBEIBK offset mismatch");
static_assert(offsetof(KBDBCACNCJF, KHCFHOHBBIA) == 0x30, "KBDBCACNCJF.KHCFHOHBBIA offset mismatch");
static_assert(offsetof(KBDBCACNCJF, LPEMKIEPOLK) == 0x38, "KBDBCACNCJF.LPEMKIEPOLK offset mismatch");
static_assert(offsetof(KBDBCACNCJF, PFNGAOGCGHH) == 0x40, "KBDBCACNCJF.PFNGAOGCGHH offset mismatch");
static_assert(offsetof(KBDBCACNCJF, FFHNGPLFNHI) == 0x48, "KBDBCACNCJF.FFHNGPLFNHI offset mismatch");
static_assert(offsetof(KBDBCACNCJF, HDLKFIMOEGJ) == 0x4C, "KBDBCACNCJF.HDLKFIMOEGJ offset mismatch");
static_assert(offsetof(KBDBCACNCJF, CAJHBEBFDKD) == 0x50, "KBDBCACNCJF.CAJHBEBFDKD offset mismatch");
UNITYSDK_DIAG_POP
