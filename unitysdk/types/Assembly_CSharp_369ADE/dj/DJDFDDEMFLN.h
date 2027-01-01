#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DJDFDDEMFLN_CTOR_OFFSET UNITYSDK_OFFSET(0x11017930)
#define DJDFDDEMFLN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11017940)
#define DJDFDDEMFLN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x11017A00)
#define DJDFDDEMFLN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x11017E20)
#define DJDFDDEMFLN_TICK_OFFSET UNITYSDK_OFFSET(0x11017E70)
#define DJDFDDEMFLN_DFMMCLPHDAN_OFFSET UNITYSDK_OFFSET(0x11017ED0)
#define DJDFDDEMFLN_CLIPLDCFECE_OFFSET UNITYSDK_OFFSET(0x110180B0)
#define DJDFDDEMFLN_INJBACFLODG_OFFSET UNITYSDK_OFFSET(0x11017BF0)
#define DJDFDDEMFLN_CLAHHFDEOCO_OFFSET UNITYSDK_OFFSET(0x110181D0)

namespace offsets {
struct DJDFDDEMFLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61206u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNHMLOHFJMP = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_PPIGLCIEIIM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11017930u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x11017940u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x11017A00u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x11017E20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x11017E70u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DFMMCLPHDAN = 0x11017ED0u;
    static constexpr ::std::uintptr_t kRva_CLIPLDCFECE = 0x110180B0u;
    static constexpr ::std::uintptr_t kRva_INJBACFLODG = 0x11017BF0u;
    static constexpr ::std::uintptr_t kRva_CLAHHFDEOCO = 0x110181D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJDFDDEMFLN_TypeDefinitionIndex = 61206u;
#pragma pack(push, 1)
class DJDFDDEMFLN : public ::GELIALJDFBL {
public:
    ::KKIJDPKIIKL* FNHMLOHFJMP; // 0x18
    ::RPG::GameCore::TriggerTutorial* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::Boolean PPIGLCIEIIM; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerTutorial*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11017930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerTutorial* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDFDDEMFLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerTutorial*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDFDDEMFLN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x11017940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDFDDEMFLN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDFDDEMFLN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x11017A00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDFDDEMFLN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDFDDEMFLN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x11017E20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDFDDEMFLN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDFDDEMFLN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x11017E70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDFDDEMFLN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDFDDEMFLN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DFMMCLPHDAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFMMCLPHDAN { static constexpr ::std::uintptr_t rva = 0x11017ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFMMCLPHDAN"; using Fn = Fn_DFMMCLPHDAN; };
    ::System::Void DFMMCLPHDAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDFDDEMFLN_DFMMCLPHDAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDFDDEMFLN_DFMMCLPHDAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLIPLDCFECE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CLIPLDCFECE { static constexpr ::std::uintptr_t rva = 0x110180B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLIPLDCFECE"; using Fn = Fn_CLIPLDCFECE; };
    ::System::Void CLIPLDCFECE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDFDDEMFLN_CLIPLDCFECE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDFDDEMFLN_CLIPLDCFECE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INJBACFLODG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_INJBACFLODG { static constexpr ::std::uintptr_t rva = 0x11017BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INJBACFLODG"; using Fn = Fn_INJBACFLODG; };
    ::System::Boolean INJBACFLODG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDFDDEMFLN_INJBACFLODG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDFDDEMFLN_INJBACFLODG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CLAHHFDEOCO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CLAHHFDEOCO { static constexpr ::std::uintptr_t rva = 0x110181D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLAHHFDEOCO"; using Fn = Fn_CLAHHFDEOCO; };
    ::System::Void CLAHHFDEOCO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJDFDDEMFLN_CLAHHFDEOCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJDFDDEMFLN_CLAHHFDEOCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJDFDDEMFLN) == 0x38, "DJDFDDEMFLN size mismatch");
static_assert(offsetof(DJDFDDEMFLN, FNHMLOHFJMP) == 0x18, "DJDFDDEMFLN.FNHMLOHFJMP offset mismatch");
static_assert(offsetof(DJDFDDEMFLN, OFKGLJOAMLD) == 0x20, "DJDFDDEMFLN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DJDFDDEMFLN, DDDNLILNMKA) == 0x28, "DJDFDDEMFLN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DJDFDDEMFLN, PPIGLCIEIIM) == 0x30, "DJDFDDEMFLN.PPIGLCIEIIM offset mismatch");
UNITYSDK_DIAG_POP
