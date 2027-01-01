#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKOHIFHGKOG_CTOR_OFFSET UNITYSDK_OFFSET(0x16D3B2F0)
#define AKOHIFHGKOG_GET_MAXPERCENT_OFFSET UNITYSDK_OFFSET(0x16D3B290)
#define AKOHIFHGKOG_SET_MAXPERCENT_OFFSET UNITYSDK_OFFSET(0x16D3B2A0)
#define AKOHIFHGKOG_GET_DIVISIONLEVELUPRULE_OFFSET UNITYSDK_OFFSET(0x16D3B2B0)
#define AKOHIFHGKOG_SET_DIVISIONLEVELUPRULE_OFFSET UNITYSDK_OFFSET(0x16D3B2C0)
#define AKOHIFHGKOG_GET_CURRENTPERCENT_OFFSET UNITYSDK_OFFSET(0x16D3B2D0)
#define AKOHIFHGKOG_SET_CURRENTPERCENT_OFFSET UNITYSDK_OFFSET(0x16D3B2E0)

namespace offsets {
struct AKOHIFHGKOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84430u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DivisionLevelUpRule_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MaxPercent_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentPercent_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D3B2F0u;
    static constexpr ::std::uintptr_t kRva_get_MaxPercent = 0x16D3B290u;
    static constexpr int kSlot_get_MaxPercent = 4;
    static constexpr ::std::uintptr_t kRva_set_MaxPercent = 0x16D3B2A0u;
    static constexpr ::std::uintptr_t kRva_get_DivisionLevelUpRule = 0x16D3B2B0u;
    static constexpr int kSlot_get_DivisionLevelUpRule = 5;
    static constexpr ::std::uintptr_t kRva_set_DivisionLevelUpRule = 0x16D3B2C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPercent = 0x16D3B2D0u;
    static constexpr int kSlot_get_CurrentPercent = 6;
    static constexpr ::std::uintptr_t kRva_set_CurrentPercent = 0x16D3B2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKOHIFHGKOG_TypeDefinitionIndex = 84430u;
#pragma pack(push, 1)
class AKOHIFHGKOG : public ::Il2CppObject {
public:
    ::AAFIACIMMHE* m_DivisionLevelUpRule_k_u_BackingField; // 0x10
    ::System::Int32 m_MaxPercent_k_u_BackingField; // 0x18
    ::System::Int32 m_CurrentPercent_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D3B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOHIFHGKOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOHIFHGKOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxPercent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPercent { static constexpr ::std::uintptr_t rva = 0x16D3B290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_MaxPercent"; using Fn = Fn_get_MaxPercent; };
    ::System::Int32 get_MaxPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOHIFHGKOG_GET_MAXPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOHIFHGKOG_GET_MAXPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_MaxPercent() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_MaxPercent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxPercent { static constexpr ::std::uintptr_t rva = 0x16D3B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxPercent"; using Fn = Fn_set_MaxPercent; };
    ::System::Void set_MaxPercent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOHIFHGKOG_SET_MAXPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOHIFHGKOG_SET_MAXPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DivisionLevelUpRule = ::AAFIACIMMHE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionLevelUpRule { static constexpr ::std::uintptr_t rva = 0x16D3B2B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_DivisionLevelUpRule"; using Fn = Fn_get_DivisionLevelUpRule; };
    ::AAFIACIMMHE* get_DivisionLevelUpRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOHIFHGKOG_GET_DIVISIONLEVELUPRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AAFIACIMMHE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOHIFHGKOG_GET_DIVISIONLEVELUPRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AAFIACIMMHE* CallVirtual_get_DivisionLevelUpRule() {
        return ::unitysdk::invoke_virtual<::AAFIACIMMHE*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_DivisionLevelUpRule = ::System::Void (*)(void*, ::AAFIACIMMHE*, const ::MethodInfo*);
    struct Hook_set_DivisionLevelUpRule { static constexpr ::std::uintptr_t rva = 0x16D3B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionLevelUpRule"; using Fn = Fn_set_DivisionLevelUpRule; };
    ::System::Void set_DivisionLevelUpRule(::AAFIACIMMHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOHIFHGKOG_SET_DIVISIONLEVELUPRULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AAFIACIMMHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOHIFHGKOG_SET_DIVISIONLEVELUPRULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentPercent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPercent { static constexpr ::std::uintptr_t rva = 0x16D3B2D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CurrentPercent"; using Fn = Fn_get_CurrentPercent; };
    ::System::Int32 get_CurrentPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOHIFHGKOG_GET_CURRENTPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOHIFHGKOG_GET_CURRENTPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CurrentPercent() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_CurrentPercent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentPercent { static constexpr ::std::uintptr_t rva = 0x16D3B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPercent"; using Fn = Fn_set_CurrentPercent; };
    ::System::Void set_CurrentPercent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKOHIFHGKOG_SET_CURRENTPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKOHIFHGKOG_SET_CURRENTPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKOHIFHGKOG) == 0x20, "AKOHIFHGKOG size mismatch");
static_assert(offsetof(AKOHIFHGKOG, m_DivisionLevelUpRule_k_u_BackingField) == 0x10, "AKOHIFHGKOG.m_DivisionLevelUpRule_k_u_BackingField offset mismatch");
static_assert(offsetof(AKOHIFHGKOG, m_MaxPercent_k_u_BackingField) == 0x18, "AKOHIFHGKOG.m_MaxPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(AKOHIFHGKOG, m_CurrentPercent_k_u_BackingField) == 0x1C, "AKOHIFHGKOG.m_CurrentPercent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
