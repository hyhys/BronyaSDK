#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/al/ALNFHFDBDCH.h"

#define DNIIJGGBIHN_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDE1340)
#define DNIIJGGBIHN_GDNFNCJPDKD_OFFSET UNITYSDK_OFFSET(0x1FDE1310)
#define DNIIJGGBIHN_ILJANLIPIKB_OFFSET UNITYSDK_OFFSET(0x1FDE1320)
#define DNIIJGGBIHN_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x1FDE13A0)

namespace offsets {
struct DNIIJGGBIHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6295u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPGHHIJLLEI = 0x28u;
    static constexpr ::std::size_t kField_NDEAPGAEOPK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDE1340u;
    static constexpr ::std::uintptr_t kRva_GDNFNCJPDKD = 0x1FDE1310u;
    static constexpr int kSlot_GDNFNCJPDKD = 4;
    static constexpr ::std::uintptr_t kRva_ILJANLIPIKB = 0x1FDE1320u;
    static constexpr int kSlot_ILJANLIPIKB = 5;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x1FDE13A0u;
    static constexpr int kSlot_PAGKOAEOLKA = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNIIJGGBIHN_TypeDefinitionIndex = 6295u;
#pragma pack(push, 1)
class DNIIJGGBIHN : public ::ALNFHFDBDCH {
public:
    ::Il2CppArray<::System::Single>* BPGHHIJLLEI; // 0x28
    ::System::Single NDEAPGAEOPK; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::JBGMDJBCHFO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDE1340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Single a2, ::JBGMDJBCHFO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNIIJGGBIHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::JBGMDJBCHFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNIIJGGBIHN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GDNFNCJPDKD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GDNFNCJPDKD { static constexpr ::std::uintptr_t rva = 0x1FDE1310u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GDNFNCJPDKD"; using Fn = Fn_GDNFNCJPDKD; };
    ::System::Single GDNFNCJPDKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNIIJGGBIHN_GDNFNCJPDKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNIIJGGBIHN_GDNFNCJPDKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GDNFNCJPDKD() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ILJANLIPIKB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ILJANLIPIKB { static constexpr ::std::uintptr_t rva = 0x1FDE1320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ILJANLIPIKB"; using Fn = Fn_ILJANLIPIKB; };
    ::System::Void ILJANLIPIKB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNIIJGGBIHN_ILJANLIPIKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNIIJGGBIHN_ILJANLIPIKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ILJANLIPIKB(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Single*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x1FDE13A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, ::Il2CppArray<::System::Single>* a2, ::System::Single* a3, ::Il2CppArray<::System::Single>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNIIJGGBIHN_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Single*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNIIJGGBIHN_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1, ::Il2CppArray<::System::Single>* a2, ::System::Single* a3, ::Il2CppArray<::System::Single>* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNIIJGGBIHN) == 0x38, "DNIIJGGBIHN size mismatch");
static_assert(offsetof(DNIIJGGBIHN, BPGHHIJLLEI) == 0x28, "DNIIJGGBIHN.BPGHHIJLLEI offset mismatch");
static_assert(offsetof(DNIIJGGBIHN, NDEAPGAEOPK) == 0x30, "DNIIJGGBIHN.NDEAPGAEOPK offset mismatch");
UNITYSDK_DIAG_POP
