#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNPJMKLDDJA_CTOR_OFFSET UNITYSDK_OFFSET(0xC1AE260)
#define JNPJMKLDDJA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC1AE4C0)
#define JNPJMKLDDJA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC1AE060)
#define JNPJMKLDDJA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC1AE070)
#define JNPJMKLDDJA_GET_YAWANGLE_OFFSET UNITYSDK_OFFSET(0xC1AE080)
#define JNPJMKLDDJA_SET_YAWANGLE_OFFSET UNITYSDK_OFFSET(0xC1AE090)
#define JNPJMKLDDJA_IAPPMLCCBKA_OFFSET UNITYSDK_OFFSET(0xC1AE0A0)
#define JNPJMKLDDJA_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xC1AE100)
#define JNPJMKLDDJA_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xC1AE110)
#define JNPJMKLDDJA_FDECAPNAGIO_OFFSET UNITYSDK_OFFSET(0xC1AE120)
#define JNPJMKLDDJA_GET_PITCHLIMITMIN_OFFSET UNITYSDK_OFFSET(0xC1AE180)
#define JNPJMKLDDJA_SET_PITCHLIMITMIN_OFFSET UNITYSDK_OFFSET(0xC1AE190)
#define JNPJMKLDDJA_GET_PITCHLIMITMAX_OFFSET UNITYSDK_OFFSET(0xC1AE1A0)
#define JNPJMKLDDJA_SET_PITCHLIMITMAX_OFFSET UNITYSDK_OFFSET(0xC1AE1B0)
#define JNPJMKLDDJA_GET_RAYSOURCEPOINTNAME_OFFSET UNITYSDK_OFFSET(0xC1AE1C0)
#define JNPJMKLDDJA_SET_RAYSOURCEPOINTNAME_OFFSET UNITYSDK_OFFSET(0xC1AE1D0)
#define JNPJMKLDDJA_GET_RAYTARGETPOINTNAME_OFFSET UNITYSDK_OFFSET(0xC1AE1E0)
#define JNPJMKLDDJA_SET_RAYTARGETPOINTNAME_OFFSET UNITYSDK_OFFSET(0xC1AE1F0)
#define JNPJMKLDDJA_GET_ALERTSPEEDLEFTVALUE_OFFSET UNITYSDK_OFFSET(0xC1AE200)
#define JNPJMKLDDJA_SET_ALERTSPEEDLEFTVALUE_OFFSET UNITYSDK_OFFSET(0xC1AE210)
#define JNPJMKLDDJA_GET_ALERTSPEEDRIGHTVALUE_OFFSET UNITYSDK_OFFSET(0xC1AE220)
#define JNPJMKLDDJA_SET_ALERTSPEEDRIGHTVALUE_OFFSET UNITYSDK_OFFSET(0xC1AE230)
#define JNPJMKLDDJA_GET_EXCLUDEENTITYTAGS_OFFSET UNITYSDK_OFFSET(0xC1AE240)
#define JNPJMKLDDJA_SET_EXCLUDEENTITYTAGS_OFFSET UNITYSDK_OFFSET(0xC1AE250)
#define JNPJMKLDDJA_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0xC1AE570)
#define JNPJMKLDDJA_DKOIMGEHNCF_OFFSET UNITYSDK_OFFSET(0xC1AE7C0)
#define JNPJMKLDDJA_GCEKKDCBLKH_OFFSET UNITYSDK_OFFSET(0xC1AEBB0)
#define JNPJMKLDDJA_CEJLEJENOGO_OFFSET UNITYSDK_OFFSET(0xC1AED60)
#define JNPJMKLDDJA_JMGKBOEJCEK_OFFSET UNITYSDK_OFFSET(0xC1AE990)
#define JNPJMKLDDJA_CIMACCLFEMM_OFFSET UNITYSDK_OFFSET(0xC1AE920)
#define JNPJMKLDDJA_NMMIHMBFLCL_OFFSET UNITYSDK_OFFSET(0xC1AF060)
#define JNPJMKLDDJA_OAKCIGFKJEH_OFFSET UNITYSDK_OFFSET(0xC1AF600)

namespace offsets {
struct JNPJMKLDDJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59333u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_DKJACCPODMO = 0x18u;
    static constexpr ::std::size_t kField_NLBPDLKLMED = 0x20u;
    static constexpr ::std::size_t kField_m_RaySourcePointName_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_JBHBCIPAHKI = 0x30u;
    static constexpr ::std::size_t kField_m_RayTargetPointName_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PitchLimitMax_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_YawAngle_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_ExcludeEntityTags_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_PitchLimitMin_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_AlertSpeedLeftValue_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_Distance_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_AlertSpeedRightValue_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1AE260u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC1AE4C0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC1AE060u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC1AE070u;
    static constexpr ::std::uintptr_t kRva_get_YawAngle = 0xC1AE080u;
    static constexpr ::std::uintptr_t kRva_set_YawAngle = 0xC1AE090u;
    static constexpr ::std::uintptr_t kRva_IAPPMLCCBKA = 0xC1AE0A0u;
    static constexpr ::std::uintptr_t kRva_get_Distance = 0xC1AE100u;
    static constexpr ::std::uintptr_t kRva_set_Distance = 0xC1AE110u;
    static constexpr ::std::uintptr_t kRva_FDECAPNAGIO = 0xC1AE120u;
    static constexpr ::std::uintptr_t kRva_get_PitchLimitMin = 0xC1AE180u;
    static constexpr ::std::uintptr_t kRva_set_PitchLimitMin = 0xC1AE190u;
    static constexpr ::std::uintptr_t kRva_get_PitchLimitMax = 0xC1AE1A0u;
    static constexpr ::std::uintptr_t kRva_set_PitchLimitMax = 0xC1AE1B0u;
    static constexpr ::std::uintptr_t kRva_get_RaySourcePointName = 0xC1AE1C0u;
    static constexpr ::std::uintptr_t kRva_set_RaySourcePointName = 0xC1AE1D0u;
    static constexpr ::std::uintptr_t kRva_get_RayTargetPointName = 0xC1AE1E0u;
    static constexpr ::std::uintptr_t kRva_set_RayTargetPointName = 0xC1AE1F0u;
    static constexpr ::std::uintptr_t kRva_get_AlertSpeedLeftValue = 0xC1AE200u;
    static constexpr ::std::uintptr_t kRva_set_AlertSpeedLeftValue = 0xC1AE210u;
    static constexpr ::std::uintptr_t kRva_get_AlertSpeedRightValue = 0xC1AE220u;
    static constexpr ::std::uintptr_t kRva_set_AlertSpeedRightValue = 0xC1AE230u;
    static constexpr ::std::uintptr_t kRva_get_ExcludeEntityTags = 0xC1AE240u;
    static constexpr ::std::uintptr_t kRva_set_ExcludeEntityTags = 0xC1AE250u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0xC1AE570u;
    static constexpr ::std::uintptr_t kRva_DKOIMGEHNCF = 0xC1AE7C0u;
    static constexpr int kSlot_DKOIMGEHNCF = 4;
    static constexpr ::std::uintptr_t kRva_GCEKKDCBLKH = 0xC1AEBB0u;
    static constexpr ::std::uintptr_t kRva_CEJLEJENOGO = 0xC1AED60u;
    static constexpr ::std::uintptr_t kRva_JMGKBOEJCEK = 0xC1AE990u;
    static constexpr ::std::uintptr_t kRva_CIMACCLFEMM = 0xC1AE920u;
    static constexpr ::std::uintptr_t kRva_NMMIHMBFLCL = 0xC1AF060u;
    static constexpr ::std::uintptr_t kRva_OAKCIGFKJEH = 0xC1AF600u;
    static constexpr int kSlot_OAKCIGFKJEH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNPJMKLDDJA_TypeDefinitionIndex = 59333u;
#pragma pack(push, 1)
class JNPJMKLDDJA : public ::Il2CppObject {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
    ::RPG::GameCore::GameEntity* DKJACCPODMO; // 0x18
    ::RPG::GameCore::TransformComponent* NLBPDLKLMED; // 0x20
    ::System::String* m_RaySourcePointName_k_u_BackingField; // 0x28
    ::UnityEngine::Transform* JBHBCIPAHKI; // 0x30
    ::System::String* m_RayTargetPointName_k_u_BackingField; // 0x38
    ::System::Single m_PitchLimitMax_k_u_BackingField; // 0x40
    ::System::Single m_YawAngle_k_u_BackingField; // 0x44
    ::System::Int32 m_ExcludeEntityTags_k_u_BackingField; // 0x48
    ::System::Single m_PitchLimitMin_k_u_BackingField; // 0x4C
    ::System::Single m_AlertSpeedLeftValue_k_u_BackingField; // 0x50
    ::System::Single m_Distance_k_u_BackingField; // 0x54
    ::System::Single m_AlertSpeedRightValue_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TransformComponent*, ::RPG::GameCore::VisionConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1AE260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TransformComponent* a2, ::RPG::GameCore::VisionConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TransformComponent*, ::RPG::GameCore::VisionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TransformComponent*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::String*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC1AE4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TransformComponent* a2, ::System::String* a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::String* a8, ::System::String* a9, ::System::Single a10, ::System::Single a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TransformComponent*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::String*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC1AE060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC1AE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_YawAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_YawAngle { static constexpr ::std::uintptr_t rva = 0xC1AE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_YawAngle"; using Fn = Fn_get_YawAngle; };
    ::System::Single get_YawAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_GET_YAWANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_GET_YAWANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_YawAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_YawAngle { static constexpr ::std::uintptr_t rva = 0xC1AE090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_YawAngle"; using Fn = Fn_set_YawAngle; };
    ::System::Void set_YawAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_SET_YAWANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_SET_YAWANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAPPMLCCBKA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IAPPMLCCBKA { static constexpr ::std::uintptr_t rva = 0xC1AE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAPPMLCCBKA"; using Fn = Fn_IAPPMLCCBKA; };
    ::System::Single IAPPMLCCBKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_IAPPMLCCBKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_IAPPMLCCBKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Distance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Distance { static constexpr ::std::uintptr_t rva = 0xC1AE100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Distance"; using Fn = Fn_get_Distance; };
    ::System::Single get_Distance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_GET_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_GET_DISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Distance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Distance { static constexpr ::std::uintptr_t rva = 0xC1AE110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Distance"; using Fn = Fn_set_Distance; };
    ::System::Void set_Distance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_SET_DISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_SET_DISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDECAPNAGIO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FDECAPNAGIO { static constexpr ::std::uintptr_t rva = 0xC1AE120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDECAPNAGIO"; using Fn = Fn_FDECAPNAGIO; };
    ::System::Single FDECAPNAGIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_FDECAPNAGIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_FDECAPNAGIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PitchLimitMin = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PitchLimitMin { static constexpr ::std::uintptr_t rva = 0xC1AE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PitchLimitMin"; using Fn = Fn_get_PitchLimitMin; };
    ::System::Single get_PitchLimitMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_GET_PITCHLIMITMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_GET_PITCHLIMITMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PitchLimitMin = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_PitchLimitMin { static constexpr ::std::uintptr_t rva = 0xC1AE190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PitchLimitMin"; using Fn = Fn_set_PitchLimitMin; };
    ::System::Void set_PitchLimitMin(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_SET_PITCHLIMITMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_SET_PITCHLIMITMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PitchLimitMax = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PitchLimitMax { static constexpr ::std::uintptr_t rva = 0xC1AE1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PitchLimitMax"; using Fn = Fn_get_PitchLimitMax; };
    ::System::Single get_PitchLimitMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_GET_PITCHLIMITMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_GET_PITCHLIMITMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PitchLimitMax = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_PitchLimitMax { static constexpr ::std::uintptr_t rva = 0xC1AE1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PitchLimitMax"; using Fn = Fn_set_PitchLimitMax; };
    ::System::Void set_PitchLimitMax(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_SET_PITCHLIMITMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_SET_PITCHLIMITMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RaySourcePointName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaySourcePointName { static constexpr ::std::uintptr_t rva = 0xC1AE1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaySourcePointName"; using Fn = Fn_get_RaySourcePointName; };
    ::System::String* get_RaySourcePointName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_GET_RAYSOURCEPOINTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_GET_RAYSOURCEPOINTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RaySourcePointName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RaySourcePointName { static constexpr ::std::uintptr_t rva = 0xC1AE1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RaySourcePointName"; using Fn = Fn_set_RaySourcePointName; };
    ::System::Void set_RaySourcePointName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_SET_RAYSOURCEPOINTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_SET_RAYSOURCEPOINTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RayTargetPointName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RayTargetPointName { static constexpr ::std::uintptr_t rva = 0xC1AE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RayTargetPointName"; using Fn = Fn_get_RayTargetPointName; };
    ::System::String* get_RayTargetPointName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_GET_RAYTARGETPOINTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_GET_RAYTARGETPOINTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RayTargetPointName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RayTargetPointName { static constexpr ::std::uintptr_t rva = 0xC1AE1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RayTargetPointName"; using Fn = Fn_set_RayTargetPointName; };
    ::System::Void set_RayTargetPointName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_SET_RAYTARGETPOINTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_SET_RAYTARGETPOINTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlertSpeedLeftValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlertSpeedLeftValue { static constexpr ::std::uintptr_t rva = 0xC1AE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlertSpeedLeftValue"; using Fn = Fn_get_AlertSpeedLeftValue; };
    ::System::Single get_AlertSpeedLeftValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_GET_ALERTSPEEDLEFTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_GET_ALERTSPEEDLEFTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlertSpeedLeftValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AlertSpeedLeftValue { static constexpr ::std::uintptr_t rva = 0xC1AE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlertSpeedLeftValue"; using Fn = Fn_set_AlertSpeedLeftValue; };
    ::System::Void set_AlertSpeedLeftValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_SET_ALERTSPEEDLEFTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_SET_ALERTSPEEDLEFTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlertSpeedRightValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlertSpeedRightValue { static constexpr ::std::uintptr_t rva = 0xC1AE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlertSpeedRightValue"; using Fn = Fn_get_AlertSpeedRightValue; };
    ::System::Single get_AlertSpeedRightValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_GET_ALERTSPEEDRIGHTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_GET_ALERTSPEEDRIGHTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlertSpeedRightValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AlertSpeedRightValue { static constexpr ::std::uintptr_t rva = 0xC1AE230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlertSpeedRightValue"; using Fn = Fn_set_AlertSpeedRightValue; };
    ::System::Void set_AlertSpeedRightValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_SET_ALERTSPEEDRIGHTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_SET_ALERTSPEEDRIGHTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExcludeEntityTags = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExcludeEntityTags { static constexpr ::std::uintptr_t rva = 0xC1AE240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExcludeEntityTags"; using Fn = Fn_get_ExcludeEntityTags; };
    ::System::Int32 get_ExcludeEntityTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_GET_EXCLUDEENTITYTAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_GET_EXCLUDEENTITYTAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExcludeEntityTags = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ExcludeEntityTags { static constexpr ::std::uintptr_t rva = 0xC1AE250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExcludeEntityTags"; using Fn = Fn_set_ExcludeEntityTags; };
    ::System::Void set_ExcludeEntityTags(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_SET_EXCLUDEENTITYTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_SET_EXCLUDEENTITYTAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::MHEPLMICGAO*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0xC1AE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::RPG::GameCore::GameEntity* a1, ::MHEPLMICGAO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::MHEPLMICGAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DKOIMGEHNCF = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::MHEPLMICGAO*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DKOIMGEHNCF { static constexpr ::std::uintptr_t rva = 0xC1AE7C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DKOIMGEHNCF"; using Fn = Fn_DKOIMGEHNCF; };
    ::System::Boolean DKOIMGEHNCF(::RPG::GameCore::GameEntity* a1, ::MHEPLMICGAO* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_DKOIMGEHNCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::MHEPLMICGAO*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_DKOIMGEHNCF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DKOIMGEHNCF(::RPG::GameCore::GameEntity* a1, ::MHEPLMICGAO* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_GCEKKDCBLKH = ::System::Boolean (*)(void*, ::MHEPLMICGAO*, const ::MethodInfo*);
    struct Hook_GCEKKDCBLKH { static constexpr ::std::uintptr_t rva = 0xC1AEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCEKKDCBLKH"; using Fn = Fn_GCEKKDCBLKH; };
    ::System::Boolean GCEKKDCBLKH(::MHEPLMICGAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_GCEKKDCBLKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MHEPLMICGAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_GCEKKDCBLKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEJLEJENOGO = ::System::Boolean (*)(void*, ::MHEPLMICGAO*, const ::MethodInfo*);
    struct Hook_CEJLEJENOGO { static constexpr ::std::uintptr_t rva = 0xC1AED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEJLEJENOGO"; using Fn = Fn_CEJLEJENOGO; };
    ::System::Boolean CEJLEJENOGO(::MHEPLMICGAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_CEJLEJENOGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MHEPLMICGAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_CEJLEJENOGO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMGKBOEJCEK = ::System::Boolean (*)(void*, ::MHEPLMICGAO*, const ::MethodInfo*);
    struct Hook_JMGKBOEJCEK { static constexpr ::std::uintptr_t rva = 0xC1AE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMGKBOEJCEK"; using Fn = Fn_JMGKBOEJCEK; };
    ::System::Boolean JMGKBOEJCEK(::MHEPLMICGAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_JMGKBOEJCEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MHEPLMICGAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_JMGKBOEJCEK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIMACCLFEMM = ::System::Boolean (*)(void*, ::MHEPLMICGAO*, const ::MethodInfo*);
    struct Hook_CIMACCLFEMM { static constexpr ::std::uintptr_t rva = 0xC1AE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIMACCLFEMM"; using Fn = Fn_CIMACCLFEMM; };
    ::System::Boolean CIMACCLFEMM(::MHEPLMICGAO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_CIMACCLFEMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MHEPLMICGAO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_CIMACCLFEMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMMIHMBFLCL = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NMMIHMBFLCL { static constexpr ::std::uintptr_t rva = 0xC1AF060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMMIHMBFLCL"; using Fn = Fn_NMMIHMBFLCL; };
    ::System::Void NMMIHMBFLCL(::System::Boolean a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_NMMIHMBFLCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_NMMIHMBFLCL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OAKCIGFKJEH = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OAKCIGFKJEH { static constexpr ::std::uintptr_t rva = 0xC1AF600u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OAKCIGFKJEH"; using Fn = Fn_OAKCIGFKJEH; };
    ::System::Single OAKCIGFKJEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPJMKLDDJA_OAKCIGFKJEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPJMKLDDJA_OAKCIGFKJEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_OAKCIGFKJEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNPJMKLDDJA) == 0x60, "JNPJMKLDDJA size mismatch");
static_assert(offsetof(JNPJMKLDDJA, m_Name_k_u_BackingField) == 0x10, "JNPJMKLDDJA.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(JNPJMKLDDJA, DKJACCPODMO) == 0x18, "JNPJMKLDDJA.DKJACCPODMO offset mismatch");
static_assert(offsetof(JNPJMKLDDJA, NLBPDLKLMED) == 0x20, "JNPJMKLDDJA.NLBPDLKLMED offset mismatch");
static_assert(offsetof(JNPJMKLDDJA, m_RaySourcePointName_k_u_BackingField) == 0x28, "JNPJMKLDDJA.m_RaySourcePointName_k_u_BackingField offset mismatch");
static_assert(offsetof(JNPJMKLDDJA, JBHBCIPAHKI) == 0x30, "JNPJMKLDDJA.JBHBCIPAHKI offset mismatch");
static_assert(offsetof(JNPJMKLDDJA, m_RayTargetPointName_k_u_BackingField) == 0x38, "JNPJMKLDDJA.m_RayTargetPointName_k_u_BackingField offset mismatch");
static_assert(offsetof(JNPJMKLDDJA, m_PitchLimitMax_k_u_BackingField) == 0x40, "JNPJMKLDDJA.m_PitchLimitMax_k_u_BackingField offset mismatch");
static_assert(offsetof(JNPJMKLDDJA, m_YawAngle_k_u_BackingField) == 0x44, "JNPJMKLDDJA.m_YawAngle_k_u_BackingField offset mismatch");
static_assert(offsetof(JNPJMKLDDJA, m_ExcludeEntityTags_k_u_BackingField) == 0x48, "JNPJMKLDDJA.m_ExcludeEntityTags_k_u_BackingField offset mismatch");
static_assert(offsetof(JNPJMKLDDJA, m_PitchLimitMin_k_u_BackingField) == 0x4C, "JNPJMKLDDJA.m_PitchLimitMin_k_u_BackingField offset mismatch");
static_assert(offsetof(JNPJMKLDDJA, m_AlertSpeedLeftValue_k_u_BackingField) == 0x50, "JNPJMKLDDJA.m_AlertSpeedLeftValue_k_u_BackingField offset mismatch");
static_assert(offsetof(JNPJMKLDDJA, m_Distance_k_u_BackingField) == 0x54, "JNPJMKLDDJA.m_Distance_k_u_BackingField offset mismatch");
static_assert(offsetof(JNPJMKLDDJA, m_AlertSpeedRightValue_k_u_BackingField) == 0x58, "JNPJMKLDDJA.m_AlertSpeedRightValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
