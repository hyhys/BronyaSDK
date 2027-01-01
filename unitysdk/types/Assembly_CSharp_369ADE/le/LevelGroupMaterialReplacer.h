#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MaterialReplacerBase.h"

#define RPG_CLIENT_LEVELGROUPMATERIALREPLACER_CTOR_OFFSET UNITYSDK_OFFSET(0xE76C3A0)
#define RPG_CLIENT_LEVELGROUPMATERIALREPLACER_NBGHCNNLKPD_OFFSET UNITYSDK_OFFSET(0xE76BA10)
#define RPG_CLIENT_LEVELGROUPMATERIALREPLACER_MBFPCDDIJKE_OFFSET UNITYSDK_OFFSET(0xE76BE60)
#define RPG_CLIENT_LEVELGROUPMATERIALREPLACER_GETNPCINFO_B_1_0_OFFSET UNITYSDK_OFFSET(0xE76C3B0)
#define RPG_CLIENT_LEVELGROUPMATERIALREPLACER_GETNPCINFO_B_1_1_OFFSET UNITYSDK_OFFSET(0xE76C3D0)

namespace RPG::Client {
namespace offsets {
struct LevelGroupMaterialReplacer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72196u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlaneID = 0x28u;
    static constexpr ::std::size_t kField_FloorID = 0x2Cu;
    static constexpr ::std::size_t kField_GroupID = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE76C3A0u;
    static constexpr ::std::uintptr_t kRva_NBGHCNNLKPD = 0xE76BA10u;
    static constexpr int kSlot_NBGHCNNLKPD = 5;
    static constexpr ::std::uintptr_t kRva_MBFPCDDIJKE = 0xE76BE60u;
    static constexpr ::std::uintptr_t kRva_u_u_GetNpcInfo_b_u_1_0 = 0xE76C3B0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetNpcInfo_b_u_1_1 = 0xE76C3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelGroupMaterialReplacer_TypeDefinitionIndex = 72196u;
#pragma pack(push, 1)
class LevelGroupMaterialReplacer : public ::RPG::Client::MaterialReplacerBase {
public:
    ::System::UInt32 PlaneID; // 0x28
    ::System::UInt32 FloorID; // 0x2C
    ::System::UInt32 GroupID; // 0x30
    ::System::UInt32 ID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE76C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELGROUPMATERIALREPLACER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELGROUPMATERIALREPLACER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBGHCNNLKPD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NBGHCNNLKPD { static constexpr ::std::uintptr_t rva = 0xE76BA10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NBGHCNNLKPD"; using Fn = Fn_NBGHCNNLKPD; };
    ::Il2CppObject* NBGHCNNLKPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELGROUPMATERIALREPLACER_NBGHCNNLKPD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELGROUPMATERIALREPLACER_NBGHCNNLKPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NBGHCNNLKPD() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MBFPCDDIJKE = ::RPG::GameCore::LevelNPCInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_MBFPCDDIJKE { static constexpr ::std::uintptr_t rva = 0xE76BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBFPCDDIJKE"; using Fn = Fn_MBFPCDDIJKE; };
    ::RPG::GameCore::LevelNPCInfo* MBFPCDDIJKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELGROUPMATERIALREPLACER_MBFPCDDIJKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNPCInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELGROUPMATERIALREPLACER_MBFPCDDIJKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetNpcInfo_b_u_1_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::RtLevelGroupInstanceInfo*, const ::MethodInfo*);
    struct Hook_u_u_GetNpcInfo_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE76C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetNpcInfo>b__1_0"; using Fn = Fn_u_u_GetNpcInfo_b_u_1_0; };
    ::System::Boolean u_u_GetNpcInfo_b_u_1_0(::RPG::GameCore::RtLevelGroupInstanceInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELGROUPMATERIALREPLACER_GETNPCINFO_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RtLevelGroupInstanceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELGROUPMATERIALREPLACER_GETNPCINFO_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetNpcInfo_b_u_1_1 = ::System::Boolean (*)(void*, ::RPG::GameCore::LevelNPCInfo*, const ::MethodInfo*);
    struct Hook_u_u_GetNpcInfo_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xE76C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetNpcInfo>b__1_1"; using Fn = Fn_u_u_GetNpcInfo_b_u_1_1; };
    ::System::Boolean u_u_GetNpcInfo_b_u_1_1(::RPG::GameCore::LevelNPCInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LEVELGROUPMATERIALREPLACER_GETNPCINFO_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::LevelNPCInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LEVELGROUPMATERIALREPLACER_GETNPCINFO_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelGroupMaterialReplacer) == 0x38, "LevelGroupMaterialReplacer size mismatch");
static_assert(offsetof(LevelGroupMaterialReplacer, PlaneID) == 0x28, "LevelGroupMaterialReplacer.PlaneID offset mismatch");
static_assert(offsetof(LevelGroupMaterialReplacer, FloorID) == 0x2C, "LevelGroupMaterialReplacer.FloorID offset mismatch");
static_assert(offsetof(LevelGroupMaterialReplacer, GroupID) == 0x30, "LevelGroupMaterialReplacer.GroupID offset mismatch");
static_assert(offsetof(LevelGroupMaterialReplacer, ID) == 0x34, "LevelGroupMaterialReplacer.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
