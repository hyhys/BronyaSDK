#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define HBGPFIKHPJC_CTOR_OFFSET UNITYSDK_OFFSET(0x17666FB0)
#define HBGPFIKHPJC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176670A0)
#define HBGPFIKHPJC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17667220)
#define HBGPFIKHPJC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17667660)
#define HBGPFIKHPJC_TICK_OFFSET UNITYSDK_OFFSET(0x17667750)
#define HBGPFIKHPJC_AFPMOJKPEIC_OFFSET UNITYSDK_OFFSET(0x17667A10)
#define HBGPFIKHPJC_GGGKNHKPGHP_OFFSET UNITYSDK_OFFSET(0x17667560)
#define HBGPFIKHPJC_AGHLPMFIJFJ_OFFSET UNITYSDK_OFFSET(0x17667940)
#define HBGPFIKHPJC_DLDBCCINCEM_OFFSET UNITYSDK_OFFSET(0x176679A0)

namespace offsets {
struct HBGPFIKHPJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60866u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_KEIFHFDOEDC = 0x20u;
    static constexpr ::std::size_t kField_KMPDMNNFFNE = 0x28u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x30u;
    static constexpr ::std::size_t kField_ELHKHAFNIDC = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17666FB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176670A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17667220u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17667660u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17667750u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_AFPMOJKPEIC = 0x17667A10u;
    static constexpr ::std::uintptr_t kRva_GGGKNHKPGHP = 0x17667560u;
    static constexpr ::std::uintptr_t kRva_AGHLPMFIJFJ = 0x17667940u;
    static constexpr ::std::uintptr_t kRva_DLDBCCINCEM = 0x176679A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBGPFIKHPJC_TypeDefinitionIndex = 60866u;
#pragma pack(push, 1)
class HBGPFIKHPJC : public ::GELIALJDFBL {
public:
    using u_u_c_u_DisplayClass2_0 = ::HBGPFIKHPJC__u_u_c_u_DisplayClass2_0;
    ::RPG::GameCore::RogueTournCollectionShowUI* IGHAHBNLIJA; // 0x18
    ::KFELGAIGHAP* KEIFHFDOEDC; // 0x20
    ::KFELGAIGHAP* KMPDMNNFFNE; // 0x28
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x30
    ::System::Guid ELHKHAFNIDC; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueTournCollectionShowUI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17666FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueTournCollectionShowUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGPFIKHPJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueTournCollectionShowUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGPFIKHPJC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176670A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGPFIKHPJC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGPFIKHPJC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17667220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGPFIKHPJC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGPFIKHPJC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17667660u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGPFIKHPJC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGPFIKHPJC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17667750u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGPFIKHPJC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGPFIKHPJC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AFPMOJKPEIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFPMOJKPEIC { static constexpr ::std::uintptr_t rva = 0x17667A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFPMOJKPEIC"; using Fn = Fn_AFPMOJKPEIC; };
    ::System::Void AFPMOJKPEIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGPFIKHPJC_AFPMOJKPEIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGPFIKHPJC_AFPMOJKPEIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGGKNHKPGHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGGKNHKPGHP { static constexpr ::std::uintptr_t rva = 0x17667560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGGKNHKPGHP"; using Fn = Fn_GGGKNHKPGHP; };
    ::System::Void GGGKNHKPGHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGPFIKHPJC_GGGKNHKPGHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGPFIKHPJC_GGGKNHKPGHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGHLPMFIJFJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGHLPMFIJFJ { static constexpr ::std::uintptr_t rva = 0x17667940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGHLPMFIJFJ"; using Fn = Fn_AGHLPMFIJFJ; };
    ::System::Void AGHLPMFIJFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGPFIKHPJC_AGHLPMFIJFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGPFIKHPJC_AGHLPMFIJFJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLDBCCINCEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLDBCCINCEM { static constexpr ::std::uintptr_t rva = 0x176679A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBCCINCEM"; using Fn = Fn_DLDBCCINCEM; };
    ::System::Void DLDBCCINCEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBGPFIKHPJC_DLDBCCINCEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBGPFIKHPJC_DLDBCCINCEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBGPFIKHPJC) == 0x48, "HBGPFIKHPJC size mismatch");
static_assert(offsetof(HBGPFIKHPJC, IGHAHBNLIJA) == 0x18, "HBGPFIKHPJC.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(HBGPFIKHPJC, KEIFHFDOEDC) == 0x20, "HBGPFIKHPJC.KEIFHFDOEDC offset mismatch");
static_assert(offsetof(HBGPFIKHPJC, KMPDMNNFFNE) == 0x28, "HBGPFIKHPJC.KMPDMNNFFNE offset mismatch");
static_assert(offsetof(HBGPFIKHPJC, EEFMDEHLLFI) == 0x30, "HBGPFIKHPJC.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(HBGPFIKHPJC, ELHKHAFNIDC) == 0x38, "HBGPFIKHPJC.ELHKHAFNIDC offset mismatch");
UNITYSDK_DIAG_POP
