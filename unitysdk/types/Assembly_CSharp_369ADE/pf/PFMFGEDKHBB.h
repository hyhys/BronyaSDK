#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFMFGEDKHBB_CTOR_OFFSET UNITYSDK_OFFSET(0xD34C170)
#define PFMFGEDKHBB_ADD_AGENDACOMPLETED_OFFSET UNITYSDK_OFFSET(0xD34C0B0)
#define PFMFGEDKHBB_REMOVE_AGENDACOMPLETED_OFFSET UNITYSDK_OFFSET(0xD34C110)
#define PFMFGEDKHBB_ANELIPPLCFA_OFFSET UNITYSDK_OFFSET(0xD34C180)
#define PFMFGEDKHBB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD34C3F0)
#define PFMFGEDKHBB_AHBODANBDFK_OFFSET UNITYSDK_OFFSET(0xD34C510)

namespace offsets {
struct PFMFGEDKHBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87404u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AgendaCompleted = 0x10u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x18u;
    static constexpr ::std::size_t kField_CEAAMGFCOLP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD34C170u;
    static constexpr ::std::uintptr_t kRva_add_AgendaCompleted = 0xD34C0B0u;
    static constexpr int kSlot_add_AgendaCompleted = 5;
    static constexpr ::std::uintptr_t kRva_remove_AgendaCompleted = 0xD34C110u;
    static constexpr int kSlot_remove_AgendaCompleted = 6;
    static constexpr ::std::uintptr_t kRva_ANELIPPLCFA = 0xD34C180u;
    static constexpr int kSlot_ANELIPPLCFA = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD34C3F0u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_AHBODANBDFK = 0xD34C510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFMFGEDKHBB_TypeDefinitionIndex = 87404u;
#pragma pack(push, 1)
class PFMFGEDKHBB : public ::Il2CppObject {
public:
    ::Il2CppObject* AgendaCompleted; // 0x10
    ::JLJMMKPGDGH* MJHHLOPFDNK; // 0x18
    ::AJPBKMBIGNC* CEAAMGFCOLP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JLJMMKPGDGH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD34C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JLJMMKPGDGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFMFGEDKHBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JLJMMKPGDGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFMFGEDKHBB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_AgendaCompleted = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_AgendaCompleted { static constexpr ::std::uintptr_t rva = 0xD34C0B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "add_AgendaCompleted"; using Fn = Fn_add_AgendaCompleted; };
    ::System::Void add_AgendaCompleted(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFMFGEDKHBB_ADD_AGENDACOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFMFGEDKHBB_ADD_AGENDACOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_AgendaCompleted(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_remove_AgendaCompleted = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_AgendaCompleted { static constexpr ::std::uintptr_t rva = 0xD34C110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "remove_AgendaCompleted"; using Fn = Fn_remove_AgendaCompleted; };
    ::System::Void remove_AgendaCompleted(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFMFGEDKHBB_REMOVE_AGENDACOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFMFGEDKHBB_REMOVE_AGENDACOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_AgendaCompleted(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ANELIPPLCFA = ::System::Void (*)(void*, ::AJPBKMBIGNC*, const ::MethodInfo*);
    struct Hook_ANELIPPLCFA { static constexpr ::std::uintptr_t rva = 0xD34C180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ANELIPPLCFA"; using Fn = Fn_ANELIPPLCFA; };
    ::System::Void ANELIPPLCFA(::AJPBKMBIGNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFMFGEDKHBB_ANELIPPLCFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJPBKMBIGNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFMFGEDKHBB_ANELIPPLCFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ANELIPPLCFA(::AJPBKMBIGNC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD34C3F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFMFGEDKHBB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFMFGEDKHBB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AHBODANBDFK = ::System::Void (*)(void*, ::KHKFODPFGEA*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_AHBODANBDFK { static constexpr ::std::uintptr_t rva = 0xD34C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHBODANBDFK"; using Fn = Fn_AHBODANBDFK; };
    ::System::Void AHBODANBDFK(::KHKFODPFGEA* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFMFGEDKHBB_AHBODANBDFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHKFODPFGEA*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFMFGEDKHBB_AHBODANBDFK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFMFGEDKHBB) == 0x28, "PFMFGEDKHBB size mismatch");
static_assert(offsetof(PFMFGEDKHBB, AgendaCompleted) == 0x10, "PFMFGEDKHBB.AgendaCompleted offset mismatch");
static_assert(offsetof(PFMFGEDKHBB, MJHHLOPFDNK) == 0x18, "PFMFGEDKHBB.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(PFMFGEDKHBB, CEAAMGFCOLP) == 0x20, "PFMFGEDKHBB.CEAAMGFCOLP offset mismatch");
UNITYSDK_DIAG_POP
