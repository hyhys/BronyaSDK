#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define PGIOCLJPBOC_CTOR_OFFSET UNITYSDK_OFFSET(0xD357710)
#define PGIOCLJPBOC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD357800)
#define PGIOCLJPBOC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD357970)
#define PGIOCLJPBOC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD357DB0)
#define PGIOCLJPBOC_TICK_OFFSET UNITYSDK_OFFSET(0xD357EA0)
#define PGIOCLJPBOC_AFPMOJKPEIC_OFFSET UNITYSDK_OFFSET(0xD358160)
#define PGIOCLJPBOC_GGGKNHKPGHP_OFFSET UNITYSDK_OFFSET(0xD357CB0)
#define PGIOCLJPBOC_AGHLPMFIJFJ_OFFSET UNITYSDK_OFFSET(0xD358090)
#define PGIOCLJPBOC_DLDBCCINCEM_OFFSET UNITYSDK_OFFSET(0xD3580F0)

namespace offsets {
struct PGIOCLJPBOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60870u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KEIFHFDOEDC = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_KMPDMNNFFNE = 0x30u;
    static constexpr ::std::size_t kField_ELHKHAFNIDC = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD357710u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD357800u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD357970u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD357DB0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD357EA0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_AFPMOJKPEIC = 0xD358160u;
    static constexpr ::std::uintptr_t kRva_GGGKNHKPGHP = 0xD357CB0u;
    static constexpr ::std::uintptr_t kRva_AGHLPMFIJFJ = 0xD358090u;
    static constexpr ::std::uintptr_t kRva_DLDBCCINCEM = 0xD3580F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGIOCLJPBOC_TypeDefinitionIndex = 60870u;
#pragma pack(push, 1)
class PGIOCLJPBOC : public ::GELIALJDFBL {
public:
    using u_u_c_u_DisplayClass2_0 = ::PGIOCLJPBOC__u_u_c_u_DisplayClass2_0;
    ::KFELGAIGHAP* KEIFHFDOEDC; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
    ::RPG::GameCore::RogueTournExhibitionShowUI* IGHAHBNLIJA; // 0x28
    ::KFELGAIGHAP* KMPDMNNFFNE; // 0x30
    ::System::Guid ELHKHAFNIDC; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueTournExhibitionShowUI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD357710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueTournExhibitionShowUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGIOCLJPBOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueTournExhibitionShowUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGIOCLJPBOC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD357800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGIOCLJPBOC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGIOCLJPBOC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD357970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGIOCLJPBOC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGIOCLJPBOC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD357DB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGIOCLJPBOC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGIOCLJPBOC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD357EA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGIOCLJPBOC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGIOCLJPBOC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AFPMOJKPEIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFPMOJKPEIC { static constexpr ::std::uintptr_t rva = 0xD358160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFPMOJKPEIC"; using Fn = Fn_AFPMOJKPEIC; };
    ::System::Void AFPMOJKPEIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGIOCLJPBOC_AFPMOJKPEIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGIOCLJPBOC_AFPMOJKPEIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGGKNHKPGHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGGKNHKPGHP { static constexpr ::std::uintptr_t rva = 0xD357CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGGKNHKPGHP"; using Fn = Fn_GGGKNHKPGHP; };
    ::System::Void GGGKNHKPGHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGIOCLJPBOC_GGGKNHKPGHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGIOCLJPBOC_GGGKNHKPGHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGHLPMFIJFJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGHLPMFIJFJ { static constexpr ::std::uintptr_t rva = 0xD358090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGHLPMFIJFJ"; using Fn = Fn_AGHLPMFIJFJ; };
    ::System::Void AGHLPMFIJFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGIOCLJPBOC_AGHLPMFIJFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGIOCLJPBOC_AGHLPMFIJFJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLDBCCINCEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DLDBCCINCEM { static constexpr ::std::uintptr_t rva = 0xD3580F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBCCINCEM"; using Fn = Fn_DLDBCCINCEM; };
    ::System::Void DLDBCCINCEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGIOCLJPBOC_DLDBCCINCEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGIOCLJPBOC_DLDBCCINCEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGIOCLJPBOC) == 0x48, "PGIOCLJPBOC size mismatch");
static_assert(offsetof(PGIOCLJPBOC, KEIFHFDOEDC) == 0x18, "PGIOCLJPBOC.KEIFHFDOEDC offset mismatch");
static_assert(offsetof(PGIOCLJPBOC, EEFMDEHLLFI) == 0x20, "PGIOCLJPBOC.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(PGIOCLJPBOC, IGHAHBNLIJA) == 0x28, "PGIOCLJPBOC.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(PGIOCLJPBOC, KMPDMNNFFNE) == 0x30, "PGIOCLJPBOC.KMPDMNNFFNE offset mismatch");
static_assert(offsetof(PGIOCLJPBOC, ELHKHAFNIDC) == 0x38, "PGIOCLJPBOC.ELHKHAFNIDC offset mismatch");
UNITYSDK_DIAG_POP
