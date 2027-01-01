#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMAHGAAKIOK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5DEF60)
#define GMAHGAAKIOK_GET_IGNORECOLORDICECONDITIONCHECK_OFFSET UNITYSDK_OFFSET(0x1E60C6F0)
#define GMAHGAAKIOK_SET_IGNORECOLORDICECONDITIONCHECK_OFFSET UNITYSDK_OFFSET(0x1E60C700)
#define GMAHGAAKIOK_GET_ENABLEINFINITETACTICSREFRESH_OFFSET UNITYSDK_OFFSET(0x1E60C710)
#define GMAHGAAKIOK_SET_ENABLEINFINITETACTICSREFRESH_OFFSET UNITYSDK_OFFSET(0x1E60C720)

namespace offsets {
struct GMAHGAAKIOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38064u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_m_EnableInfiniteTacticsRefresh_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IgnoreColorDiceConditionCheck_k_u_BackingField = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5DEF60u;
    static constexpr ::std::uintptr_t kRva_get_IgnoreColorDiceConditionCheck = 0x1E60C6F0u;
    static constexpr ::std::uintptr_t kRva_set_IgnoreColorDiceConditionCheck = 0x1E60C700u;
    static constexpr ::std::uintptr_t kRva_get_EnableInfiniteTacticsRefresh = 0x1E60C710u;
    static constexpr ::std::uintptr_t kRva_set_EnableInfiniteTacticsRefresh = 0x1E60C720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMAHGAAKIOK_TypeDefinitionIndex = 38064u;
#pragma pack(push, 1)
class GMAHGAAKIOK : public ::Il2CppObject {
public:
    ::BPHJOOGJPKD* FLMODBLFAGD; // 0x10
    ::AIMNKMEFBKE* EEFMDEHLLFI; // 0x18
    ::System::Boolean m_EnableInfiniteTacticsRefresh_k_u_BackingField; // 0x20
    ::System::Boolean m_IgnoreColorDiceConditionCheck_k_u_BackingField; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5DEF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BPHJOOGJPKD* a1, ::AIMNKMEFBKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAHGAAKIOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAHGAAKIOK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IgnoreColorDiceConditionCheck = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoreColorDiceConditionCheck { static constexpr ::std::uintptr_t rva = 0x1E60C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoreColorDiceConditionCheck"; using Fn = Fn_get_IgnoreColorDiceConditionCheck; };
    ::System::Boolean get_IgnoreColorDiceConditionCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAHGAAKIOK_GET_IGNORECOLORDICECONDITIONCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAHGAAKIOK_GET_IGNORECOLORDICECONDITIONCHECK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IgnoreColorDiceConditionCheck = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IgnoreColorDiceConditionCheck { static constexpr ::std::uintptr_t rva = 0x1E60C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IgnoreColorDiceConditionCheck"; using Fn = Fn_set_IgnoreColorDiceConditionCheck; };
    ::System::Void set_IgnoreColorDiceConditionCheck(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAHGAAKIOK_SET_IGNORECOLORDICECONDITIONCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAHGAAKIOK_SET_IGNORECOLORDICECONDITIONCHECK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableInfiniteTacticsRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableInfiniteTacticsRefresh { static constexpr ::std::uintptr_t rva = 0x1E60C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableInfiniteTacticsRefresh"; using Fn = Fn_get_EnableInfiniteTacticsRefresh; };
    ::System::Boolean get_EnableInfiniteTacticsRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAHGAAKIOK_GET_ENABLEINFINITETACTICSREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAHGAAKIOK_GET_ENABLEINFINITETACTICSREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnableInfiniteTacticsRefresh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableInfiniteTacticsRefresh { static constexpr ::std::uintptr_t rva = 0x1E60C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableInfiniteTacticsRefresh"; using Fn = Fn_set_EnableInfiniteTacticsRefresh; };
    ::System::Void set_EnableInfiniteTacticsRefresh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMAHGAAKIOK_SET_ENABLEINFINITETACTICSREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMAHGAAKIOK_SET_ENABLEINFINITETACTICSREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMAHGAAKIOK) == 0x28, "GMAHGAAKIOK size mismatch");
static_assert(offsetof(GMAHGAAKIOK, FLMODBLFAGD) == 0x10, "GMAHGAAKIOK.FLMODBLFAGD offset mismatch");
static_assert(offsetof(GMAHGAAKIOK, EEFMDEHLLFI) == 0x18, "GMAHGAAKIOK.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GMAHGAAKIOK, m_EnableInfiniteTacticsRefresh_k_u_BackingField) == 0x20, "GMAHGAAKIOK.m_EnableInfiniteTacticsRefresh_k_u_BackingField offset mismatch");
static_assert(offsetof(GMAHGAAKIOK, m_IgnoreColorDiceConditionCheck_k_u_BackingField) == 0x21, "GMAHGAAKIOK.m_IgnoreColorDiceConditionCheck_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
