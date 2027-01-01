#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GFDNEAHMEHE_CTOR_OFFSET UNITYSDK_OFFSET(0x174765B0)
#define GFDNEAHMEHE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17476640)
#define GFDNEAHMEHE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17476760)
#define GFDNEAHMEHE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174767B0)
#define GFDNEAHMEHE_TICK_OFFSET UNITYSDK_OFFSET(0x17476940)
#define GFDNEAHMEHE_LDNFLKPEABM_OFFSET UNITYSDK_OFFSET(0x17476AB0)
#define GFDNEAHMEHE_MJDDMNAKPME_OFFSET UNITYSDK_OFFSET(0x17476A40)
#define GFDNEAHMEHE_MJDDMNAKPME_OFFSET_2 UNITYSDK_OFFSET(0x17476C00)

namespace offsets {
struct GFDNEAHMEHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60576u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_MPKAFEJFNKN = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_GHDJKMOFAPI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174765B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17476640u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17476760u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174767B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17476940u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_LDNFLKPEABM = 0x17476AB0u;
    static constexpr ::std::uintptr_t kRva_MJDDMNAKPME = 0x17476A40u;
    static constexpr ::std::uintptr_t kRva_MJDDMNAKPME_2 = 0x17476C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFDNEAHMEHE_TypeDefinitionIndex = 60576u;
#pragma pack(push, 1)
class GFDNEAHMEHE : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
    ::KFELGAIGHAP* MPKAFEJFNKN; // 0x20
    ::KJEEDKIIMOO* IGHAHBNLIJA; // 0x28
    ::System::Boolean GHDJKMOFAPI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::KJEEDKIIMOO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174765B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::KJEEDKIIMOO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDNEAHMEHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::KJEEDKIIMOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDNEAHMEHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17476640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDNEAHMEHE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDNEAHMEHE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17476760u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDNEAHMEHE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDNEAHMEHE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174767B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDNEAHMEHE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDNEAHMEHE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17476940u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDNEAHMEHE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDNEAHMEHE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LDNFLKPEABM = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_LDNFLKPEABM { static constexpr ::std::uintptr_t rva = 0x17476AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDNFLKPEABM"; using Fn = Fn_LDNFLKPEABM; };
    ::System::Void LDNFLKPEABM(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDNEAHMEHE_LDNFLKPEABM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDNEAHMEHE_LDNFLKPEABM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJDDMNAKPME = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MJDDMNAKPME { static constexpr ::std::uintptr_t rva = 0x17476A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJDDMNAKPME"; using Fn = Fn_MJDDMNAKPME; };
    ::System::Boolean MJDDMNAKPME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDNEAHMEHE_MJDDMNAKPME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDNEAHMEHE_MJDDMNAKPME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJDDMNAKPME_2 = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MJDDMNAKPME_2 { static constexpr ::std::uintptr_t rva = 0x17476C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJDDMNAKPME"; using Fn = Fn_MJDDMNAKPME_2; };
    static ::System::Boolean MJDDMNAKPME_2(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFDNEAHMEHE_MJDDMNAKPME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFDNEAHMEHE_MJDDMNAKPME_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFDNEAHMEHE) == 0x38, "GFDNEAHMEHE size mismatch");
static_assert(offsetof(GFDNEAHMEHE, EEFMDEHLLFI) == 0x18, "GFDNEAHMEHE.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GFDNEAHMEHE, MPKAFEJFNKN) == 0x20, "GFDNEAHMEHE.MPKAFEJFNKN offset mismatch");
static_assert(offsetof(GFDNEAHMEHE, IGHAHBNLIJA) == 0x28, "GFDNEAHMEHE.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(GFDNEAHMEHE, GHDJKMOFAPI) == 0x30, "GFDNEAHMEHE.GHDJKMOFAPI offset mismatch");
UNITYSDK_DIAG_POP
