#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BasePlanetFesBuff.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesLandType.h"

#define RPG_CLIENT_PLANETFESLANDINCOMEBUFF_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA8CE0)
#define RPG_CLIENT_PLANETFESLANDINCOMEBUFF_GET_PERCENTINCREASE_OFFSET UNITYSDK_OFFSET(0xEFA8460)
#define RPG_CLIENT_PLANETFESLANDINCOMEBUFF_ONINITPARAM_OFFSET UNITYSDK_OFFSET(0xEFA84A0)
#define RPG_CLIENT_PLANETFESLANDINCOMEBUFF_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xEFA8510)
#define RPG_CLIENT_PLANETFESLANDINCOMEBUFF_GETLARGEICONPATH_OFFSET UNITYSDK_OFFSET(0xEFA8590)
#define RPG_CLIENT_PLANETFESLANDINCOMEBUFF_ISEFFECTIVEONAVATAR_OFFSET UNITYSDK_OFFSET(0xEFA8610)
#define RPG_CLIENT_PLANETFESLANDINCOMEBUFF_ISTRIGGERED_OFFSET UNITYSDK_OFFSET(0xEFA86A0)
#define RPG_CLIENT_PLANETFESLANDINCOMEBUFF_GETTARGETLANDTYPE_OFFSET UNITYSDK_OFFSET(0xEFA89A0)
#define RPG_CLIENT_PLANETFESLANDINCOMEBUFF_COMBINE_OFFSET UNITYSDK_OFFSET(0xEFA89E0)
#define RPG_CLIENT_PLANETFESLANDINCOMEBUFF_GETCOMBINEKEY_OFFSET UNITYSDK_OFFSET(0xEFA8AA0)
#define RPG_CLIENT_PLANETFESLANDINCOMEBUFF_GETDESC_OFFSET UNITYSDK_OFFSET(0xEFA8B00)

namespace RPG::Client {
namespace offsets {
struct PlanetFesLandIncomeBuff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69664u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PercentIncrease = 0x30u;
    static constexpr ::std::size_t kField_m_TargetLandType = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA8CE0u;
    static constexpr ::std::uintptr_t kRva_get_PercentIncrease = 0xEFA8460u;
    static constexpr int kSlot_get_PercentIncrease = 14;
    static constexpr ::std::uintptr_t kRva_m_OnInitParam = 0xEFA84A0u;
    static constexpr int kSlot_m_OnInitParam = 21;
    static constexpr ::std::uintptr_t kRva_m_GetIconPath = 0xEFA8510u;
    static constexpr int kSlot_m_GetIconPath = 18;
    static constexpr ::std::uintptr_t kRva_m_GetLargeIconPath = 0xEFA8590u;
    static constexpr int kSlot_m_GetLargeIconPath = 19;
    static constexpr ::std::uintptr_t kRva_IsEffectiveOnAvatar = 0xEFA8610u;
    static constexpr int kSlot_IsEffectiveOnAvatar = 15;
    static constexpr ::std::uintptr_t kRva_IsTriggered = 0xEFA86A0u;
    static constexpr int kSlot_IsTriggered = 16;
    static constexpr ::std::uintptr_t kRva_GetTargetLandType = 0xEFA89A0u;
    static constexpr ::std::uintptr_t kRva_Combine = 0xEFA89E0u;
    static constexpr int kSlot_Combine = 22;
    static constexpr ::std::uintptr_t kRva_GetCombineKey = 0xEFA8AA0u;
    static constexpr int kSlot_GetCombineKey = 23;
    static constexpr ::std::uintptr_t kRva_m_GetDesc = 0xEFA8B00u;
    static constexpr int kSlot_m_GetDesc = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesLandIncomeBuff_TypeDefinitionIndex = 69664u;
#pragma pack(push, 1)
class PlanetFesLandIncomeBuff : public ::RPG::Client::BasePlanetFesBuff {
public:
    ::System::UInt32 m_PercentIncrease; // 0x30
    ::RPG::GameCore::PlanetFesLandType m_TargetLandType; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDINCOMEBUFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDINCOMEBUFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PercentIncrease = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PercentIncrease { static constexpr ::std::uintptr_t rva = 0xEFA8460u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_PercentIncrease"; using Fn = Fn_get_PercentIncrease; };
    ::System::UInt32 get_PercentIncrease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDINCOMEBUFF_GET_PERCENTINCREASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDINCOMEBUFF_GET_PERCENTINCREASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PercentIncrease() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnInitParam = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_OnInitParam { static constexpr ::std::uintptr_t rva = 0xEFA84A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "_OnInitParam"; using Fn = Fn_m_OnInitParam; };
    ::System::Void m_OnInitParam(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDINCOMEBUFF_ONINITPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDINCOMEBUFF_ONINITPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParam(::Il2CppArray<::System::UInt32>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_m_GetIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIconPath { static constexpr ::std::uintptr_t rva = 0xEFA8510u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_GetIconPath"; using Fn = Fn_m_GetIconPath; };
    ::System::String* m_GetIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDINCOMEBUFF_GETICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDINCOMEBUFF_GETICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_GetIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_m_GetLargeIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLargeIconPath { static constexpr ::std::uintptr_t rva = 0xEFA8590u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_GetLargeIconPath"; using Fn = Fn_m_GetLargeIconPath; };
    ::System::String* m_GetLargeIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDINCOMEBUFF_GETLARGEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDINCOMEBUFF_GETLARGEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_GetLargeIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_IsEffectiveOnAvatar = ::System::Boolean (*)(void*, ::RPG::Client::PlanetFesAvatarData*, const ::MethodInfo*);
    struct Hook_IsEffectiveOnAvatar { static constexpr ::std::uintptr_t rva = 0xEFA8610u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IsEffectiveOnAvatar"; using Fn = Fn_IsEffectiveOnAvatar; };
    ::System::Boolean IsEffectiveOnAvatar(::RPG::Client::PlanetFesAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDINCOMEBUFF_ISEFFECTIVEONAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlanetFesAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDINCOMEBUFF_ISEFFECTIVEONAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEffectiveOnAvatar(::RPG::Client::PlanetFesAvatarData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_IsTriggered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTriggered { static constexpr ::std::uintptr_t rva = 0xEFA86A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "IsTriggered"; using Fn = Fn_IsTriggered; };
    ::System::Boolean IsTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDINCOMEBUFF_ISTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDINCOMEBUFF_ISTRIGGERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTriggered() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_GetTargetLandType = ::RPG::GameCore::PlanetFesLandType (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetLandType { static constexpr ::std::uintptr_t rva = 0xEFA89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetLandType"; using Fn = Fn_GetTargetLandType; };
    ::RPG::GameCore::PlanetFesLandType GetTargetLandType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDINCOMEBUFF_GETTARGETLANDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesLandType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDINCOMEBUFF_GETTARGETLANDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Combine = ::ELJLJHFNNLN* (*)(void*, ::RPG::Client::IPlanetFesBuff*, const ::MethodInfo*);
    struct Hook_Combine { static constexpr ::std::uintptr_t rva = 0xEFA89E0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine; };
    ::ELJLJHFNNLN* Combine(::RPG::Client::IPlanetFesBuff* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDINCOMEBUFF_COMBINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ELJLJHFNNLN* (*)(void*, ::RPG::Client::IPlanetFesBuff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDINCOMEBUFF_COMBINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ELJLJHFNNLN* CallVirtual_Combine(::RPG::Client::IPlanetFesBuff* a1) {
        return ::unitysdk::invoke_virtual<::ELJLJHFNNLN*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_GetCombineKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCombineKey { static constexpr ::std::uintptr_t rva = 0xEFA8AA0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetCombineKey"; using Fn = Fn_GetCombineKey; };
    ::System::Int32 GetCombineKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDINCOMEBUFF_GETCOMBINEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDINCOMEBUFF_GETCOMBINEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCombineKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDesc { static constexpr ::std::uintptr_t rva = 0xEFA8B00u; static constexpr int slot = 20; static constexpr ::std::string_view name = "_GetDesc"; using Fn = Fn_m_GetDesc; };
    ::System::String* m_GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESLANDINCOMEBUFF_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESLANDINCOMEBUFF_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_m_GetDesc() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesLandIncomeBuff) == 0x38, "PlanetFesLandIncomeBuff size mismatch");
static_assert(offsetof(PlanetFesLandIncomeBuff, m_PercentIncrease) == 0x30, "PlanetFesLandIncomeBuff.m_PercentIncrease offset mismatch");
static_assert(offsetof(PlanetFesLandIncomeBuff, m_TargetLandType) == 0x34, "PlanetFesLandIncomeBuff.m_TargetLandType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
