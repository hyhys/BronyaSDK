#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IAMCCGHEIJK_FLGOOLIEBNC_CTOR_OFFSET UNITYSDK_OFFSET(0x17907790)
#define IAMCCGHEIJK_FLGOOLIEBNC_ENTER_OFFSET UNITYSDK_OFFSET(0x179092F0)
#define IAMCCGHEIJK_FLGOOLIEBNC_TICK_OFFSET UNITYSDK_OFFSET(0x17909650)
#define IAMCCGHEIJK_FLGOOLIEBNC_EXIT_OFFSET UNITYSDK_OFFSET(0x17909BD0)
#define IAMCCGHEIJK_FLGOOLIEBNC_KIALBGHMMDC_OFFSET UNITYSDK_OFFSET(0x17909B40)

namespace offsets {
struct IAMCCGHEIJK__FLGOOLIEBNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64878u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFFCKACBEGK = 0x10u;
    static constexpr ::std::size_t kField_JGJMFOCIEAM = 0x18u;
    static constexpr ::std::size_t kField_PJBGKDHJBDA = 0x20u;
    static constexpr ::std::size_t kField_KNPEICCHBGJ = 0x28u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x30u;
    static constexpr ::std::size_t kField_GNOEGILFEMD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17907790u;
    static constexpr ::std::uintptr_t kRva_Enter = 0x179092F0u;
    static constexpr int kSlot_Enter = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17909650u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_Exit = 0x17909BD0u;
    static constexpr int kSlot_Exit = 6;
    static constexpr ::std::uintptr_t kRva_KIALBGHMMDC = 0x17909B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAMCCGHEIJK__FLGOOLIEBNC_TypeDefinitionIndex = 64878u;
#pragma pack(push, 1)
class IAMCCGHEIJK__FLGOOLIEBNC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::MJCABDDEGOE__MeasureAction, ::OBMAPDEEEBC*>* LFFCKACBEGK; // 0x10
    ::MJCABDDEGOE* JGJMFOCIEAM; // 0x18
    ::BNLKJLFCLOI* PJBGKDHJBDA; // 0x20
    ::MDHABEDMBPM* KNPEICCHBGJ; // 0x28
    ::IAMCCGHEIJK* CFKHNPGEAJA; // 0x30
    ::MJCABDDEGOE__JHGCBELDLKB* GNOEGILFEMD; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17907790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_FLGOOLIEBNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_FLGOOLIEBNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Enter = ::System::Void (*)(void*, ::IAMCCGHEIJK*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x179092F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Void Enter(::IAMCCGHEIJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_FLGOOLIEBNC_ENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAMCCGHEIJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_FLGOOLIEBNC_ENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Enter(::IAMCCGHEIJK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::IAMCCGHEIJK*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17909650u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::IAMCCGHEIJK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_FLGOOLIEBNC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAMCCGHEIJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_FLGOOLIEBNC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::IAMCCGHEIJK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0x17909BD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_FLGOOLIEBNC_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_FLGOOLIEBNC_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KIALBGHMMDC = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KIALBGHMMDC { static constexpr ::std::uintptr_t rva = 0x17909B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIALBGHMMDC"; using Fn = Fn_KIALBGHMMDC; };
    ::System::Boolean KIALBGHMMDC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAMCCGHEIJK_FLGOOLIEBNC_KIALBGHMMDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAMCCGHEIJK_FLGOOLIEBNC_KIALBGHMMDC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAMCCGHEIJK__FLGOOLIEBNC) == 0x40, "IAMCCGHEIJK__FLGOOLIEBNC size mismatch");
static_assert(offsetof(IAMCCGHEIJK__FLGOOLIEBNC, LFFCKACBEGK) == 0x10, "IAMCCGHEIJK__FLGOOLIEBNC.LFFCKACBEGK offset mismatch");
static_assert(offsetof(IAMCCGHEIJK__FLGOOLIEBNC, JGJMFOCIEAM) == 0x18, "IAMCCGHEIJK__FLGOOLIEBNC.JGJMFOCIEAM offset mismatch");
static_assert(offsetof(IAMCCGHEIJK__FLGOOLIEBNC, PJBGKDHJBDA) == 0x20, "IAMCCGHEIJK__FLGOOLIEBNC.PJBGKDHJBDA offset mismatch");
static_assert(offsetof(IAMCCGHEIJK__FLGOOLIEBNC, KNPEICCHBGJ) == 0x28, "IAMCCGHEIJK__FLGOOLIEBNC.KNPEICCHBGJ offset mismatch");
static_assert(offsetof(IAMCCGHEIJK__FLGOOLIEBNC, CFKHNPGEAJA) == 0x30, "IAMCCGHEIJK__FLGOOLIEBNC.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(IAMCCGHEIJK__FLGOOLIEBNC, GNOEGILFEMD) == 0x38, "IAMCCGHEIJK__FLGOOLIEBNC.GNOEGILFEMD offset mismatch");
UNITYSDK_DIAG_POP
