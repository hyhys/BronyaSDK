#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BasePlanetFesBuff.h"

#define RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_CTOR_OFFSET UNITYSDK_OFFSET(0xEF85DB0)
#define RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_GET_PERCENTINCREASE_OFFSET UNITYSDK_OFFSET(0xEF85AC0)
#define RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_ONINITPARAM_OFFSET UNITYSDK_OFFSET(0xEF85BB0)
#define RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_ISEFFECTIVEONAVATAR_OFFSET UNITYSDK_OFFSET(0xEF85C10)
#define RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_ISTRIGGERED_OFFSET UNITYSDK_OFFSET(0xEF85C60)
#define RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_COMBINE_OFFSET UNITYSDK_OFFSET(0xEF85CA0)
#define RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_GETCOMBINEKEY_OFFSET UNITYSDK_OFFSET(0xEF85D50)

namespace RPG::Client {
namespace offsets {
struct PlanetFesAllLandIncomeWithFesLevelBuff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69666u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PercentIncrease = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF85DB0u;
    static constexpr ::std::uintptr_t kRva_get_PercentIncrease = 0xEF85AC0u;
    static constexpr int kSlot_get_PercentIncrease = 14;
    static constexpr ::std::uintptr_t kRva_m_OnInitParam = 0xEF85BB0u;
    static constexpr int kSlot_m_OnInitParam = 21;
    static constexpr ::std::uintptr_t kRva_IsEffectiveOnAvatar = 0xEF85C10u;
    static constexpr int kSlot_IsEffectiveOnAvatar = 15;
    static constexpr ::std::uintptr_t kRva_IsTriggered = 0xEF85C60u;
    static constexpr int kSlot_IsTriggered = 16;
    static constexpr ::std::uintptr_t kRva_Combine = 0xEF85CA0u;
    static constexpr int kSlot_Combine = 22;
    static constexpr ::std::uintptr_t kRva_GetCombineKey = 0xEF85D50u;
    static constexpr int kSlot_GetCombineKey = 23;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAllLandIncomeWithFesLevelBuff_TypeDefinitionIndex = 69666u;
#pragma pack(push, 1)
class PlanetFesAllLandIncomeWithFesLevelBuff : public ::RPG::Client::BasePlanetFesBuff {
public:
    ::System::UInt32 m_PercentIncrease; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF85DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PercentIncrease = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PercentIncrease { static constexpr ::std::uintptr_t rva = 0xEF85AC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_PercentIncrease"; using Fn = Fn_get_PercentIncrease; };
    ::System::UInt32 get_PercentIncrease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_GET_PERCENTINCREASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_GET_PERCENTINCREASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PercentIncrease() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnInitParam = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_OnInitParam { static constexpr ::std::uintptr_t rva = 0xEF85BB0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "_OnInitParam"; using Fn = Fn_m_OnInitParam; };
    ::System::Void m_OnInitParam(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_ONINITPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_ONINITPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParam(::Il2CppArray<::System::UInt32>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_IsEffectiveOnAvatar = ::System::Boolean (*)(void*, ::RPG::Client::PlanetFesAvatarData*, const ::MethodInfo*);
    struct Hook_IsEffectiveOnAvatar { static constexpr ::std::uintptr_t rva = 0xEF85C10u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IsEffectiveOnAvatar"; using Fn = Fn_IsEffectiveOnAvatar; };
    ::System::Boolean IsEffectiveOnAvatar(::RPG::Client::PlanetFesAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_ISEFFECTIVEONAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlanetFesAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_ISEFFECTIVEONAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEffectiveOnAvatar(::RPG::Client::PlanetFesAvatarData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_IsTriggered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTriggered { static constexpr ::std::uintptr_t rva = 0xEF85C60u; static constexpr int slot = 16; static constexpr ::std::string_view name = "IsTriggered"; using Fn = Fn_IsTriggered; };
    ::System::Boolean IsTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_ISTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_ISTRIGGERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsTriggered() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Combine = ::ELJLJHFNNLN* (*)(void*, ::RPG::Client::IPlanetFesBuff*, const ::MethodInfo*);
    struct Hook_Combine { static constexpr ::std::uintptr_t rva = 0xEF85CA0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Combine"; using Fn = Fn_Combine; };
    ::ELJLJHFNNLN* Combine(::RPG::Client::IPlanetFesBuff* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_COMBINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ELJLJHFNNLN* (*)(void*, ::RPG::Client::IPlanetFesBuff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_COMBINE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ELJLJHFNNLN* CallVirtual_Combine(::RPG::Client::IPlanetFesBuff* a1) {
        return ::unitysdk::invoke_virtual<::ELJLJHFNNLN*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_GetCombineKey = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCombineKey { static constexpr ::std::uintptr_t rva = 0xEF85D50u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetCombineKey"; using Fn = Fn_GetCombineKey; };
    ::System::Int32 GetCombineKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_GETCOMBINEKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESALLLANDINCOMEWITHFESLEVELBUFF_GETCOMBINEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetCombineKey() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAllLandIncomeWithFesLevelBuff) == 0x38, "PlanetFesAllLandIncomeWithFesLevelBuff size mismatch");
static_assert(offsetof(PlanetFesAllLandIncomeWithFesLevelBuff, m_PercentIncrease) == 0x30, "PlanetFesAllLandIncomeWithFesLevelBuff.m_PercentIncrease offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
