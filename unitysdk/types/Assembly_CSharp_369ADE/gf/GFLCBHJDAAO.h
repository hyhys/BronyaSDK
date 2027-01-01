#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFLCBHJDAAO_CTOR_OFFSET UNITYSDK_OFFSET(0x174871B0)
#define GFLCBHJDAAO_GET_SORTEDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x17486FD0)
#define GFLCBHJDAAO_SET_SORTEDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x17486FE0)
#define GFLCBHJDAAO_GET_ATTRIBUTELEVELUPRULE_OFFSET UNITYSDK_OFFSET(0x17486FF0)
#define GFLCBHJDAAO_SET_ATTRIBUTELEVELUPRULE_OFFSET UNITYSDK_OFFSET(0x17487000)
#define GFLCBHJDAAO_GET_TARGETATTRIBUTELEVELS_OFFSET UNITYSDK_OFFSET(0x17487010)
#define GFLCBHJDAAO_SET_TARGETATTRIBUTELEVELS_OFFSET UNITYSDK_OFFSET(0x17487020)
#define GFLCBHJDAAO_GET_CURRENTATTRIBUTEVALUES_OFFSET UNITYSDK_OFFSET(0x17487030)
#define GFLCBHJDAAO_SET_CURRENTATTRIBUTEVALUES_OFFSET UNITYSDK_OFFSET(0x17487040)
#define GFLCBHJDAAO_GET_SHOULDEMPHASIZENONTARGETWRONGLYPEAKED_OFFSET UNITYSDK_OFFSET(0x17487050)
#define GFLCBHJDAAO_GET_EXCESSTHRESHOLDPERCENT_OFFSET UNITYSDK_OFFSET(0x17487090)
#define GFLCBHJDAAO_SET_EXCESSTHRESHOLDPERCENT_OFFSET UNITYSDK_OFFSET(0x174870A0)
#define GFLCBHJDAAO_GET_CUSTOMATTRIBUTESTATES_OFFSET UNITYSDK_OFFSET(0x174870B0)
#define GFLCBHJDAAO_ADD_HINTVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x174870F0)
#define GFLCBHJDAAO_REMOVE_HINTVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x17487150)

namespace offsets {
struct GFLCBHJDAAO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84423u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentAttributeValues_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_HintValueChanged = 0x18u;
    static constexpr ::std::size_t kField_m_SortedAttributes_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TargetAttributeLevels_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AttributeLevelUpRule_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ExcessThresholdPercent_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174871B0u;
    static constexpr ::std::uintptr_t kRva_get_SortedAttributes = 0x17486FD0u;
    static constexpr int kSlot_get_SortedAttributes = 4;
    static constexpr ::std::uintptr_t kRva_set_SortedAttributes = 0x17486FE0u;
    static constexpr ::std::uintptr_t kRva_get_AttributeLevelUpRule = 0x17486FF0u;
    static constexpr int kSlot_get_AttributeLevelUpRule = 5;
    static constexpr ::std::uintptr_t kRva_set_AttributeLevelUpRule = 0x17487000u;
    static constexpr ::std::uintptr_t kRva_get_TargetAttributeLevels = 0x17487010u;
    static constexpr int kSlot_get_TargetAttributeLevels = 6;
    static constexpr ::std::uintptr_t kRva_set_TargetAttributeLevels = 0x17487020u;
    static constexpr ::std::uintptr_t kRva_get_CurrentAttributeValues = 0x17487030u;
    static constexpr int kSlot_get_CurrentAttributeValues = 7;
    static constexpr ::std::uintptr_t kRva_set_CurrentAttributeValues = 0x17487040u;
    static constexpr ::std::uintptr_t kRva_get_ShouldEmphasizeNonTargetWronglyPeaked = 0x17487050u;
    static constexpr int kSlot_get_ShouldEmphasizeNonTargetWronglyPeaked = 8;
    static constexpr ::std::uintptr_t kRva_get_ExcessThresholdPercent = 0x17487090u;
    static constexpr int kSlot_get_ExcessThresholdPercent = 9;
    static constexpr ::std::uintptr_t kRva_set_ExcessThresholdPercent = 0x174870A0u;
    static constexpr ::std::uintptr_t kRva_get_CustomAttributeStates = 0x174870B0u;
    static constexpr int kSlot_get_CustomAttributeStates = 10;
    static constexpr ::std::uintptr_t kRva_add_HintValueChanged = 0x174870F0u;
    static constexpr int kSlot_add_HintValueChanged = 11;
    static constexpr ::std::uintptr_t kRva_remove_HintValueChanged = 0x17487150u;
    static constexpr int kSlot_remove_HintValueChanged = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFLCBHJDAAO_TypeDefinitionIndex = 84423u;
#pragma pack(push, 1)
class GFLCBHJDAAO : public ::Il2CppObject {
public:
    ::HEKHCLACHJE* m_CurrentAttributeValues_k_u_BackingField; // 0x10
    ::System::Action* HintValueChanged; // 0x18
    ::Il2CppObject* m_SortedAttributes_k_u_BackingField; // 0x20
    ::HEKHCLACHJE* m_TargetAttributeLevels_k_u_BackingField; // 0x28
    ::AAFIACIMMHE* m_AttributeLevelUpRule_k_u_BackingField; // 0x30
    ::System::Int32 m_ExcessThresholdPercent_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174871B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLCBHJDAAO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLCBHJDAAO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortedAttributes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortedAttributes { static constexpr ::std::uintptr_t rva = 0x17486FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SortedAttributes"; using Fn = Fn_get_SortedAttributes; };
    ::Il2CppObject* get_SortedAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLCBHJDAAO_GET_SORTEDATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLCBHJDAAO_GET_SORTEDATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SortedAttributes() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_SortedAttributes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SortedAttributes { static constexpr ::std::uintptr_t rva = 0x17486FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SortedAttributes"; using Fn = Fn_set_SortedAttributes; };
    ::System::Void set_SortedAttributes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLCBHJDAAO_SET_SORTEDATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLCBHJDAAO_SET_SORTEDATTRIBUTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttributeLevelUpRule = ::AAFIACIMMHE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttributeLevelUpRule { static constexpr ::std::uintptr_t rva = 0x17486FF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AttributeLevelUpRule"; using Fn = Fn_get_AttributeLevelUpRule; };
    ::AAFIACIMMHE* get_AttributeLevelUpRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLCBHJDAAO_GET_ATTRIBUTELEVELUPRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AAFIACIMMHE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLCBHJDAAO_GET_ATTRIBUTELEVELUPRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AAFIACIMMHE* CallVirtual_get_AttributeLevelUpRule() {
        return ::unitysdk::invoke_virtual<::AAFIACIMMHE*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_AttributeLevelUpRule = ::System::Void (*)(void*, ::AAFIACIMMHE*, const ::MethodInfo*);
    struct Hook_set_AttributeLevelUpRule { static constexpr ::std::uintptr_t rva = 0x17487000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttributeLevelUpRule"; using Fn = Fn_set_AttributeLevelUpRule; };
    ::System::Void set_AttributeLevelUpRule(::AAFIACIMMHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLCBHJDAAO_SET_ATTRIBUTELEVELUPRULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AAFIACIMMHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLCBHJDAAO_SET_ATTRIBUTELEVELUPRULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetAttributeLevels = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAttributeLevels { static constexpr ::std::uintptr_t rva = 0x17487010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TargetAttributeLevels"; using Fn = Fn_get_TargetAttributeLevels; };
    ::HEKHCLACHJE* get_TargetAttributeLevels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLCBHJDAAO_GET_TARGETATTRIBUTELEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLCBHJDAAO_GET_TARGETATTRIBUTELEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HEKHCLACHJE* CallVirtual_get_TargetAttributeLevels() {
        return ::unitysdk::invoke_virtual<::HEKHCLACHJE*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_TargetAttributeLevels = ::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_set_TargetAttributeLevels { static constexpr ::std::uintptr_t rva = 0x17487020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetAttributeLevels"; using Fn = Fn_set_TargetAttributeLevels; };
    ::System::Void set_TargetAttributeLevels(::HEKHCLACHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLCBHJDAAO_SET_TARGETATTRIBUTELEVELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLCBHJDAAO_SET_TARGETATTRIBUTELEVELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentAttributeValues = ::HEKHCLACHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAttributeValues { static constexpr ::std::uintptr_t rva = 0x17487030u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CurrentAttributeValues"; using Fn = Fn_get_CurrentAttributeValues; };
    ::HEKHCLACHJE* get_CurrentAttributeValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLCBHJDAAO_GET_CURRENTATTRIBUTEVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEKHCLACHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLCBHJDAAO_GET_CURRENTATTRIBUTEVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HEKHCLACHJE* CallVirtual_get_CurrentAttributeValues() {
        return ::unitysdk::invoke_virtual<::HEKHCLACHJE*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_CurrentAttributeValues = ::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_set_CurrentAttributeValues { static constexpr ::std::uintptr_t rva = 0x17487040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentAttributeValues"; using Fn = Fn_set_CurrentAttributeValues; };
    ::System::Void set_CurrentAttributeValues(::HEKHCLACHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLCBHJDAAO_SET_CURRENTATTRIBUTEVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLCBHJDAAO_SET_CURRENTATTRIBUTEVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldEmphasizeNonTargetWronglyPeaked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldEmphasizeNonTargetWronglyPeaked { static constexpr ::std::uintptr_t rva = 0x17487050u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ShouldEmphasizeNonTargetWronglyPeaked"; using Fn = Fn_get_ShouldEmphasizeNonTargetWronglyPeaked; };
    ::System::Boolean get_ShouldEmphasizeNonTargetWronglyPeaked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLCBHJDAAO_GET_SHOULDEMPHASIZENONTARGETWRONGLYPEAKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLCBHJDAAO_GET_SHOULDEMPHASIZENONTARGETWRONGLYPEAKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ShouldEmphasizeNonTargetWronglyPeaked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ExcessThresholdPercent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExcessThresholdPercent { static constexpr ::std::uintptr_t rva = 0x17487090u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ExcessThresholdPercent"; using Fn = Fn_get_ExcessThresholdPercent; };
    ::System::Int32 get_ExcessThresholdPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLCBHJDAAO_GET_EXCESSTHRESHOLDPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLCBHJDAAO_GET_EXCESSTHRESHOLDPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ExcessThresholdPercent() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_ExcessThresholdPercent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ExcessThresholdPercent { static constexpr ::std::uintptr_t rva = 0x174870A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExcessThresholdPercent"; using Fn = Fn_set_ExcessThresholdPercent; };
    ::System::Void set_ExcessThresholdPercent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLCBHJDAAO_SET_EXCESSTHRESHOLDPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLCBHJDAAO_SET_EXCESSTHRESHOLDPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomAttributeStates = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomAttributeStates { static constexpr ::std::uintptr_t rva = 0x174870B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_CustomAttributeStates"; using Fn = Fn_get_CustomAttributeStates; };
    ::Il2CppObject* get_CustomAttributeStates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLCBHJDAAO_GET_CUSTOMATTRIBUTESTATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLCBHJDAAO_GET_CUSTOMATTRIBUTESTATES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CustomAttributeStates() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_add_HintValueChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_HintValueChanged { static constexpr ::std::uintptr_t rva = 0x174870F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "add_HintValueChanged"; using Fn = Fn_add_HintValueChanged; };
    ::System::Void add_HintValueChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLCBHJDAAO_ADD_HINTVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLCBHJDAAO_ADD_HINTVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_HintValueChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_remove_HintValueChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_HintValueChanged { static constexpr ::std::uintptr_t rva = 0x17487150u; static constexpr int slot = 12; static constexpr ::std::string_view name = "remove_HintValueChanged"; using Fn = Fn_remove_HintValueChanged; };
    ::System::Void remove_HintValueChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFLCBHJDAAO_REMOVE_HINTVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFLCBHJDAAO_REMOVE_HINTVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_HintValueChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFLCBHJDAAO) == 0x40, "GFLCBHJDAAO size mismatch");
static_assert(offsetof(GFLCBHJDAAO, m_CurrentAttributeValues_k_u_BackingField) == 0x10, "GFLCBHJDAAO.m_CurrentAttributeValues_k_u_BackingField offset mismatch");
static_assert(offsetof(GFLCBHJDAAO, HintValueChanged) == 0x18, "GFLCBHJDAAO.HintValueChanged offset mismatch");
static_assert(offsetof(GFLCBHJDAAO, m_SortedAttributes_k_u_BackingField) == 0x20, "GFLCBHJDAAO.m_SortedAttributes_k_u_BackingField offset mismatch");
static_assert(offsetof(GFLCBHJDAAO, m_TargetAttributeLevels_k_u_BackingField) == 0x28, "GFLCBHJDAAO.m_TargetAttributeLevels_k_u_BackingField offset mismatch");
static_assert(offsetof(GFLCBHJDAAO, m_AttributeLevelUpRule_k_u_BackingField) == 0x30, "GFLCBHJDAAO.m_AttributeLevelUpRule_k_u_BackingField offset mismatch");
static_assert(offsetof(GFLCBHJDAAO, m_ExcessThresholdPercent_k_u_BackingField) == 0x38, "GFLCBHJDAAO.m_ExcessThresholdPercent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
