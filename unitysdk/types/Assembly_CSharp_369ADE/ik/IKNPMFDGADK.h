#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IKNPMFDGADK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE450B0)
#define IKNPMFDGADK_GET_CANSUBMIT_OFFSET UNITYSDK_OFFSET(0xBE44AE0)
#define IKNPMFDGADK_IAECDEILOHO_OFFSET UNITYSDK_OFFSET(0xBE44AF0)
#define IKNPMFDGADK_PGLJCNMNIJC_OFFSET UNITYSDK_OFFSET(0xBE44B30)
#define IKNPMFDGADK_ADD_HANDLESETEXITAFTERTRANSITION_OFFSET UNITYSDK_OFFSET(0xBE44BF0)
#define IKNPMFDGADK_REMOVE_HANDLESETEXITAFTERTRANSITION_OFFSET UNITYSDK_OFFSET(0xBE44C50)
#define IKNPMFDGADK_ADD_HANDLEHINTIMPROPERPLACEMENT_OFFSET UNITYSDK_OFFSET(0xBE44CB0)
#define IKNPMFDGADK_REMOVE_HANDLEHINTIMPROPERPLACEMENT_OFFSET UNITYSDK_OFFSET(0xBE44D10)
#define IKNPMFDGADK_ADD_HANDLEHINTATTRTRAITTARGETNOTMET_OFFSET UNITYSDK_OFFSET(0xBE44D70)
#define IKNPMFDGADK_REMOVE_HANDLEHINTATTRTRAITTARGETNOTMET_OFFSET UNITYSDK_OFFSET(0xBE44DD0)
#define IKNPMFDGADK_ADD_HANDLEHINTREQUIREDCONSTRAINTSNOTMET_OFFSET UNITYSDK_OFFSET(0xBE44E30)
#define IKNPMFDGADK_REMOVE_HANDLEHINTREQUIREDCONSTRAINTSNOTMET_OFFSET UNITYSDK_OFFSET(0xBE44E90)
#define IKNPMFDGADK_ADD_HANDLEDESELECT_OFFSET UNITYSDK_OFFSET(0xBE44EF0)
#define IKNPMFDGADK_REMOVE_HANDLEDESELECT_OFFSET UNITYSDK_OFFSET(0xBE44F50)
#define IKNPMFDGADK_ADD_HANDLEHINTASYMMETRICCELLS_OFFSET UNITYSDK_OFFSET(0xBE44FB0)
#define IKNPMFDGADK_REMOVE_HANDLEHINTASYMMETRICCELLS_OFFSET UNITYSDK_OFFSET(0xBE45030)
#define IKNPMFDGADK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE45200)
#define IKNPMFDGADK_LCJPNGKAALE_OFFSET UNITYSDK_OFFSET(0xBE45270)
#define IKNPMFDGADK_JHJGKPPCPIL_OFFSET UNITYSDK_OFFSET(0xBE452D0)
#define IKNPMFDGADK_PDDIIOBCENC_OFFSET UNITYSDK_OFFSET(0xBE454E0)
#define IKNPMFDGADK_DBBPEJCMDOG_OFFSET UNITYSDK_OFFSET(0xBE45470)
#define IKNPMFDGADK_DGMHADMFHMF_OFFSET UNITYSDK_OFFSET(0xBE45D50)
#define IKNPMFDGADK_GET_SUBMITCOMMAND_B_10_0_OFFSET UNITYSDK_OFFSET(0xBE46A70)
#define IKNPMFDGADK_SUBMIT_B_33_0_OFFSET UNITYSDK_OFFSET(0xBE46C00)

namespace offsets {
struct IKNPMFDGADK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84276u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HandleHintImproperPlacement = 0x10u;
    static constexpr ::std::size_t kField_u_u_CanSubmit_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_DIGPBKLALJE = 0x20u;
    static constexpr ::std::size_t kField_HandleHintAsymmetricCells = 0x28u;
    static constexpr ::std::size_t kField_HandleDeselect = 0x30u;
    static constexpr ::std::size_t kField_HandleHintRequiredConstraintsNotMet = 0x38u;
    static constexpr ::std::size_t kField_HandleSetExitAfterTransition = 0x40u;
    static constexpr ::std::size_t kField_HandleHintAttrTraitTargetNotMet = 0x48u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x50u;
    static constexpr ::std::size_t kField_JOKBAPFCJFM = 0x58u;
    static constexpr ::std::size_t kField_KAKBLCLNGAO = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE450B0u;
    static constexpr ::std::uintptr_t kRva_get_u_CanSubmit = 0xBE44AE0u;
    static constexpr ::std::uintptr_t kRva_IAECDEILOHO = 0xBE44AF0u;
    static constexpr ::std::uintptr_t kRva_PGLJCNMNIJC = 0xBE44B30u;
    static constexpr ::std::uintptr_t kRva_add_HandleSetExitAfterTransition = 0xBE44BF0u;
    static constexpr ::std::uintptr_t kRva_remove_HandleSetExitAfterTransition = 0xBE44C50u;
    static constexpr ::std::uintptr_t kRva_add_HandleHintImproperPlacement = 0xBE44CB0u;
    static constexpr ::std::uintptr_t kRva_remove_HandleHintImproperPlacement = 0xBE44D10u;
    static constexpr ::std::uintptr_t kRva_add_HandleHintAttrTraitTargetNotMet = 0xBE44D70u;
    static constexpr ::std::uintptr_t kRva_remove_HandleHintAttrTraitTargetNotMet = 0xBE44DD0u;
    static constexpr ::std::uintptr_t kRva_add_HandleHintRequiredConstraintsNotMet = 0xBE44E30u;
    static constexpr ::std::uintptr_t kRva_remove_HandleHintRequiredConstraintsNotMet = 0xBE44E90u;
    static constexpr ::std::uintptr_t kRva_add_HandleDeselect = 0xBE44EF0u;
    static constexpr ::std::uintptr_t kRva_remove_HandleDeselect = 0xBE44F50u;
    static constexpr ::std::uintptr_t kRva_add_HandleHintAsymmetricCells = 0xBE44FB0u;
    static constexpr ::std::uintptr_t kRva_remove_HandleHintAsymmetricCells = 0xBE45030u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE45200u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LCJPNGKAALE = 0xBE45270u;
    static constexpr ::std::uintptr_t kRva_JHJGKPPCPIL = 0xBE452D0u;
    static constexpr ::std::uintptr_t kRva_PDDIIOBCENC = 0xBE454E0u;
    static constexpr ::std::uintptr_t kRva_DBBPEJCMDOG = 0xBE45470u;
    static constexpr ::std::uintptr_t kRva_DGMHADMFHMF = 0xBE45D50u;
    static constexpr ::std::uintptr_t kRva__get_SubmitCommand_b_u_10_0 = 0xBE46A70u;
    static constexpr ::std::uintptr_t kRva_u_u_Submit_b_u_33_0 = 0xBE46C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKNPMFDGADK_TypeDefinitionIndex = 84276u;
#pragma pack(push, 1)
class IKNPMFDGADK : public ::Il2CppObject {
public:
    using OGJNEEBCMJO = ::IKNPMFDGADK__OGJNEEBCMJO;
    ::System::Action* HandleHintImproperPlacement; // 0x10
    ::Il2CppObject* u_u_CanSubmit_k_u_BackingField; // 0x18
    ::CEEGMMCFCBG* DIGPBKLALJE; // 0x20
    ::Il2CppObject* HandleHintAsymmetricCells; // 0x28
    ::System::Action* HandleDeselect; // 0x30
    ::System::Action* HandleHintRequiredConstraintsNotMet; // 0x38
    ::Il2CppObject* HandleSetExitAfterTransition; // 0x40
    ::System::Action* HandleHintAttrTraitTargetNotMet; // 0x48
    ::BOJOBHMEEIH* GJALMBBNNOF; // 0x50
    ::CCEIJBFAOAI* JOKBAPFCJFM; // 0x58
    ::AAFIACIMMHE* KAKBLCLNGAO; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CCEIJBFAOAI*, ::AAFIACIMMHE*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE450B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CCEIJBFAOAI* a1, ::AAFIACIMMHE* a2, ::OBJANKHLNGO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCEIJBFAOAI*, ::AAFIACIMMHE*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_u_CanSubmit = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CanSubmit { static constexpr ::std::uintptr_t rva = 0xBE44AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CanSubmit"; using Fn = Fn_get_u_CanSubmit; };
    ::Il2CppObject* get_u_CanSubmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_GET_CANSUBMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_GET_CANSUBMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAECDEILOHO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IAECDEILOHO { static constexpr ::std::uintptr_t rva = 0xBE44AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAECDEILOHO"; using Fn = Fn_IAECDEILOHO; };
    ::Il2CppObject* IAECDEILOHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_IAECDEILOHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_IAECDEILOHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGLJCNMNIJC = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_PGLJCNMNIJC { static constexpr ::std::uintptr_t rva = 0xBE44B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGLJCNMNIJC"; using Fn = Fn_PGLJCNMNIJC; };
    ::CEEGMMCFCBG* PGLJCNMNIJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_PGLJCNMNIJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_PGLJCNMNIJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_HandleSetExitAfterTransition = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_HandleSetExitAfterTransition { static constexpr ::std::uintptr_t rva = 0xBE44BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_HandleSetExitAfterTransition"; using Fn = Fn_add_HandleSetExitAfterTransition; };
    ::System::Void add_HandleSetExitAfterTransition(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_ADD_HANDLESETEXITAFTERTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_ADD_HANDLESETEXITAFTERTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_HandleSetExitAfterTransition = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_HandleSetExitAfterTransition { static constexpr ::std::uintptr_t rva = 0xBE44C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_HandleSetExitAfterTransition"; using Fn = Fn_remove_HandleSetExitAfterTransition; };
    ::System::Void remove_HandleSetExitAfterTransition(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_REMOVE_HANDLESETEXITAFTERTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_REMOVE_HANDLESETEXITAFTERTRANSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_HandleHintImproperPlacement = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_HandleHintImproperPlacement { static constexpr ::std::uintptr_t rva = 0xBE44CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_HandleHintImproperPlacement"; using Fn = Fn_add_HandleHintImproperPlacement; };
    ::System::Void add_HandleHintImproperPlacement(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_ADD_HANDLEHINTIMPROPERPLACEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_ADD_HANDLEHINTIMPROPERPLACEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_HandleHintImproperPlacement = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_HandleHintImproperPlacement { static constexpr ::std::uintptr_t rva = 0xBE44D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_HandleHintImproperPlacement"; using Fn = Fn_remove_HandleHintImproperPlacement; };
    ::System::Void remove_HandleHintImproperPlacement(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_REMOVE_HANDLEHINTIMPROPERPLACEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_REMOVE_HANDLEHINTIMPROPERPLACEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_HandleHintAttrTraitTargetNotMet = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_HandleHintAttrTraitTargetNotMet { static constexpr ::std::uintptr_t rva = 0xBE44D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_HandleHintAttrTraitTargetNotMet"; using Fn = Fn_add_HandleHintAttrTraitTargetNotMet; };
    ::System::Void add_HandleHintAttrTraitTargetNotMet(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_ADD_HANDLEHINTATTRTRAITTARGETNOTMET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_ADD_HANDLEHINTATTRTRAITTARGETNOTMET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_HandleHintAttrTraitTargetNotMet = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_HandleHintAttrTraitTargetNotMet { static constexpr ::std::uintptr_t rva = 0xBE44DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_HandleHintAttrTraitTargetNotMet"; using Fn = Fn_remove_HandleHintAttrTraitTargetNotMet; };
    ::System::Void remove_HandleHintAttrTraitTargetNotMet(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_REMOVE_HANDLEHINTATTRTRAITTARGETNOTMET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_REMOVE_HANDLEHINTATTRTRAITTARGETNOTMET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_HandleHintRequiredConstraintsNotMet = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_HandleHintRequiredConstraintsNotMet { static constexpr ::std::uintptr_t rva = 0xBE44E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_HandleHintRequiredConstraintsNotMet"; using Fn = Fn_add_HandleHintRequiredConstraintsNotMet; };
    ::System::Void add_HandleHintRequiredConstraintsNotMet(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_ADD_HANDLEHINTREQUIREDCONSTRAINTSNOTMET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_ADD_HANDLEHINTREQUIREDCONSTRAINTSNOTMET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_HandleHintRequiredConstraintsNotMet = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_HandleHintRequiredConstraintsNotMet { static constexpr ::std::uintptr_t rva = 0xBE44E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_HandleHintRequiredConstraintsNotMet"; using Fn = Fn_remove_HandleHintRequiredConstraintsNotMet; };
    ::System::Void remove_HandleHintRequiredConstraintsNotMet(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_REMOVE_HANDLEHINTREQUIREDCONSTRAINTSNOTMET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_REMOVE_HANDLEHINTREQUIREDCONSTRAINTSNOTMET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_HandleDeselect = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_HandleDeselect { static constexpr ::std::uintptr_t rva = 0xBE44EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_HandleDeselect"; using Fn = Fn_add_HandleDeselect; };
    ::System::Void add_HandleDeselect(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_ADD_HANDLEDESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_ADD_HANDLEDESELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_HandleDeselect = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_HandleDeselect { static constexpr ::std::uintptr_t rva = 0xBE44F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_HandleDeselect"; using Fn = Fn_remove_HandleDeselect; };
    ::System::Void remove_HandleDeselect(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_REMOVE_HANDLEDESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_REMOVE_HANDLEDESELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_HandleHintAsymmetricCells = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_HandleHintAsymmetricCells { static constexpr ::std::uintptr_t rva = 0xBE44FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_HandleHintAsymmetricCells"; using Fn = Fn_add_HandleHintAsymmetricCells; };
    ::System::Void add_HandleHintAsymmetricCells(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_ADD_HANDLEHINTASYMMETRICCELLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_ADD_HANDLEHINTASYMMETRICCELLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_HandleHintAsymmetricCells = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_HandleHintAsymmetricCells { static constexpr ::std::uintptr_t rva = 0xBE45030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_HandleHintAsymmetricCells"; using Fn = Fn_remove_HandleHintAsymmetricCells; };
    ::System::Void remove_HandleHintAsymmetricCells(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_REMOVE_HANDLEHINTASYMMETRICCELLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_REMOVE_HANDLEHINTASYMMETRICCELLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE45200u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LCJPNGKAALE = ::System::Void (*)(void*, ::Il2CppObject*, ::IKNPMFDGADK__OGJNEEBCMJO*, const ::MethodInfo*);
    struct Hook_LCJPNGKAALE { static constexpr ::std::uintptr_t rva = 0xBE45270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJPNGKAALE"; using Fn = Fn_LCJPNGKAALE; };
    ::System::Void LCJPNGKAALE(::Il2CppObject* a1, ::IKNPMFDGADK__OGJNEEBCMJO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_LCJPNGKAALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::IKNPMFDGADK__OGJNEEBCMJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_LCJPNGKAALE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JHJGKPPCPIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHJGKPPCPIL { static constexpr ::std::uintptr_t rva = 0xBE452D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHJGKPPCPIL"; using Fn = Fn_JHJGKPPCPIL; };
    ::System::Void JHJGKPPCPIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_JHJGKPPCPIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_JHJGKPPCPIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDDIIOBCENC = ::AKMFECNJFBG* (*)(void*, const ::MethodInfo*);
    struct Hook_PDDIIOBCENC { static constexpr ::std::uintptr_t rva = 0xBE454E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDDIIOBCENC"; using Fn = Fn_PDDIIOBCENC; };
    ::AKMFECNJFBG* PDDIIOBCENC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_PDDIIOBCENC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKMFECNJFBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_PDDIIOBCENC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBBPEJCMDOG = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DBBPEJCMDOG { static constexpr ::std::uintptr_t rva = 0xBE45470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBBPEJCMDOG"; using Fn = Fn_DBBPEJCMDOG; };
    ::System::Void DBBPEJCMDOG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_DBBPEJCMDOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_DBBPEJCMDOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGMHADMFHMF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DGMHADMFHMF { static constexpr ::std::uintptr_t rva = 0xBE45D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGMHADMFHMF"; using Fn = Fn_DGMHADMFHMF; };
    ::System::Boolean DGMHADMFHMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_DGMHADMFHMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_DGMHADMFHMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_SubmitCommand_b_u_10_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_SubmitCommand_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xBE46A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SubmitCommand>b__10_0"; using Fn = Fn__get_SubmitCommand_b_u_10_0; };
    ::System::Void _get_SubmitCommand_b_u_10_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_GET_SUBMITCOMMAND_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_GET_SUBMITCOMMAND_B_10_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Submit_b_u_33_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_Submit_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0xBE46C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Submit>b__33_0"; using Fn = Fn_u_u_Submit_b_u_33_0; };
    ::System::Void u_u_Submit_b_u_33_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKNPMFDGADK_SUBMIT_B_33_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKNPMFDGADK_SUBMIT_B_33_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKNPMFDGADK) == 0x68, "IKNPMFDGADK size mismatch");
static_assert(offsetof(IKNPMFDGADK, HandleHintImproperPlacement) == 0x10, "IKNPMFDGADK.HandleHintImproperPlacement offset mismatch");
static_assert(offsetof(IKNPMFDGADK, u_u_CanSubmit_k_u_BackingField) == 0x18, "IKNPMFDGADK.u_u_CanSubmit_k_u_BackingField offset mismatch");
static_assert(offsetof(IKNPMFDGADK, DIGPBKLALJE) == 0x20, "IKNPMFDGADK.DIGPBKLALJE offset mismatch");
static_assert(offsetof(IKNPMFDGADK, HandleHintAsymmetricCells) == 0x28, "IKNPMFDGADK.HandleHintAsymmetricCells offset mismatch");
static_assert(offsetof(IKNPMFDGADK, HandleDeselect) == 0x30, "IKNPMFDGADK.HandleDeselect offset mismatch");
static_assert(offsetof(IKNPMFDGADK, HandleHintRequiredConstraintsNotMet) == 0x38, "IKNPMFDGADK.HandleHintRequiredConstraintsNotMet offset mismatch");
static_assert(offsetof(IKNPMFDGADK, HandleSetExitAfterTransition) == 0x40, "IKNPMFDGADK.HandleSetExitAfterTransition offset mismatch");
static_assert(offsetof(IKNPMFDGADK, HandleHintAttrTraitTargetNotMet) == 0x48, "IKNPMFDGADK.HandleHintAttrTraitTargetNotMet offset mismatch");
static_assert(offsetof(IKNPMFDGADK, GJALMBBNNOF) == 0x50, "IKNPMFDGADK.GJALMBBNNOF offset mismatch");
static_assert(offsetof(IKNPMFDGADK, JOKBAPFCJFM) == 0x58, "IKNPMFDGADK.JOKBAPFCJFM offset mismatch");
static_assert(offsetof(IKNPMFDGADK, KAKBLCLNGAO) == 0x60, "IKNPMFDGADK.KAKBLCLNGAO offset mismatch");
UNITYSDK_DIAG_POP
