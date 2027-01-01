#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMJOCDFDHII_CTOR_OFFSET UNITYSDK_OFFSET(0x17572850)
#define GMJOCDFDHII_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0x175727E0)
#define GMJOCDFDHII_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0x175727F0)
#define GMJOCDFDHII_GET_USECOUNT_OFFSET UNITYSDK_OFFSET(0x17572800)
#define GMJOCDFDHII_SET_USECOUNT_OFFSET UNITYSDK_OFFSET(0x17572810)
#define GMJOCDFDHII_GET_LEFTCOUNT_OFFSET UNITYSDK_OFFSET(0x17572820)
#define GMJOCDFDHII_SET_LEFTCOUNT_OFFSET UNITYSDK_OFFSET(0x17572830)
#define GMJOCDFDHII_GET_USEDICELIST_OFFSET UNITYSDK_OFFSET(0x17572840)

namespace offsets {
struct GMJOCDFDHII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81100u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UseDiceList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UseCount_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LeftCount_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17572850u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0x175727E0u;
    static constexpr ::std::uintptr_t kRva_set_SkillID = 0x175727F0u;
    static constexpr ::std::uintptr_t kRva_get_UseCount = 0x17572800u;
    static constexpr ::std::uintptr_t kRva_set_UseCount = 0x17572810u;
    static constexpr ::std::uintptr_t kRva_get_LeftCount = 0x17572820u;
    static constexpr ::std::uintptr_t kRva_set_LeftCount = 0x17572830u;
    static constexpr ::std::uintptr_t kRva_get_UseDiceList = 0x17572840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMJOCDFDHII_TypeDefinitionIndex = 81100u;
#pragma pack(push, 1)
class GMJOCDFDHII : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* m_UseDiceList_k_u_BackingField; // 0x10
    ::System::Int32 m_UseCount_k_u_BackingField; // 0x18
    ::System::Int32 m_LeftCount_k_u_BackingField; // 0x1C
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17572850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOCDFDHII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOCDFDHII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0x175727E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOCDFDHII_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOCDFDHII_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillID { static constexpr ::std::uintptr_t rva = 0x175727F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillID"; using Fn = Fn_set_SkillID; };
    ::System::Void set_SkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOCDFDHII_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOCDFDHII_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseCount { static constexpr ::std::uintptr_t rva = 0x17572800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseCount"; using Fn = Fn_get_UseCount; };
    ::System::Int32 get_UseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOCDFDHII_GET_USECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOCDFDHII_GET_USECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_UseCount { static constexpr ::std::uintptr_t rva = 0x17572810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseCount"; using Fn = Fn_set_UseCount; };
    ::System::Void set_UseCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOCDFDHII_SET_USECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOCDFDHII_SET_USECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftCount { static constexpr ::std::uintptr_t rva = 0x17572820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftCount"; using Fn = Fn_get_LeftCount; };
    ::System::Int32 get_LeftCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOCDFDHII_GET_LEFTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOCDFDHII_GET_LEFTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LeftCount { static constexpr ::std::uintptr_t rva = 0x17572830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftCount"; using Fn = Fn_set_LeftCount; };
    ::System::Void set_LeftCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOCDFDHII_SET_LEFTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOCDFDHII_SET_LEFTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseDiceList = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseDiceList { static constexpr ::std::uintptr_t rva = 0x17572840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseDiceList"; using Fn = Fn_get_UseDiceList; };
    ::Il2CppList<::System::Int32>* get_UseDiceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMJOCDFDHII_GET_USEDICELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMJOCDFDHII_GET_USEDICELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMJOCDFDHII) == 0x28, "GMJOCDFDHII size mismatch");
static_assert(offsetof(GMJOCDFDHII, m_UseDiceList_k_u_BackingField) == 0x10, "GMJOCDFDHII.m_UseDiceList_k_u_BackingField offset mismatch");
static_assert(offsetof(GMJOCDFDHII, m_UseCount_k_u_BackingField) == 0x18, "GMJOCDFDHII.m_UseCount_k_u_BackingField offset mismatch");
static_assert(offsetof(GMJOCDFDHII, m_LeftCount_k_u_BackingField) == 0x1C, "GMJOCDFDHII.m_LeftCount_k_u_BackingField offset mismatch");
static_assert(offsetof(GMJOCDFDHII, m_SkillID_k_u_BackingField) == 0x20, "GMJOCDFDHII.m_SkillID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
