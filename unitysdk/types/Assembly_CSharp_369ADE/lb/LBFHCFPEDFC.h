#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nl/NLNHLDICMNA.h"

#define LBFHCFPEDFC_CTOR_OFFSET UNITYSDK_OFFSET(0xC5CAAF0)
#define LBFHCFPEDFC_GET_ISCOMBATUNIT_OFFSET UNITYSDK_OFFSET(0xC5CAA50)
#define LBFHCFPEDFC_GET_HASSTAR_OFFSET UNITYSDK_OFFSET(0xC5CAA60)
#define LBFHCFPEDFC_GET_HASHEALTHBAR_OFFSET UNITYSDK_OFFSET(0xC5CAA70)
#define LBFHCFPEDFC_GET_STAR_OFFSET UNITYSDK_OFFSET(0xC5CAA80)
#define LBFHCFPEDFC_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC5CAA90)
#define LBFHCFPEDFC_GET_ISTARGETED_OFFSET UNITYSDK_OFFSET(0xC5CAAA0)
#define LBFHCFPEDFC_GET_ISHEALTHBARVISIBLE_OFFSET UNITYSDK_OFFSET(0xC5CAAB0)
#define LBFHCFPEDFC_GET_IMMUNITYCOUNT_OFFSET UNITYSDK_OFFSET(0xC5CAAC0)
#define LBFHCFPEDFC_GET_IMMUNITYMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xC5CAAD0)
#define LBFHCFPEDFC_GET_COMBINEHINT_OFFSET UNITYSDK_OFFSET(0xC5CAAE0)
#define LBFHCFPEDFC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5CAD70)

namespace offsets {
struct LBFHCFPEDFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87850u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CombineHint_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ImmunityCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsTargeted_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IsHealthBarVisible_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_ImmunityMaxCount_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_HasStar_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_IsCombatUnit_k_u_BackingField = 0x69u;
    static constexpr ::std::size_t kField_m_HasHealthBar_k_u_BackingField = 0x6Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5CAAF0u;
    static constexpr ::std::uintptr_t kRva_get_IsCombatUnit = 0xC5CAA50u;
    static constexpr ::std::uintptr_t kRva_get_HasStar = 0xC5CAA60u;
    static constexpr ::std::uintptr_t kRva_get_HasHealthBar = 0xC5CAA70u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xC5CAA80u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xC5CAA90u;
    static constexpr ::std::uintptr_t kRva_get_IsTargeted = 0xC5CAAA0u;
    static constexpr ::std::uintptr_t kRva_get_IsHealthBarVisible = 0xC5CAAB0u;
    static constexpr ::std::uintptr_t kRva_get_ImmunityCount = 0xC5CAAC0u;
    static constexpr ::std::uintptr_t kRva_get_ImmunityMaxCount = 0xC5CAAD0u;
    static constexpr ::std::uintptr_t kRva_get_CombineHint = 0xC5CAAE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5CAD70u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBFHCFPEDFC_TypeDefinitionIndex = 87850u;
#pragma pack(push, 1)
class LBFHCFPEDFC : public ::NLNHLDICMNA {
public:
    ::Il2CppObject* m_Star_k_u_BackingField; // 0x30
    ::Il2CppObject* m_CombineHint_k_u_BackingField; // 0x38
    ::Il2CppObject* m_ImmunityCount_k_u_BackingField; // 0x40
    ::Il2CppObject* m_IsTargeted_k_u_BackingField; // 0x48
    ::Il2CppObject* m_IsHealthBarVisible_k_u_BackingField; // 0x50
    ::Il2CppObject* m_IsSelected_k_u_BackingField; // 0x58
    ::Il2CppObject* m_ImmunityMaxCount_k_u_BackingField; // 0x60
    ::System::Boolean m_HasStar_k_u_BackingField; // 0x68
    ::System::Boolean m_IsCombatUnit_k_u_BackingField; // 0x69
    ::System::Boolean m_HasHealthBar_k_u_BackingField; // 0x6A
    ::std::uint8_t _tail_pad_0x6B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5CAAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFHCFPEDFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFHCFPEDFC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_IsCombatUnit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCombatUnit { static constexpr ::std::uintptr_t rva = 0xC5CAA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCombatUnit"; using Fn = Fn_get_IsCombatUnit; };
    ::System::Boolean get_IsCombatUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFHCFPEDFC_GET_ISCOMBATUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFHCFPEDFC_GET_ISCOMBATUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasStar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasStar { static constexpr ::std::uintptr_t rva = 0xC5CAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasStar"; using Fn = Fn_get_HasStar; };
    ::System::Boolean get_HasStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFHCFPEDFC_GET_HASSTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFHCFPEDFC_GET_HASSTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasHealthBar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasHealthBar { static constexpr ::std::uintptr_t rva = 0xC5CAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasHealthBar"; using Fn = Fn_get_HasHealthBar; };
    ::System::Boolean get_HasHealthBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFHCFPEDFC_GET_HASHEALTHBAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFHCFPEDFC_GET_HASHEALTHBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xC5CAA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::Il2CppObject* get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFHCFPEDFC_GET_STAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFHCFPEDFC_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelected = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xC5CAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::Il2CppObject* get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFHCFPEDFC_GET_ISSELECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFHCFPEDFC_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTargeted = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTargeted { static constexpr ::std::uintptr_t rva = 0xC5CAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTargeted"; using Fn = Fn_get_IsTargeted; };
    ::Il2CppObject* get_IsTargeted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFHCFPEDFC_GET_ISTARGETED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFHCFPEDFC_GET_ISTARGETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHealthBarVisible = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHealthBarVisible { static constexpr ::std::uintptr_t rva = 0xC5CAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHealthBarVisible"; using Fn = Fn_get_IsHealthBarVisible; };
    ::Il2CppObject* get_IsHealthBarVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFHCFPEDFC_GET_ISHEALTHBARVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFHCFPEDFC_GET_ISHEALTHBARVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImmunityCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImmunityCount { static constexpr ::std::uintptr_t rva = 0xC5CAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImmunityCount"; using Fn = Fn_get_ImmunityCount; };
    ::Il2CppObject* get_ImmunityCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFHCFPEDFC_GET_IMMUNITYCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFHCFPEDFC_GET_IMMUNITYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImmunityMaxCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImmunityMaxCount { static constexpr ::std::uintptr_t rva = 0xC5CAAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImmunityMaxCount"; using Fn = Fn_get_ImmunityMaxCount; };
    ::Il2CppObject* get_ImmunityMaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFHCFPEDFC_GET_IMMUNITYMAXCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFHCFPEDFC_GET_IMMUNITYMAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CombineHint = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CombineHint { static constexpr ::std::uintptr_t rva = 0xC5CAAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CombineHint"; using Fn = Fn_get_CombineHint; };
    ::Il2CppObject* get_CombineHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFHCFPEDFC_GET_COMBINEHINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFHCFPEDFC_GET_COMBINEHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5CAD70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBFHCFPEDFC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBFHCFPEDFC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBFHCFPEDFC) == 0x70, "LBFHCFPEDFC size mismatch");
static_assert(offsetof(LBFHCFPEDFC, m_Star_k_u_BackingField) == 0x30, "LBFHCFPEDFC.m_Star_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFHCFPEDFC, m_CombineHint_k_u_BackingField) == 0x38, "LBFHCFPEDFC.m_CombineHint_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFHCFPEDFC, m_ImmunityCount_k_u_BackingField) == 0x40, "LBFHCFPEDFC.m_ImmunityCount_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFHCFPEDFC, m_IsTargeted_k_u_BackingField) == 0x48, "LBFHCFPEDFC.m_IsTargeted_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFHCFPEDFC, m_IsHealthBarVisible_k_u_BackingField) == 0x50, "LBFHCFPEDFC.m_IsHealthBarVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFHCFPEDFC, m_IsSelected_k_u_BackingField) == 0x58, "LBFHCFPEDFC.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFHCFPEDFC, m_ImmunityMaxCount_k_u_BackingField) == 0x60, "LBFHCFPEDFC.m_ImmunityMaxCount_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFHCFPEDFC, m_HasStar_k_u_BackingField) == 0x68, "LBFHCFPEDFC.m_HasStar_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFHCFPEDFC, m_IsCombatUnit_k_u_BackingField) == 0x69, "LBFHCFPEDFC.m_IsCombatUnit_k_u_BackingField offset mismatch");
static_assert(offsetof(LBFHCFPEDFC, m_HasHealthBar_k_u_BackingField) == 0x6A, "LBFHCFPEDFC.m_HasHealthBar_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
