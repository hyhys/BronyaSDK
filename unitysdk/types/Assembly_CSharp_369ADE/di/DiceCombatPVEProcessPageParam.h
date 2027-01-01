#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVEPROCESSPAGEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDEE2FB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVEPROCESSPAGEPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xDEE2F20)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVEPROCESSPAGEPARAM_GET_BEGINSTAGE_OFFSET UNITYSDK_OFFSET(0xDEE2FC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVEPROCESSPAGEPARAM_SET_BEGINSTAGE_OFFSET UNITYSDK_OFFSET(0xDEE2FD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVEPROCESSPAGEPARAM_GET_STAGEINFO_OFFSET UNITYSDK_OFFSET(0xDEE2FE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATPVEPROCESSPAGEPARAM_SET_STAGEINFO_OFFSET UNITYSDK_OFFSET(0xDEE2FF0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatPVEProcessPageParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79698u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BeginStage_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEE2FB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDEE2F20u;
    static constexpr ::std::uintptr_t kRva_get_BeginStage = 0xDEE2FC0u;
    static constexpr ::std::uintptr_t kRva_set_BeginStage = 0xDEE2FD0u;
    static constexpr ::std::uintptr_t kRva_get_StageInfo = 0xDEE2FE0u;
    static constexpr ::std::uintptr_t kRva_set_StageInfo = 0xDEE2FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatPVEProcessPageParam_TypeDefinitionIndex = 79698u;
#pragma pack(push, 1)
class DiceCombatPVEProcessPageParam : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::DiceCombatStageInfo* m_StageInfo_k_u_BackingField; // 0x10
    ::System::Boolean m_BeginStage_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEE2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVEPROCESSPAGEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVEPROCESSPAGEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatPVEProcessPageParam* (*)(::System::Boolean, ::RPG::Client::DiceCombat::DiceCombatStageInfo*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDEE2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatPVEProcessPageParam* Create(::System::Boolean a1, ::RPG::Client::DiceCombat::DiceCombatStageInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVEPROCESSPAGEPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatPVEProcessPageParam* (*)(::System::Boolean, ::RPG::Client::DiceCombat::DiceCombatStageInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVEPROCESSPAGEPARAM_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_BeginStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginStage { static constexpr ::std::uintptr_t rva = 0xDEE2FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginStage"; using Fn = Fn_get_BeginStage; };
    ::System::Boolean get_BeginStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVEPROCESSPAGEPARAM_GET_BEGINSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVEPROCESSPAGEPARAM_GET_BEGINSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeginStage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BeginStage { static constexpr ::std::uintptr_t rva = 0xDEE2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeginStage"; using Fn = Fn_set_BeginStage; };
    ::System::Void set_BeginStage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVEPROCESSPAGEPARAM_SET_BEGINSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVEPROCESSPAGEPARAM_SET_BEGINSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageInfo = ::RPG::Client::DiceCombat::DiceCombatStageInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageInfo { static constexpr ::std::uintptr_t rva = 0xDEE2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageInfo"; using Fn = Fn_get_StageInfo; };
    ::RPG::Client::DiceCombat::DiceCombatStageInfo* get_StageInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVEPROCESSPAGEPARAM_GET_STAGEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatStageInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVEPROCESSPAGEPARAM_GET_STAGEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageInfo = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatStageInfo*, const ::MethodInfo*);
    struct Hook_set_StageInfo { static constexpr ::std::uintptr_t rva = 0xDEE2FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageInfo"; using Fn = Fn_set_StageInfo; };
    ::System::Void set_StageInfo(::RPG::Client::DiceCombat::DiceCombatStageInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATPVEPROCESSPAGEPARAM_SET_STAGEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatStageInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATPVEPROCESSPAGEPARAM_SET_STAGEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatPVEProcessPageParam) == 0x20, "DiceCombatPVEProcessPageParam size mismatch");
static_assert(offsetof(DiceCombatPVEProcessPageParam, m_StageInfo_k_u_BackingField) == 0x10, "DiceCombatPVEProcessPageParam.m_StageInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatPVEProcessPageParam, m_BeginStage_k_u_BackingField) == 0x18, "DiceCombatPVEProcessPageParam.m_BeginStage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
