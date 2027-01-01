#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFDLDALIDDN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A1860)
#define OFDLDALIDDN_ONSELECT_OFFSET UNITYSDK_OFFSET(0x1E9A1890)
#define OFDLDALIDDN_NJOBMENFBFJ_OFFSET UNITYSDK_OFFSET(0x1E9A19F0)
#define OFDLDALIDDN_GET_TECHID_OFFSET UNITYSDK_OFFSET(0x1E9A1AA0)
#define OFDLDALIDDN_SET_TECHID_OFFSET UNITYSDK_OFFSET(0x1E9A1AB0)
#define OFDLDALIDDN_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0x1E9A1AC0)
#define OFDLDALIDDN_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0x1E9A1AD0)
#define OFDLDALIDDN_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x1E9A1AE0)
#define OFDLDALIDDN_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x1E9A1AF0)

namespace offsets {
struct OFDLDALIDDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44806u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_KGCNPIEDOCA = 0x18u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_TechId_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9A1860u;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0x1E9A1890u;
    static constexpr ::std::uintptr_t kRva_NJOBMENFBFJ = 0x1E9A19F0u;
    static constexpr ::std::uintptr_t kRva_get_TechId = 0x1E9A1AA0u;
    static constexpr ::std::uintptr_t kRva_set_TechId = 0x1E9A1AB0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0x1E9A1AC0u;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0x1E9A1AD0u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0x1E9A1AE0u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0x1E9A1AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFDLDALIDDN_TypeDefinitionIndex = 44806u;
#pragma pack(push, 1)
class OFDLDALIDDN : public ::Il2CppObject {
public:
    ::RPG::GameCore::MarbleRandomBuffRow* EABKOHGCHFP; // 0x10
    ::JFNMCDGFGIH* KGCNPIEDOCA; // 0x18
    ::System::Boolean m_IsSelected_k_u_BackingField; // 0x20
    ::System::Boolean m_IsActive_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::UInt32 m_TechId_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JFNMCDGFGIH*, ::RPG::GameCore::MarbleRandomBuffRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9A1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JFNMCDGFGIH* a1, ::RPG::GameCore::MarbleRandomBuffRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDLDALIDDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFNMCDGFGIH*, ::RPG::GameCore::MarbleRandomBuffRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDLDALIDDN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0x1E9A1890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDLDALIDDN_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDLDALIDDN_ONSELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJOBMENFBFJ = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NJOBMENFBFJ { static constexpr ::std::uintptr_t rva = 0x1E9A19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOBMENFBFJ"; using Fn = Fn_NJOBMENFBFJ; };
    ::System::Void NJOBMENFBFJ(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDLDALIDDN_NJOBMENFBFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDLDALIDDN_NJOBMENFBFJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TechId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TechId { static constexpr ::std::uintptr_t rva = 0x1E9A1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TechId"; using Fn = Fn_get_TechId; };
    ::System::UInt32 get_TechId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDLDALIDDN_GET_TECHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDLDALIDDN_GET_TECHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TechId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TechId { static constexpr ::std::uintptr_t rva = 0x1E9A1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TechId"; using Fn = Fn_set_TechId; };
    ::System::Void set_TechId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDLDALIDDN_SET_TECHID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDLDALIDDN_SET_TECHID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0x1E9A1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDLDALIDDN_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDLDALIDDN_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0x1E9A1AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDLDALIDDN_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDLDALIDDN_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0x1E9A1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDLDALIDDN_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDLDALIDDN_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0x1E9A1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDLDALIDDN_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDLDALIDDN_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFDLDALIDDN) == 0x28, "OFDLDALIDDN size mismatch");
static_assert(offsetof(OFDLDALIDDN, EABKOHGCHFP) == 0x10, "OFDLDALIDDN.EABKOHGCHFP offset mismatch");
static_assert(offsetof(OFDLDALIDDN, KGCNPIEDOCA) == 0x18, "OFDLDALIDDN.KGCNPIEDOCA offset mismatch");
static_assert(offsetof(OFDLDALIDDN, m_IsSelected_k_u_BackingField) == 0x20, "OFDLDALIDDN.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(OFDLDALIDDN, m_IsActive_k_u_BackingField) == 0x21, "OFDLDALIDDN.m_IsActive_k_u_BackingField offset mismatch");
static_assert(offsetof(OFDLDALIDDN, m_TechId_k_u_BackingField) == 0x24, "OFDLDALIDDN.m_TechId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
