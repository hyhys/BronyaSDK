#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xE47A2C0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xE478F40)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0xE479F30)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_GET_REFTRACK_OFFSET UNITYSDK_OFFSET(0xE47A2D0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_SET_REFTRACK_OFFSET UNITYSDK_OFFSET(0xE47A2E0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_GET_CRAFTRECIPE_OFFSET UNITYSDK_OFFSET(0xE47A2F0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_SET_CRAFTRECIPE_OFFSET UNITYSDK_OFFSET(0xE47A300)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_GET_COSTITEMUIDS_OFFSET UNITYSDK_OFFSET(0xE47A310)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_SET_COSTITEMUIDS_OFFSET UNITYSDK_OFFSET(0xE47A320)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_GET_MEMBER_OFFSET UNITYSDK_OFFSET(0xE47A330)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_SET_MEMBER_OFFSET UNITYSDK_OFFSET(0xE47A340)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipTrackQuickCraftParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68301u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CraftRecipe_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Member_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RefTrack_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CostItemUIDs_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE47A2C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE478F40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xE479F30u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_get_RefTrack = 0xE47A2D0u;
    static constexpr ::std::uintptr_t kRva_set_RefTrack = 0xE47A2E0u;
    static constexpr ::std::uintptr_t kRva_get_CraftRecipe = 0xE47A2F0u;
    static constexpr ::std::uintptr_t kRva_set_CraftRecipe = 0xE47A300u;
    static constexpr ::std::uintptr_t kRva_get_CostItemUIDs = 0xE47A310u;
    static constexpr ::std::uintptr_t kRva_set_CostItemUIDs = 0xE47A320u;
    static constexpr ::std::uintptr_t kRva_get_Member = 0xE47A330u;
    static constexpr ::std::uintptr_t kRva_set_Member = 0xE47A340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipTrackQuickCraftParam_TypeDefinitionIndex = 68301u;
#pragma pack(push, 1)
class GridFightEquipTrackQuickCraftParam : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEquipCraftRecipe* m_CraftRecipe_k_u_BackingField; // 0x10
    ::RPG::Client::GridFightGridMember* m_Member_k_u_BackingField; // 0x18
    ::RPG::Client::GridFightEquipTrack* m_RefTrack_k_u_BackingField; // 0x20
    ::Il2CppList<::System::UInt32>* m_CostItemUIDs_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE47A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightEquipTrackQuickCraftParam* (*)(::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightEquipCraftRecipe*, ::RPG::Client::GridFightGridMember*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE478F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightEquipTrackQuickCraftParam* Create(::RPG::Client::GridFightEquipTrack* a1, ::RPG::Client::GridFightEquipCraftRecipe* a2, ::RPG::Client::GridFightGridMember* a3, ::Il2CppList<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipTrackQuickCraftParam* (*)(::RPG::Client::GridFightEquipTrack*, ::RPG::Client::GridFightEquipCraftRecipe*, ::RPG::Client::GridFightGridMember*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::IGridFightEquipTrackQuickParam*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xE479F30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::IGridFightEquipTrackQuickParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IGridFightEquipTrackQuickParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::IGridFightEquipTrackQuickParam* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_RefTrack = ::RPG::Client::GridFightEquipTrack* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefTrack { static constexpr ::std::uintptr_t rva = 0xE47A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefTrack"; using Fn = Fn_get_RefTrack; };
    ::RPG::Client::GridFightEquipTrack* get_RefTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_GET_REFTRACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipTrack* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_GET_REFTRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefTrack = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*);
    struct Hook_set_RefTrack { static constexpr ::std::uintptr_t rva = 0xE47A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefTrack"; using Fn = Fn_set_RefTrack; };
    ::System::Void set_RefTrack(::RPG::Client::GridFightEquipTrack* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_SET_REFTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipTrack*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_SET_REFTRACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CraftRecipe = ::RPG::Client::GridFightEquipCraftRecipe* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CraftRecipe { static constexpr ::std::uintptr_t rva = 0xE47A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CraftRecipe"; using Fn = Fn_get_CraftRecipe; };
    ::RPG::Client::GridFightEquipCraftRecipe* get_CraftRecipe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_GET_CRAFTRECIPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipCraftRecipe* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_GET_CRAFTRECIPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CraftRecipe = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipCraftRecipe*, const ::MethodInfo*);
    struct Hook_set_CraftRecipe { static constexpr ::std::uintptr_t rva = 0xE47A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CraftRecipe"; using Fn = Fn_set_CraftRecipe; };
    ::System::Void set_CraftRecipe(::RPG::Client::GridFightEquipCraftRecipe* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_SET_CRAFTRECIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipCraftRecipe*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_SET_CRAFTRECIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostItemUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostItemUIDs { static constexpr ::std::uintptr_t rva = 0xE47A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostItemUIDs"; using Fn = Fn_get_CostItemUIDs; };
    ::Il2CppList<::System::UInt32>* get_CostItemUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_GET_COSTITEMUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_GET_COSTITEMUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostItemUIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_CostItemUIDs { static constexpr ::std::uintptr_t rva = 0xE47A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostItemUIDs"; using Fn = Fn_set_CostItemUIDs; };
    ::System::Void set_CostItemUIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_SET_COSTITEMUIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_SET_COSTITEMUIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Member = ::RPG::Client::GridFightGridMember* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Member { static constexpr ::std::uintptr_t rva = 0xE47A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Member"; using Fn = Fn_get_Member; };
    ::RPG::Client::GridFightGridMember* get_Member(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_GET_MEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGridMember* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_GET_MEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Member = ::System::Void (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook_set_Member { static constexpr ::std::uintptr_t rva = 0xE47A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Member"; using Fn = Fn_set_Member; };
    ::System::Void set_Member(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_SET_MEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKQUICKCRAFTPARAM_SET_MEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipTrackQuickCraftParam) == 0x30, "GridFightEquipTrackQuickCraftParam size mismatch");
static_assert(offsetof(GridFightEquipTrackQuickCraftParam, m_CraftRecipe_k_u_BackingField) == 0x10, "GridFightEquipTrackQuickCraftParam.m_CraftRecipe_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipTrackQuickCraftParam, m_Member_k_u_BackingField) == 0x18, "GridFightEquipTrackQuickCraftParam.m_Member_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipTrackQuickCraftParam, m_RefTrack_k_u_BackingField) == 0x20, "GridFightEquipTrackQuickCraftParam.m_RefTrack_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipTrackQuickCraftParam, m_CostItemUIDs_k_u_BackingField) == 0x28, "GridFightEquipTrackQuickCraftParam.m_CostItemUIDs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
