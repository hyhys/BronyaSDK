#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELCOREFLAMEVESSELLEVELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDBD050)
#define RPG_CLIENT_CHIMERADUELCOREFLAMEVESSELLEVELDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDDBD800)
#define RPG_CLIENT_CHIMERADUELCOREFLAMEVESSELLEVELDATA_GET_CHIMERAID_OFFSET UNITYSDK_OFFSET(0xDDBD810)
#define RPG_CLIENT_CHIMERADUELCOREFLAMEVESSELLEVELDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xDDBD860)
#define RPG_CLIENT_CHIMERADUELCOREFLAMEVESSELLEVELDATA_GET_SKILLIDS_OFFSET UNITYSDK_OFFSET(0xDDBD8B0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelCoreflameVesselLevelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65979u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_Row_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDBD050u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDDBD800u;
    static constexpr ::std::uintptr_t kRva_get_ChimeraID = 0xDDBD810u;
    static constexpr int kSlot_get_ChimeraID = 4;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xDDBD860u;
    static constexpr int kSlot_get_Level = 5;
    static constexpr ::std::uintptr_t kRva_get_SkillIDs = 0xDDBD8B0u;
    static constexpr int kSlot_get_SkillIDs = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelCoreflameVesselLevelData_TypeDefinitionIndex = 65979u;
#pragma pack(push, 1)
class ChimeraDuelCoreflameVesselLevelData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChimeraDuelCoreflameVesselLevelRow* u_u_Row_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDBD050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCOREFLAMEVESSELLEVELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCOREFLAMEVESSELLEVELDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraDuelCoreflameVesselLevelRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDDBD800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraDuelCoreflameVesselLevelRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCOREFLAMEVESSELLEVELDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelCoreflameVesselLevelRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCOREFLAMEVESSELLEVELDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChimeraID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChimeraID { static constexpr ::std::uintptr_t rva = 0xDDBD810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ChimeraID"; using Fn = Fn_get_ChimeraID; };
    ::System::UInt32 get_ChimeraID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCOREFLAMEVESSELLEVELDATA_GET_CHIMERAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCOREFLAMEVESSELLEVELDATA_GET_CHIMERAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ChimeraID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xDDBD860u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCOREFLAMEVESSELLEVELDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCOREFLAMEVESSELLEVELDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_SkillIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIDs { static constexpr ::std::uintptr_t rva = 0xDDBD8B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SkillIDs"; using Fn = Fn_get_SkillIDs; };
    ::Il2CppArray<::System::UInt32>* get_SkillIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCOREFLAMEVESSELLEVELDATA_GET_SKILLIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCOREFLAMEVESSELLEVELDATA_GET_SKILLIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_SkillIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelCoreflameVesselLevelData) == 0x18, "ChimeraDuelCoreflameVesselLevelData size mismatch");
static_assert(offsetof(ChimeraDuelCoreflameVesselLevelData, u_u_Row_k_u_BackingField) == 0x10, "ChimeraDuelCoreflameVesselLevelData.u_u_Row_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
