#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POCJJHEDFOD_CTOR_OFFSET UNITYSDK_OFFSET(0xD4B6760)
#define POCJJHEDFOD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xD4B7E10)
#define POCJJHEDFOD_GET_EQUALITYCONTRACT_OFFSET UNITYSDK_OFFSET(0xD4B6790)
#define POCJJHEDFOD_GET_MAPENTRANCEID_OFFSET UNITYSDK_OFFSET(0xD4B67C0)
#define POCJJHEDFOD_SET_MAPENTRANCEID_OFFSET UNITYSDK_OFFSET(0xD4B67D0)
#define POCJJHEDFOD_GET_MAZEGROUPID_OFFSET UNITYSDK_OFFSET(0xD4B67E0)
#define POCJJHEDFOD_SET_MAZEGROUPID_OFFSET UNITYSDK_OFFSET(0xD4B67F0)
#define POCJJHEDFOD_GET_MAZECONFIGS_OFFSET UNITYSDK_OFFSET(0xD4B6800)
#define POCJJHEDFOD_SET_MAZECONFIGS_OFFSET UNITYSDK_OFFSET(0xD4B6810)
#define POCJJHEDFOD_GET_EXTRAMONSTERIDS_OFFSET UNITYSDK_OFFSET(0xD4B6820)
#define POCJJHEDFOD_SET_EXTRAMONSTERIDS_OFFSET UNITYSDK_OFFSET(0xD4B6830)
#define POCJJHEDFOD_GET_NPCMONSTERIDS_OFFSET UNITYSDK_OFFSET(0xD4B6840)
#define POCJJHEDFOD_SET_NPCMONSTERIDS_OFFSET UNITYSDK_OFFSET(0xD4B6850)
#define POCJJHEDFOD_GET_EVENTIDS_OFFSET UNITYSDK_OFFSET(0xD4B6860)
#define POCJJHEDFOD_SET_EVENTIDS_OFFSET UNITYSDK_OFFSET(0xD4B6870)
#define POCJJHEDFOD_GET_RECOMMENDEDDAMAGETYPES_OFFSET UNITYSDK_OFFSET(0xD4B6880)
#define POCJJHEDFOD_SET_RECOMMENDEDDAMAGETYPES_OFFSET UNITYSDK_OFFSET(0xD4B6890)
#define POCJJHEDFOD_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD4B68A0)
#define POCJJHEDFOD_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xD4B6AE0)
#define POCJJHEDFOD_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD4B6F00)
#define POCJJHEDFOD_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD4B6FA0)
#define POCJJHEDFOD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD4B7040)
#define POCJJHEDFOD_EQUALS_OFFSET UNITYSDK_OFFSET(0xD4B7760)
#define POCJJHEDFOD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xD4B7850)
#define POCJJHEDFOD_CLONE_OFFSET UNITYSDK_OFFSET(0xD4B7DC0)
#define POCJJHEDFOD_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0xD4B7E50)

namespace offsets {
struct POCJJHEDFOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86897u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExtraMonsterIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NpcMonsterIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RecommendedDamageTypes_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MazeConfigs_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EventIDs_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MazeGroupID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MapEntranceID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4B6760u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xD4B7E10u;
    static constexpr ::std::uintptr_t kRva_get_EqualityContract = 0xD4B6790u;
    static constexpr int kSlot_get_EqualityContract = 5;
    static constexpr ::std::uintptr_t kRva_get_MapEntranceID = 0xD4B67C0u;
    static constexpr ::std::uintptr_t kRva_set_MapEntranceID = 0xD4B67D0u;
    static constexpr ::std::uintptr_t kRva_get_MazeGroupID = 0xD4B67E0u;
    static constexpr ::std::uintptr_t kRva_set_MazeGroupID = 0xD4B67F0u;
    static constexpr ::std::uintptr_t kRva_get_MazeConfigs = 0xD4B6800u;
    static constexpr ::std::uintptr_t kRva_set_MazeConfigs = 0xD4B6810u;
    static constexpr ::std::uintptr_t kRva_get_ExtraMonsterIDs = 0xD4B6820u;
    static constexpr ::std::uintptr_t kRva_set_ExtraMonsterIDs = 0xD4B6830u;
    static constexpr ::std::uintptr_t kRva_get_NpcMonsterIDs = 0xD4B6840u;
    static constexpr ::std::uintptr_t kRva_set_NpcMonsterIDs = 0xD4B6850u;
    static constexpr ::std::uintptr_t kRva_get_EventIDs = 0xD4B6860u;
    static constexpr ::std::uintptr_t kRva_set_EventIDs = 0xD4B6870u;
    static constexpr ::std::uintptr_t kRva_get_RecommendedDamageTypes = 0xD4B6880u;
    static constexpr ::std::uintptr_t kRva_set_RecommendedDamageTypes = 0xD4B6890u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xD4B68A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0xD4B6AE0u;
    static constexpr int kSlot_PrintMembers = 6;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xD4B6F00u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xD4B6FA0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xD4B7040u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0xD4B7760u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xD4B7850u;
    static constexpr int kSlot_Equals_2 = 7;
    static constexpr ::std::uintptr_t kRva_m_Clone_u_ = 0xD4B7DC0u;
    static constexpr int kSlot_m_Clone_u_ = 8;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0xD4B7E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POCJJHEDFOD_TypeDefinitionIndex = 86897u;
#pragma pack(push, 1)
class POCJJHEDFOD : public ::Il2CppObject {
public:
    ::Il2CppObject* m_ExtraMonsterIDs_k_u_BackingField; // 0x10
    ::Il2CppObject* m_NpcMonsterIDs_k_u_BackingField; // 0x18
    ::Il2CppObject* m_RecommendedDamageTypes_k_u_BackingField; // 0x20
    ::Il2CppObject* m_MazeConfigs_k_u_BackingField; // 0x28
    ::Il2CppObject* m_EventIDs_k_u_BackingField; // 0x30
    ::System::UInt32 m_MazeGroupID_k_u_BackingField; // 0x38
    ::System::UInt32 m_MapEntranceID_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4B6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::POCJJHEDFOD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xD4B7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::POCJJHEDFOD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POCJJHEDFOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EqualityContract = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EqualityContract { static constexpr ::std::uintptr_t rva = 0xD4B6790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_EqualityContract"; using Fn = Fn_get_EqualityContract; };
    ::System::Type* get_EqualityContract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_GET_EQUALITYCONTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_GET_EQUALITYCONTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_EqualityContract() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MapEntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapEntranceID { static constexpr ::std::uintptr_t rva = 0xD4B67C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapEntranceID"; using Fn = Fn_get_MapEntranceID; };
    ::System::UInt32 get_MapEntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_GET_MAPENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_GET_MAPENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapEntranceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapEntranceID { static constexpr ::std::uintptr_t rva = 0xD4B67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapEntranceID"; using Fn = Fn_set_MapEntranceID; };
    ::System::Void set_MapEntranceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_SET_MAPENTRANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_SET_MAPENTRANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MazeGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeGroupID { static constexpr ::std::uintptr_t rva = 0xD4B67E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeGroupID"; using Fn = Fn_get_MazeGroupID; };
    ::System::UInt32 get_MazeGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_GET_MAZEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_GET_MAZEGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MazeGroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MazeGroupID { static constexpr ::std::uintptr_t rva = 0xD4B67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MazeGroupID"; using Fn = Fn_set_MazeGroupID; };
    ::System::Void set_MazeGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_SET_MAZEGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_SET_MAZEGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MazeConfigs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeConfigs { static constexpr ::std::uintptr_t rva = 0xD4B6800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeConfigs"; using Fn = Fn_get_MazeConfigs; };
    ::Il2CppObject* get_MazeConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_GET_MAZECONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_GET_MAZECONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MazeConfigs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MazeConfigs { static constexpr ::std::uintptr_t rva = 0xD4B6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MazeConfigs"; using Fn = Fn_set_MazeConfigs; };
    ::System::Void set_MazeConfigs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_SET_MAZECONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_SET_MAZECONFIGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraMonsterIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraMonsterIDs { static constexpr ::std::uintptr_t rva = 0xD4B6820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraMonsterIDs"; using Fn = Fn_get_ExtraMonsterIDs; };
    ::Il2CppObject* get_ExtraMonsterIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_GET_EXTRAMONSTERIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_GET_EXTRAMONSTERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraMonsterIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ExtraMonsterIDs { static constexpr ::std::uintptr_t rva = 0xD4B6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraMonsterIDs"; using Fn = Fn_set_ExtraMonsterIDs; };
    ::System::Void set_ExtraMonsterIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_SET_EXTRAMONSTERIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_SET_EXTRAMONSTERIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NpcMonsterIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NpcMonsterIDs { static constexpr ::std::uintptr_t rva = 0xD4B6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NpcMonsterIDs"; using Fn = Fn_get_NpcMonsterIDs; };
    ::Il2CppObject* get_NpcMonsterIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_GET_NPCMONSTERIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_GET_NPCMONSTERIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NpcMonsterIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_NpcMonsterIDs { static constexpr ::std::uintptr_t rva = 0xD4B6850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NpcMonsterIDs"; using Fn = Fn_set_NpcMonsterIDs; };
    ::System::Void set_NpcMonsterIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_SET_NPCMONSTERIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_SET_NPCMONSTERIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventIDs { static constexpr ::std::uintptr_t rva = 0xD4B6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventIDs"; using Fn = Fn_get_EventIDs; };
    ::Il2CppObject* get_EventIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_GET_EVENTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_GET_EVENTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_EventIDs { static constexpr ::std::uintptr_t rva = 0xD4B6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventIDs"; using Fn = Fn_set_EventIDs; };
    ::System::Void set_EventIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_SET_EVENTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_SET_EVENTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommendedDamageTypes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendedDamageTypes { static constexpr ::std::uintptr_t rva = 0xD4B6880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendedDamageTypes"; using Fn = Fn_get_RecommendedDamageTypes; };
    ::Il2CppObject* get_RecommendedDamageTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_GET_RECOMMENDEDDAMAGETYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_GET_RECOMMENDEDDAMAGETYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecommendedDamageTypes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RecommendedDamageTypes { static constexpr ::std::uintptr_t rva = 0xD4B6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecommendedDamageTypes"; using Fn = Fn_set_RecommendedDamageTypes; };
    ::System::Void set_RecommendedDamageTypes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_SET_RECOMMENDEDDAMAGETYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_SET_RECOMMENDEDDAMAGETYPES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xD4B68A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0xD4B6AE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PrintMembers(::System::Text::StringBuilder* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::POCJJHEDFOD*, ::POCJJHEDFOD*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xD4B6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::POCJJHEDFOD* a1, ::POCJJHEDFOD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::POCJJHEDFOD*, ::POCJJHEDFOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::POCJJHEDFOD*, ::POCJJHEDFOD*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xD4B6FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::POCJJHEDFOD* a1, ::POCJJHEDFOD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::POCJJHEDFOD*, ::POCJJHEDFOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xD4B7040u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xD4B7760u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::POCJJHEDFOD*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xD4B7850u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::POCJJHEDFOD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::POCJJHEDFOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::POCJJHEDFOD* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_Clone_u_ = ::POCJJHEDFOD* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clone_u_ { static constexpr ::std::uintptr_t rva = 0xD4B7DC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "<Clone>$"; using Fn = Fn_m_Clone_u_; };
    ::POCJJHEDFOD* m_Clone_u_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POCJJHEDFOD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::POCJJHEDFOD* CallVirtual_m_Clone_u_() {
        return ::unitysdk::invoke_virtual<::POCJJHEDFOD*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, ::Il2CppObject**, ::Il2CppObject**, ::Il2CppObject**, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0xD4B7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::UInt32* a1, ::System::UInt32* a2, ::Il2CppObject** a3, ::Il2CppObject** a4, ::Il2CppObject** a5, ::Il2CppObject** a6, ::Il2CppObject** a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POCJJHEDFOD_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, ::Il2CppObject**, ::Il2CppObject**, ::Il2CppObject**, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POCJJHEDFOD_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POCJJHEDFOD) == 0x40, "POCJJHEDFOD size mismatch");
static_assert(offsetof(POCJJHEDFOD, m_ExtraMonsterIDs_k_u_BackingField) == 0x10, "POCJJHEDFOD.m_ExtraMonsterIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(POCJJHEDFOD, m_NpcMonsterIDs_k_u_BackingField) == 0x18, "POCJJHEDFOD.m_NpcMonsterIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(POCJJHEDFOD, m_RecommendedDamageTypes_k_u_BackingField) == 0x20, "POCJJHEDFOD.m_RecommendedDamageTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(POCJJHEDFOD, m_MazeConfigs_k_u_BackingField) == 0x28, "POCJJHEDFOD.m_MazeConfigs_k_u_BackingField offset mismatch");
static_assert(offsetof(POCJJHEDFOD, m_EventIDs_k_u_BackingField) == 0x30, "POCJJHEDFOD.m_EventIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(POCJJHEDFOD, m_MazeGroupID_k_u_BackingField) == 0x38, "POCJJHEDFOD.m_MazeGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(POCJJHEDFOD, m_MapEntranceID_k_u_BackingField) == 0x3C, "POCJJHEDFOD.m_MapEntranceID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
