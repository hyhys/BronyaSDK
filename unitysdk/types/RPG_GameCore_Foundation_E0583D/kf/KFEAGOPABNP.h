#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/al/ALNFHFDBDCH.h"

#define KFEAGOPABNP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE14310)
#define KFEAGOPABNP_GDNFNCJPDKD_OFFSET UNITYSDK_OFFSET(0x1FE142D0)
#define KFEAGOPABNP_ILJANLIPIKB_OFFSET UNITYSDK_OFFSET(0x1FE142E0)
#define KFEAGOPABNP_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1FE143D0)

namespace offsets {
struct KFEAGOPABNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6296u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDIGODBMPJJ = 0x28u;
    static constexpr ::std::size_t kField_OHJIHLKPGEB = 0x30u;
    static constexpr ::std::size_t kField_BNEOJNKNHDG = 0x38u;
    static constexpr ::std::size_t kField_AFBJJJBHANK = 0x40u;
    static constexpr ::std::size_t kField_BPGHHIJLLEI = 0x48u;
    static constexpr ::std::size_t kField_NDEAPGAEOPK = 0x50u;
    static constexpr ::std::size_t kField_BNMJMAIKOAA = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE14310u;
    static constexpr ::std::uintptr_t kRva_GDNFNCJPDKD = 0x1FE142D0u;
    static constexpr int kSlot_GDNFNCJPDKD = 4;
    static constexpr ::std::uintptr_t kRva_ILJANLIPIKB = 0x1FE142E0u;
    static constexpr int kSlot_ILJANLIPIKB = 5;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1FE143D0u;
    static constexpr int kSlot_PAGKOAEOLKA = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFEAGOPABNP_TypeDefinitionIndex = 6296u;
#pragma pack(push, 1)
class KFEAGOPABNP : public ::ALNFHFDBDCH {
public:
    ::Il2CppArray<::System::Single>* GDIGODBMPJJ; // 0x28
    ::Il2CppArray<::System::Single>* OHJIHLKPGEB; // 0x30
    ::Il2CppArray<::System::Single>* BNEOJNKNHDG; // 0x38
    ::Il2CppArray<::System::Single>* AFBJJJBHANK; // 0x40
    ::Il2CppArray<::System::Single>* BPGHHIJLLEI; // 0x48
    ::System::Single NDEAPGAEOPK; // 0x50
    ::System::Single BNMJMAIKOAA; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::JBGMDJBCHFO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE14310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Single a2, ::JBGMDJBCHFO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEAGOPABNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::JBGMDJBCHFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEAGOPABNP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GDNFNCJPDKD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GDNFNCJPDKD { static constexpr ::std::uintptr_t rva = 0x1FE142D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GDNFNCJPDKD"; using Fn = Fn_GDNFNCJPDKD; };
    ::System::Single GDNFNCJPDKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEAGOPABNP_GDNFNCJPDKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEAGOPABNP_GDNFNCJPDKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GDNFNCJPDKD() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ILJANLIPIKB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ILJANLIPIKB { static constexpr ::std::uintptr_t rva = 0x1FE142E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ILJANLIPIKB"; using Fn = Fn_ILJANLIPIKB; };
    ::System::Void ILJANLIPIKB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEAGOPABNP_ILJANLIPIKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEAGOPABNP_ILJANLIPIKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ILJANLIPIKB(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Single*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1FE143D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, ::Il2CppArray<::System::Single>* a2, ::System::Single* a3, ::Il2CppArray<::System::Single>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFEAGOPABNP_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Single*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFEAGOPABNP_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1, ::Il2CppArray<::System::Single>* a2, ::System::Single* a3, ::Il2CppArray<::System::Single>* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFEAGOPABNP) == 0x58, "KFEAGOPABNP size mismatch");
static_assert(offsetof(KFEAGOPABNP, GDIGODBMPJJ) == 0x28, "KFEAGOPABNP.GDIGODBMPJJ offset mismatch");
static_assert(offsetof(KFEAGOPABNP, OHJIHLKPGEB) == 0x30, "KFEAGOPABNP.OHJIHLKPGEB offset mismatch");
static_assert(offsetof(KFEAGOPABNP, BNEOJNKNHDG) == 0x38, "KFEAGOPABNP.BNEOJNKNHDG offset mismatch");
static_assert(offsetof(KFEAGOPABNP, AFBJJJBHANK) == 0x40, "KFEAGOPABNP.AFBJJJBHANK offset mismatch");
static_assert(offsetof(KFEAGOPABNP, BPGHHIJLLEI) == 0x48, "KFEAGOPABNP.BPGHHIJLLEI offset mismatch");
static_assert(offsetof(KFEAGOPABNP, NDEAPGAEOPK) == 0x50, "KFEAGOPABNP.NDEAPGAEOPK offset mismatch");
static_assert(offsetof(KFEAGOPABNP, BNMJMAIKOAA) == 0x54, "KFEAGOPABNP.BNMJMAIKOAA offset mismatch");
UNITYSDK_DIAG_POP
