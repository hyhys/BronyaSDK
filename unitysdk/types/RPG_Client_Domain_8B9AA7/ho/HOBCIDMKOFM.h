#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOBCIDMKOFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E51E240)
#define HOBCIDMKOFM_GET_TALENTLEVEL_OFFSET UNITYSDK_OFFSET(0x1E51E200)
#define HOBCIDMKOFM_SET_TALENTLEVEL_OFFSET UNITYSDK_OFFSET(0x1E51E210)
#define HOBCIDMKOFM_GET_BASEATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0x1E51E220)
#define HOBCIDMKOFM_SET_BASEATTRIBUTEVALUE_OFFSET UNITYSDK_OFFSET(0x1E51E230)

namespace offsets {
struct HOBCIDMKOFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43493u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BaseAttributeValue_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TalentLevel_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E51E240u;
    static constexpr ::std::uintptr_t kRva_get_TalentLevel = 0x1E51E200u;
    static constexpr ::std::uintptr_t kRva_set_TalentLevel = 0x1E51E210u;
    static constexpr ::std::uintptr_t kRva_get_BaseAttributeValue = 0x1E51E220u;
    static constexpr ::std::uintptr_t kRva_set_BaseAttributeValue = 0x1E51E230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOBCIDMKOFM_TypeDefinitionIndex = 43493u;
#pragma pack(push, 1)
class HOBCIDMKOFM : public ::Il2CppObject {
public:
    ::System::Int32 m_BaseAttributeValue_k_u_BackingField; // 0x10
    ::System::Int32 m_TalentLevel_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E51E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOBCIDMKOFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOBCIDMKOFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalentLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentLevel { static constexpr ::std::uintptr_t rva = 0x1E51E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentLevel"; using Fn = Fn_get_TalentLevel; };
    ::System::Int32 get_TalentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOBCIDMKOFM_GET_TALENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOBCIDMKOFM_GET_TALENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalentLevel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TalentLevel { static constexpr ::std::uintptr_t rva = 0x1E51E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalentLevel"; using Fn = Fn_set_TalentLevel; };
    ::System::Void set_TalentLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOBCIDMKOFM_SET_TALENTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOBCIDMKOFM_SET_TALENTLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseAttributeValue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseAttributeValue { static constexpr ::std::uintptr_t rva = 0x1E51E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseAttributeValue"; using Fn = Fn_get_BaseAttributeValue; };
    ::System::Int32 get_BaseAttributeValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOBCIDMKOFM_GET_BASEATTRIBUTEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOBCIDMKOFM_GET_BASEATTRIBUTEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseAttributeValue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_BaseAttributeValue { static constexpr ::std::uintptr_t rva = 0x1E51E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseAttributeValue"; using Fn = Fn_set_BaseAttributeValue; };
    ::System::Void set_BaseAttributeValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOBCIDMKOFM_SET_BASEATTRIBUTEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOBCIDMKOFM_SET_BASEATTRIBUTEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOBCIDMKOFM) == 0x18, "HOBCIDMKOFM size mismatch");
static_assert(offsetof(HOBCIDMKOFM, m_BaseAttributeValue_k_u_BackingField) == 0x10, "HOBCIDMKOFM.m_BaseAttributeValue_k_u_BackingField offset mismatch");
static_assert(offsetof(HOBCIDMKOFM, m_TalentLevel_k_u_BackingField) == 0x14, "HOBCIDMKOFM.m_TalentLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
