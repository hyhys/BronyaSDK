#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define EPLMOIMGMIH_CTOR_OFFSET UNITYSDK_OFFSET(0x16FC4FB0)
#define EPLMOIMGMIH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16FC4FC0)
#define EPLMOIMGMIH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16FC5050)
#define EPLMOIMGMIH_BBIKDGNCJKH_OFFSET UNITYSDK_OFFSET(0x16FC50D0)
#define EPLMOIMGMIH_BFDNHPDIJLH_OFFSET UNITYSDK_OFFSET(0x16FC5270)
#define EPLMOIMGMIH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16FC54D0)
#define EPLMOIMGMIH_TICK_OFFSET UNITYSDK_OFFSET(0x16FC5520)
#define EPLMOIMGMIH_DOKOMMCBAIH_OFFSET UNITYSDK_OFFSET(0x16FC5580)

namespace offsets {
struct EPLMOIMGMIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61080u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKLLAOPMOG = 0x18u;
    static constexpr ::std::size_t kField_PJHNKKIDLBE = 0x20u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FC4FB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16FC4FC0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16FC5050u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_BBIKDGNCJKH = 0x16FC50D0u;
    static constexpr ::std::uintptr_t kRva_BFDNHPDIJLH = 0x16FC5270u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16FC54D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16FC5520u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DOKOMMCBAIH = 0x16FC5580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPLMOIMGMIH_TypeDefinitionIndex = 61080u;
#pragma pack(push, 1)
class EPLMOIMGMIH : public ::GELIALJDFBL {
public:
    using u_u_c_u_DisplayClass4_0 = ::EPLMOIMGMIH__u_u_c_u_DisplayClass4_0;
    ::Il2CppArray<::System::Int32>* CFKLLAOPMOG; // 0x18
    ::KDJNAAOFMMJ* PJHNKKIDLBE; // 0x20
    ::RPG::Client::ConfirmDialogContext* OGOFNHAGOPO; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FC4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TaskConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLMOIMGMIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLMOIMGMIH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16FC4FC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLMOIMGMIH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLMOIMGMIH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16FC5050u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLMOIMGMIH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLMOIMGMIH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BBIKDGNCJKH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BBIKDGNCJKH { static constexpr ::std::uintptr_t rva = 0x16FC50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBIKDGNCJKH"; using Fn = Fn_BBIKDGNCJKH; };
    ::System::Void BBIKDGNCJKH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLMOIMGMIH_BBIKDGNCJKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLMOIMGMIH_BBIKDGNCJKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFDNHPDIJLH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BFDNHPDIJLH { static constexpr ::std::uintptr_t rva = 0x16FC5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFDNHPDIJLH"; using Fn = Fn_BFDNHPDIJLH; };
    ::System::Void BFDNHPDIJLH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLMOIMGMIH_BFDNHPDIJLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLMOIMGMIH_BFDNHPDIJLH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16FC54D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLMOIMGMIH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLMOIMGMIH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16FC5520u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLMOIMGMIH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLMOIMGMIH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DOKOMMCBAIH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DOKOMMCBAIH { static constexpr ::std::uintptr_t rva = 0x16FC5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOKOMMCBAIH"; using Fn = Fn_DOKOMMCBAIH; };
    ::System::Void DOKOMMCBAIH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPLMOIMGMIH_DOKOMMCBAIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPLMOIMGMIH_DOKOMMCBAIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPLMOIMGMIH) == 0x38, "EPLMOIMGMIH size mismatch");
static_assert(offsetof(EPLMOIMGMIH, CFKLLAOPMOG) == 0x18, "EPLMOIMGMIH.CFKLLAOPMOG offset mismatch");
static_assert(offsetof(EPLMOIMGMIH, PJHNKKIDLBE) == 0x20, "EPLMOIMGMIH.PJHNKKIDLBE offset mismatch");
static_assert(offsetof(EPLMOIMGMIH, OGOFNHAGOPO) == 0x28, "EPLMOIMGMIH.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(EPLMOIMGMIH, DDDNLILNMKA) == 0x30, "EPLMOIMGMIH.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
