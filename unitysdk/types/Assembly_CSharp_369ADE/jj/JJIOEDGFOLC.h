#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define JJIOEDGFOLC_CTOR_OFFSET UNITYSDK_OFFSET(0xC111DD0)
#define JJIOEDGFOLC_HPOCMHBDCBD_OFFSET UNITYSDK_OFFSET(0xC111DE0)
#define JJIOEDGFOLC_MAICDFHIDAL_OFFSET UNITYSDK_OFFSET(0xC111F60)
#define JJIOEDGFOLC_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xC111FA0)
#define JJIOEDGFOLC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC1120E0)
#define JJIOEDGFOLC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC112130)
#define JJIOEDGFOLC_TICK_OFFSET UNITYSDK_OFFSET(0xC112180)
#define JJIOEDGFOLC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC1122D0)

namespace offsets {
struct JJIOEDGFOLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60603u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC111DD0u;
    static constexpr ::std::uintptr_t kRva_HPOCMHBDCBD = 0xC111DE0u;
    static constexpr ::std::uintptr_t kRva_MAICDFHIDAL = 0xC111F60u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xC111FA0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC1120E0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC112130u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC112180u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC1122D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJIOEDGFOLC_TypeDefinitionIndex = 60603u;
#pragma pack(push, 1)
class JJIOEDGFOLC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::ModifyAudienceGroupAnimType* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyAudienceGroupAnimType*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC111DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ModifyAudienceGroupAnimType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIOEDGFOLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyAudienceGroupAnimType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIOEDGFOLC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HPOCMHBDCBD = ::MEFBCOKEFIN* (*)(void*, const ::MethodInfo*);
    struct Hook_HPOCMHBDCBD { static constexpr ::std::uintptr_t rva = 0xC111DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPOCMHBDCBD"; using Fn = Fn_HPOCMHBDCBD; };
    ::MEFBCOKEFIN* HPOCMHBDCBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIOEDGFOLC_HPOCMHBDCBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEFBCOKEFIN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIOEDGFOLC_HPOCMHBDCBD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAICDFHIDAL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MAICDFHIDAL { static constexpr ::std::uintptr_t rva = 0xC111F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAICDFHIDAL"; using Fn = Fn_MAICDFHIDAL; };
    ::System::Boolean MAICDFHIDAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIOEDGFOLC_MAICDFHIDAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIOEDGFOLC_MAICDFHIDAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xC111FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIOEDGFOLC_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIOEDGFOLC_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC1120E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIOEDGFOLC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIOEDGFOLC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC112130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIOEDGFOLC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIOEDGFOLC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC112180u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIOEDGFOLC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIOEDGFOLC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC1122D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJIOEDGFOLC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJIOEDGFOLC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJIOEDGFOLC) == 0x28, "JJIOEDGFOLC size mismatch");
static_assert(offsetof(JJIOEDGFOLC, DDDNLILNMKA) == 0x18, "JJIOEDGFOLC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(JJIOEDGFOLC, OFKGLJOAMLD) == 0x20, "JJIOEDGFOLC.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
