#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define DIBNPCGEPAC_DGHPBPAFJKM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE4CC70)
#define DIBNPCGEPAC_DGHPBPAFJKM_ENTER_OFFSET UNITYSDK_OFFSET(0x1FE524C0)
#define DIBNPCGEPAC_DGHPBPAFJKM_TICK_OFFSET UNITYSDK_OFFSET(0x1FE52710)
#define DIBNPCGEPAC_DGHPBPAFJKM_EXIT_OFFSET UNITYSDK_OFFSET(0x1FE52F20)
#define DIBNPCGEPAC_DGHPBPAFJKM_DBHFAFJKHPM_OFFSET UNITYSDK_OFFSET(0x1FE52F30)
#define DIBNPCGEPAC_DGHPBPAFJKM_KJEKACNGEPG_OFFSET UNITYSDK_OFFSET(0x1FE526E0)
#define DIBNPCGEPAC_DGHPBPAFJKM_GJAOHLLJMEJ_OFFSET UNITYSDK_OFFSET(0x1FE52B00)
#define DIBNPCGEPAC_DGHPBPAFJKM_AICKNPCEEOK_OFFSET UNITYSDK_OFFSET(0x1FE52E00)

namespace offsets {
struct DIBNPCGEPAC__DGHPBPAFJKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45741u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NODDCAJHNGO = 0x10u;
    static constexpr ::std::size_t kField_NJPAKFCFNHH = 0x18u;
    static constexpr ::std::size_t kField_FFAABGGCMEF = 0x19u;
    static constexpr ::std::size_t kField_DKJJOAODKDD = 0x1Cu;
    static constexpr ::std::size_t kField_DKMKJPKFJIA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE4CC70u;
    static constexpr ::std::uintptr_t kRva_Enter = 0x1FE524C0u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1FE52710u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Exit = 0x1FE52F20u;
    static constexpr int kSlot_Exit = 6;
    static constexpr ::std::uintptr_t kRva_DBHFAFJKHPM = 0x1FE52F30u;
    static constexpr ::std::uintptr_t kRva_KJEKACNGEPG = 0x1FE526E0u;
    static constexpr ::std::uintptr_t kRva_GJAOHLLJMEJ = 0x1FE52B00u;
    static constexpr ::std::uintptr_t kRva_AICKNPCEEOK = 0x1FE52E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIBNPCGEPAC__DGHPBPAFJKM_TypeDefinitionIndex = 45741u;
#pragma pack(push, 1)
class DIBNPCGEPAC__DGHPBPAFJKM : public ::Il2CppObject {
public:
    ::DABGOCJPFBI* NODDCAJHNGO; // 0x10
    ::System::Boolean NJPAKFCFNHH; // 0x18
    ::System::Boolean FFAABGGCMEF; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::UInt32 DKJJOAODKDD; // 0x1C
    ::System::DateTime DKMKJPKFJIA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OCOAGBCDNBC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE4CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OCOAGBCDNBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_DGHPBPAFJKM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCOAGBCDNBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_DGHPBPAFJKM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x1FE524C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::DIBNPCGEPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_DGHPBPAFJKM_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_DGHPBPAFJKM_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::DIBNPCGEPAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1FE52710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::DIBNPCGEPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_DGHPBPAFJKM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_DGHPBPAFJKM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::DIBNPCGEPAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0x1FE52F20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_DGHPBPAFJKM_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_DGHPBPAFJKM_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DBHFAFJKHPM = ::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*);
    struct Hook_DBHFAFJKHPM { static constexpr ::std::uintptr_t rva = 0x1FE52F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBHFAFJKHPM"; using Fn = Fn_DBHFAFJKHPM; };
    ::System::Void DBHFAFJKHPM(::DIBNPCGEPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_DGHPBPAFJKM_DBHFAFJKHPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_DGHPBPAFJKM_DBHFAFJKHPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJEKACNGEPG = ::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*);
    struct Hook_KJEKACNGEPG { static constexpr ::std::uintptr_t rva = 0x1FE526E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJEKACNGEPG"; using Fn = Fn_KJEKACNGEPG; };
    ::System::Void KJEKACNGEPG(::DIBNPCGEPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_DGHPBPAFJKM_KJEKACNGEPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_DGHPBPAFJKM_KJEKACNGEPG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJAOHLLJMEJ = ::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*);
    struct Hook_GJAOHLLJMEJ { static constexpr ::std::uintptr_t rva = 0x1FE52B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJAOHLLJMEJ"; using Fn = Fn_GJAOHLLJMEJ; };
    ::System::Void GJAOHLLJMEJ(::DIBNPCGEPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_DGHPBPAFJKM_GJAOHLLJMEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIBNPCGEPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_DGHPBPAFJKM_GJAOHLLJMEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AICKNPCEEOK = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_AICKNPCEEOK { static constexpr ::std::uintptr_t rva = 0x1FE52E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AICKNPCEEOK"; using Fn = Fn_AICKNPCEEOK; };
    ::System::UInt32 AICKNPCEEOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIBNPCGEPAC_DGHPBPAFJKM_AICKNPCEEOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIBNPCGEPAC_DGHPBPAFJKM_AICKNPCEEOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIBNPCGEPAC__DGHPBPAFJKM) == 0x28, "DIBNPCGEPAC__DGHPBPAFJKM size mismatch");
static_assert(offsetof(DIBNPCGEPAC__DGHPBPAFJKM, NODDCAJHNGO) == 0x10, "DIBNPCGEPAC__DGHPBPAFJKM.NODDCAJHNGO offset mismatch");
static_assert(offsetof(DIBNPCGEPAC__DGHPBPAFJKM, NJPAKFCFNHH) == 0x18, "DIBNPCGEPAC__DGHPBPAFJKM.NJPAKFCFNHH offset mismatch");
static_assert(offsetof(DIBNPCGEPAC__DGHPBPAFJKM, FFAABGGCMEF) == 0x19, "DIBNPCGEPAC__DGHPBPAFJKM.FFAABGGCMEF offset mismatch");
static_assert(offsetof(DIBNPCGEPAC__DGHPBPAFJKM, DKJJOAODKDD) == 0x1C, "DIBNPCGEPAC__DGHPBPAFJKM.DKJJOAODKDD offset mismatch");
static_assert(offsetof(DIBNPCGEPAC__DGHPBPAFJKM, DKMKJPKFJIA) == 0x20, "DIBNPCGEPAC__DGHPBPAFJKM.DKMKJPKFJIA offset mismatch");
UNITYSDK_DIAG_POP
