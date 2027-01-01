#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABHHLGLKCNO_CTOR_OFFSET UNITYSDK_OFFSET(0xBAA6000)
#define ABHHLGLKCNO_EIFEDGJKDDA_OFFSET UNITYSDK_OFFSET(0xBAA5F50)
#define ABHHLGLKCNO_GET_DIVISIONLEVELUPRULE_OFFSET UNITYSDK_OFFSET(0xBAA5FE0)
#define ABHHLGLKCNO_GET_CURRENTPERCENT_OFFSET UNITYSDK_OFFSET(0xBAA5FF0)
#define ABHHLGLKCNO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBAA6040)

namespace offsets {
struct ABHHLGLKCNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84259u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOKBAPFCJFM = 0x10u;
    static constexpr ::std::size_t kField_m_DivisionLevelUpRule_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentPercent_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAA6000u;
    static constexpr ::std::uintptr_t kRva_EIFEDGJKDDA = 0xBAA5F50u;
    static constexpr ::std::uintptr_t kRva_get_DivisionLevelUpRule = 0xBAA5FE0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPercent = 0xBAA5FF0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBAA6040u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABHHLGLKCNO_TypeDefinitionIndex = 84259u;
#pragma pack(push, 1)
class ABHHLGLKCNO : public ::Il2CppObject {
public:
    ::DHHMOPOLKBF* JOKBAPFCJFM; // 0x10
    ::AAFIACIMMHE* m_DivisionLevelUpRule_k_u_BackingField; // 0x18
    ::Il2CppObject* m_CurrentPercent_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DHHMOPOLKBF*, ::AAFIACIMMHE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAA6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DHHMOPOLKBF* a1, ::AAFIACIMMHE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABHHLGLKCNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DHHMOPOLKBF*, ::AAFIACIMMHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABHHLGLKCNO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EIFEDGJKDDA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_EIFEDGJKDDA { static constexpr ::std::uintptr_t rva = 0xBAA5F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIFEDGJKDDA"; using Fn = Fn_EIFEDGJKDDA; };
    ::System::Int32 EIFEDGJKDDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABHHLGLKCNO_EIFEDGJKDDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABHHLGLKCNO_EIFEDGJKDDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DivisionLevelUpRule = ::AAFIACIMMHE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionLevelUpRule { static constexpr ::std::uintptr_t rva = 0xBAA5FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionLevelUpRule"; using Fn = Fn_get_DivisionLevelUpRule; };
    ::AAFIACIMMHE* get_DivisionLevelUpRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABHHLGLKCNO_GET_DIVISIONLEVELUPRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AAFIACIMMHE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABHHLGLKCNO_GET_DIVISIONLEVELUPRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPercent = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPercent { static constexpr ::std::uintptr_t rva = 0xBAA5FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPercent"; using Fn = Fn_get_CurrentPercent; };
    ::Il2CppObject* get_CurrentPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABHHLGLKCNO_GET_CURRENTPERCENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABHHLGLKCNO_GET_CURRENTPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBAA6040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABHHLGLKCNO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABHHLGLKCNO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABHHLGLKCNO) == 0x28, "ABHHLGLKCNO size mismatch");
static_assert(offsetof(ABHHLGLKCNO, JOKBAPFCJFM) == 0x10, "ABHHLGLKCNO.JOKBAPFCJFM offset mismatch");
static_assert(offsetof(ABHHLGLKCNO, m_DivisionLevelUpRule_k_u_BackingField) == 0x18, "ABHHLGLKCNO.m_DivisionLevelUpRule_k_u_BackingField offset mismatch");
static_assert(offsetof(ABHHLGLKCNO, m_CurrentPercent_k_u_BackingField) == 0x20, "ABHHLGLKCNO.m_CurrentPercent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
