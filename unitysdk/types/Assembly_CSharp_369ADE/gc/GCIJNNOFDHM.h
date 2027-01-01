#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCIJNNOFDHM_CTOR_OFFSET UNITYSDK_OFFSET(0x3078290)
#define GCIJNNOFDHM_GET_ORIGIN_OFFSET UNITYSDK_OFFSET(0x1D30)
#define GCIJNNOFDHM_SET_ORIGIN_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define GCIJNNOFDHM_GET_UPGRADE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define GCIJNNOFDHM_SET_UPGRADE_OFFSET UNITYSDK_OFFSET(0x9AC0)
#define GCIJNNOFDHM_GET_ORIGINVERSION_OFFSET UNITYSDK_OFFSET(0x3260)
#define GCIJNNOFDHM_SET_ORIGINVERSION_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define GCIJNNOFDHM_GET_EQUIPMENTSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x9AF0)
#define GCIJNNOFDHM_SET_EQUIPMENTSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x9B00)
#define GCIJNNOFDHM_GET_RELICSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xB300)
#define GCIJNNOFDHM_SET_RELICSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xB310)
#define GCIJNNOFDHM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x30782B0)
#define GCIJNNOFDHM_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x30782C0)
#define GCIJNNOFDHM_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x173FA6D0)
#define GCIJNNOFDHM_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x173FA720)
#define GCIJNNOFDHM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x30782E0)
#define GCIJNNOFDHM_EQUALS_OFFSET UNITYSDK_OFFSET(0x30782F0)
#define GCIJNNOFDHM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3078370)
#define GCIJNNOFDHM_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x30783B0)

namespace offsets {
struct GCIJNNOFDHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65131u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Origin_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Upgrade_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_OriginVersion_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EquipmentSnapshot_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RelicSnapshot_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3078290u;
    static constexpr ::std::uintptr_t kRva_get_Origin = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_Origin = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_Upgrade = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_set_Upgrade = 0x9AC0u;
    static constexpr ::std::uintptr_t kRva_get_OriginVersion = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_OriginVersion = 0x2E6A0u;
    static constexpr ::std::uintptr_t kRva_get_EquipmentSnapshot = 0x9AF0u;
    static constexpr ::std::uintptr_t kRva_set_EquipmentSnapshot = 0x9B00u;
    static constexpr ::std::uintptr_t kRva_get_RelicSnapshot = 0xB300u;
    static constexpr ::std::uintptr_t kRva_set_RelicSnapshot = 0xB310u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x30782B0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x30782C0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x173FA6D0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x173FA720u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x30782E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x30782F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3078370u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x30783B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCIJNNOFDHM_TypeDefinitionIndex = 65131u;
#pragma pack(push, 1)
struct GCIJNNOFDHM {
    ::RPG::AvatarSystem::IAvatar* m_Origin_k_u_BackingField; // 0x0
    ::RPG::AvatarSystem::Avatar* m_Upgrade_k_u_BackingField; // 0x8
    ::System::UInt32 m_OriginVersion_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::OINNEGOFKAA* m_EquipmentSnapshot_k_u_BackingField; // 0x18
    ::LOJIKMHLCBL* m_RelicSnapshot_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::Avatar*, ::System::UInt32, ::OINNEGOFKAA*, ::LOJIKMHLCBL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3078290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::Avatar* a2, ::System::UInt32 a3, ::OINNEGOFKAA* a4, ::LOJIKMHLCBL* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::Avatar*, ::System::UInt32, ::OINNEGOFKAA*, ::LOJIKMHLCBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Origin = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Origin { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Origin"; using Fn = Fn_get_Origin; };
    ::RPG::AvatarSystem::IAvatar* get_Origin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_GET_ORIGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_GET_ORIGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Origin = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_set_Origin { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Origin"; using Fn = Fn_set_Origin; };
    ::System::Void set_Origin(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_SET_ORIGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_SET_ORIGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Upgrade = ::RPG::AvatarSystem::Avatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Upgrade { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Upgrade"; using Fn = Fn_get_Upgrade; };
    ::RPG::AvatarSystem::Avatar* get_Upgrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_GET_UPGRADE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::Avatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_GET_UPGRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Upgrade = ::System::Void (*)(void*, ::RPG::AvatarSystem::Avatar*, const ::MethodInfo*);
    struct Hook_set_Upgrade { static constexpr ::std::uintptr_t rva = 0x9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Upgrade"; using Fn = Fn_set_Upgrade; };
    ::System::Void set_Upgrade(::RPG::AvatarSystem::Avatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_SET_UPGRADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::Avatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_SET_UPGRADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OriginVersion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginVersion { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginVersion"; using Fn = Fn_get_OriginVersion; };
    ::System::UInt32 get_OriginVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_GET_ORIGINVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_GET_ORIGINVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginVersion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OriginVersion { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginVersion"; using Fn = Fn_set_OriginVersion; };
    ::System::Void set_OriginVersion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_SET_ORIGINVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_SET_ORIGINVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipmentSnapshot = ::OINNEGOFKAA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipmentSnapshot { static constexpr ::std::uintptr_t rva = 0x9AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipmentSnapshot"; using Fn = Fn_get_EquipmentSnapshot; };
    ::OINNEGOFKAA* get_EquipmentSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_GET_EQUIPMENTSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OINNEGOFKAA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_GET_EQUIPMENTSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipmentSnapshot = ::System::Void (*)(void*, ::OINNEGOFKAA*, const ::MethodInfo*);
    struct Hook_set_EquipmentSnapshot { static constexpr ::std::uintptr_t rva = 0x9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipmentSnapshot"; using Fn = Fn_set_EquipmentSnapshot; };
    ::System::Void set_EquipmentSnapshot(::OINNEGOFKAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_SET_EQUIPMENTSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OINNEGOFKAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_SET_EQUIPMENTSNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelicSnapshot = ::LOJIKMHLCBL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicSnapshot { static constexpr ::std::uintptr_t rva = 0xB300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicSnapshot"; using Fn = Fn_get_RelicSnapshot; };
    ::LOJIKMHLCBL* get_RelicSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_GET_RELICSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOJIKMHLCBL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_GET_RELICSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelicSnapshot = ::System::Void (*)(void*, ::LOJIKMHLCBL*, const ::MethodInfo*);
    struct Hook_set_RelicSnapshot { static constexpr ::std::uintptr_t rva = 0xB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelicSnapshot"; using Fn = Fn_set_RelicSnapshot; };
    ::System::Void set_RelicSnapshot(::LOJIKMHLCBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_SET_RELICSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LOJIKMHLCBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_SET_RELICSNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x30782B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x30782C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::GCIJNNOFDHM, ::GCIJNNOFDHM, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x173FA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::GCIJNNOFDHM a1, ::GCIJNNOFDHM a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GCIJNNOFDHM, ::GCIJNNOFDHM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::GCIJNNOFDHM, ::GCIJNNOFDHM, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x173FA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::GCIJNNOFDHM a1, ::GCIJNNOFDHM a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GCIJNNOFDHM, ::GCIJNNOFDHM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x30782E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x30782F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::GCIJNNOFDHM, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3078370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::GCIJNNOFDHM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GCIJNNOFDHM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::GCIJNNOFDHM a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar**, ::RPG::AvatarSystem::Avatar**, ::System::UInt32*, ::OINNEGOFKAA**, ::LOJIKMHLCBL**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x30783B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::RPG::AvatarSystem::IAvatar** a1, ::RPG::AvatarSystem::Avatar** a2, ::System::UInt32* a3, ::OINNEGOFKAA** a4, ::LOJIKMHLCBL** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCIJNNOFDHM_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar**, ::RPG::AvatarSystem::Avatar**, ::System::UInt32*, ::OINNEGOFKAA**, ::LOJIKMHLCBL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCIJNNOFDHM_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCIJNNOFDHM) == 0x28, "GCIJNNOFDHM size mismatch");
static_assert(offsetof(GCIJNNOFDHM, m_Origin_k_u_BackingField) == 0x0, "GCIJNNOFDHM.m_Origin_k_u_BackingField offset mismatch");
static_assert(offsetof(GCIJNNOFDHM, m_Upgrade_k_u_BackingField) == 0x8, "GCIJNNOFDHM.m_Upgrade_k_u_BackingField offset mismatch");
static_assert(offsetof(GCIJNNOFDHM, m_OriginVersion_k_u_BackingField) == 0x10, "GCIJNNOFDHM.m_OriginVersion_k_u_BackingField offset mismatch");
static_assert(offsetof(GCIJNNOFDHM, m_EquipmentSnapshot_k_u_BackingField) == 0x18, "GCIJNNOFDHM.m_EquipmentSnapshot_k_u_BackingField offset mismatch");
static_assert(offsetof(GCIJNNOFDHM, m_RelicSnapshot_k_u_BackingField) == 0x20, "GCIJNNOFDHM.m_RelicSnapshot_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
