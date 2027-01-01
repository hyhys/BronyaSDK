#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTINFECTIONADDPROPERTY_CTOR_OFFSET UNITYSDK_OFFSET(0xE622590)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTINFECTIONADDPROPERTY_UPDATE_OFFSET UNITYSDK_OFFSET(0xE6225A0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTINFECTIONADDPROPERTY_GET_INFECTEDROLEUIDS_OFFSET UNITYSDK_OFFSET(0xE6225F0)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTINFECTIONADDPROPERTY_GET_SPOTLIGHTID_OFFSET UNITYSDK_OFFSET(0xE622690)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightInfectionAddProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67845u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE622590u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE6225A0u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_get_InfectedRoleUIDs = 0xE6225F0u;
    static constexpr ::std::uintptr_t kRva_get_SpotLightID = 0xE622690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightInfectionAddProperty_TypeDefinitionIndex = 67845u;
#pragma pack(push, 1)
class GridFightSpotLightInfectionAddProperty : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE622590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTINFECTIONADDPROPERTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTINFECTIONADDPROPERTY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE6225A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTINFECTIONADDPROPERTY_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTINFECTIONADDPROPERTY_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::NJKFOJJDGGG* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_InfectedRoleUIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InfectedRoleUIDs { static constexpr ::std::uintptr_t rva = 0xE6225F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InfectedRoleUIDs"; using Fn = Fn_get_InfectedRoleUIDs; };
    ::Il2CppObject* get_InfectedRoleUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTINFECTIONADDPROPERTY_GET_INFECTEDROLEUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTINFECTIONADDPROPERTY_GET_INFECTEDROLEUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpotLightID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpotLightID { static constexpr ::std::uintptr_t rva = 0xE622690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpotLightID"; using Fn = Fn_get_SpotLightID; };
    ::System::UInt32 get_SpotLightID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTINFECTIONADDPROPERTY_GET_SPOTLIGHTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTINFECTIONADDPROPERTY_GET_SPOTLIGHTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightInfectionAddProperty) == 0x28, "GridFightSpotLightInfectionAddProperty size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
