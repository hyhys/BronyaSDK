#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_CTOR_OFFSET UNITYSDK_OFFSET(0xE31E190)
#define RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_CREATE_OFFSET UNITYSDK_OFFSET(0xE349C00)
#define RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_GET_TRAINSPEED_OFFSET UNITYSDK_OFFSET(0xE349C40)
#define RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_SET_TRAINSPEED_OFFSET UNITYSDK_OFFSET(0xE349C50)
#define RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_GET_DISTANCERATIO_OFFSET UNITYSDK_OFFSET(0xE349C60)
#define RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_SET_DISTANCERATIO_OFFSET UNITYSDK_OFFSET(0xE349C70)
#define RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_GET_ENERGY_OFFSET UNITYSDK_OFFSET(0xE349C80)
#define RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_SET_ENERGY_OFFSET UNITYSDK_OFFSET(0xE349C90)
#define RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_GET_ENERGYRATIO_OFFSET UNITYSDK_OFFSET(0xE349CA0)
#define RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_SET_ENERGYRATIO_OFFSET UNITYSDK_OFFSET(0xE349CB0)

namespace RPG::Client {
namespace offsets {
struct FiveDimTrainModeDisplayInfos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66860u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrainSpeed_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EnergyRatio_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_DistanceRatio_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Energy_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE31E190u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE349C00u;
    static constexpr ::std::uintptr_t kRva_get_TrainSpeed = 0xE349C40u;
    static constexpr ::std::uintptr_t kRva_set_TrainSpeed = 0xE349C50u;
    static constexpr ::std::uintptr_t kRva_get_DistanceRatio = 0xE349C60u;
    static constexpr ::std::uintptr_t kRva_set_DistanceRatio = 0xE349C70u;
    static constexpr ::std::uintptr_t kRva_get_Energy = 0xE349C80u;
    static constexpr ::std::uintptr_t kRva_set_Energy = 0xE349C90u;
    static constexpr ::std::uintptr_t kRva_get_EnergyRatio = 0xE349CA0u;
    static constexpr ::std::uintptr_t kRva_set_EnergyRatio = 0xE349CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimTrainModeDisplayInfos_TypeDefinitionIndex = 66860u;
#pragma pack(push, 1)
class FiveDimTrainModeDisplayInfos : public ::Il2CppObject {
public:
    ::System::Single m_TrainSpeed_k_u_BackingField; // 0x10
    ::System::Single m_EnergyRatio_k_u_BackingField; // 0x14
    ::System::Single m_DistanceRatio_k_u_BackingField; // 0x18
    ::System::Single m_Energy_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE31E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FiveDimTrainModeDisplayInfos* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE349C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FiveDimTrainModeDisplayInfos* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FiveDimTrainModeDisplayInfos* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TrainSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrainSpeed { static constexpr ::std::uintptr_t rva = 0xE349C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrainSpeed"; using Fn = Fn_get_TrainSpeed; };
    ::System::Single get_TrainSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_GET_TRAINSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_GET_TRAINSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrainSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TrainSpeed { static constexpr ::std::uintptr_t rva = 0xE349C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrainSpeed"; using Fn = Fn_set_TrainSpeed; };
    ::System::Void set_TrainSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_SET_TRAINSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_SET_TRAINSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DistanceRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DistanceRatio { static constexpr ::std::uintptr_t rva = 0xE349C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DistanceRatio"; using Fn = Fn_get_DistanceRatio; };
    ::System::Single get_DistanceRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_GET_DISTANCERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_GET_DISTANCERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DistanceRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DistanceRatio { static constexpr ::std::uintptr_t rva = 0xE349C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DistanceRatio"; using Fn = Fn_set_DistanceRatio; };
    ::System::Void set_DistanceRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_SET_DISTANCERATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_SET_DISTANCERATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Energy = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Energy { static constexpr ::std::uintptr_t rva = 0xE349C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Energy"; using Fn = Fn_get_Energy; };
    ::System::Single get_Energy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_GET_ENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_GET_ENERGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Energy = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Energy { static constexpr ::std::uintptr_t rva = 0xE349C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Energy"; using Fn = Fn_set_Energy; };
    ::System::Void set_Energy(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_SET_ENERGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_SET_ENERGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnergyRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyRatio { static constexpr ::std::uintptr_t rva = 0xE349CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergyRatio"; using Fn = Fn_get_EnergyRatio; };
    ::System::Single get_EnergyRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_GET_ENERGYRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_GET_ENERGYRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnergyRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_EnergyRatio { static constexpr ::std::uintptr_t rva = 0xE349CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnergyRatio"; using Fn = Fn_set_EnergyRatio; };
    ::System::Void set_EnergyRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_SET_ENERGYRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMTRAINMODEDISPLAYINFOS_SET_ENERGYRATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimTrainModeDisplayInfos) == 0x20, "FiveDimTrainModeDisplayInfos size mismatch");
static_assert(offsetof(FiveDimTrainModeDisplayInfos, m_TrainSpeed_k_u_BackingField) == 0x10, "FiveDimTrainModeDisplayInfos.m_TrainSpeed_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimTrainModeDisplayInfos, m_EnergyRatio_k_u_BackingField) == 0x14, "FiveDimTrainModeDisplayInfos.m_EnergyRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimTrainModeDisplayInfos, m_DistanceRatio_k_u_BackingField) == 0x18, "FiveDimTrainModeDisplayInfos.m_DistanceRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimTrainModeDisplayInfos, m_Energy_k_u_BackingField) == 0x1C, "FiveDimTrainModeDisplayInfos.m_Energy_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
