#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CLOCKPARKEFFECTRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xDE22510)
#define RPG_CLIENT_CLOCKPARKEFFECTRESULT_GET_OFFSET UNITYSDK_OFFSET(0xDE1C340)
#define RPG_CLIENT_CLOCKPARKEFFECTRESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0xDE19D90)
#define RPG_CLIENT_CLOCKPARKEFFECTRESULT_MERGE_OFFSET UNITYSDK_OFFSET(0xDE1A0A0)
#define RPG_CLIENT_CLOCKPARKEFFECTRESULT_MERGEFROMEFFECTLIST_OFFSET UNITYSDK_OFFSET(0xDE22C50)
#define RPG_CLIENT_CLOCKPARKEFFECTRESULT_REFRESHATTRIBUTEBUFF_OFFSET UNITYSDK_OFFSET(0xDE21FA0)
#define RPG_CLIENT_CLOCKPARKEFFECTRESULT_MERGEATTRIBUTECHANGE_OFFSET UNITYSDK_OFFSET(0xDE22520)
#define RPG_CLIENT_CLOCKPARKEFFECTRESULT_MERGEATTRIBUTEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xDE22760)
#define RPG_CLIENT_CLOCKPARKEFFECTRESULT_MERGEATTRIBUTECHANGEPERCENT_OFFSET UNITYSDK_OFFSET(0xDE229A0)
#define RPG_CLIENT_CLOCKPARKEFFECTRESULT_MERGEATTRIBUTEBUFF_OFFSET UNITYSDK_OFFSET(0xDE22BE0)
#define RPG_CLIENT_CLOCKPARKEFFECTRESULT_HASPOSITIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xDE1FDB0)
#define RPG_CLIENT_CLOCKPARKEFFECTRESULT_HASNEGATIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xDE1FEC0)

namespace RPG::Client {
namespace offsets {
struct ClockParkEffectResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64059u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttributeBuff = 0x10u;
    static constexpr ::std::size_t kField_GainBuff = 0x18u;
    static constexpr ::std::size_t kField_AttributeChangePercent = 0x20u;
    static constexpr ::std::size_t kField_AttributeMultiplier = 0x28u;
    static constexpr ::std::size_t kField_AttributeChange = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE22510u;
    static constexpr ::std::uintptr_t kRva_Get = 0xDE1C340u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDE19D90u;
    static constexpr ::std::uintptr_t kRva_Merge = 0xDE1A0A0u;
    static constexpr ::std::uintptr_t kRva_MergeFromEffectList = 0xDE22C50u;
    static constexpr ::std::uintptr_t kRva_RefreshAttributeBuff = 0xDE21FA0u;
    static constexpr ::std::uintptr_t kRva_m_MergeAttributeChange = 0xDE22520u;
    static constexpr ::std::uintptr_t kRva_m_MergeAttributeMultiplier = 0xDE22760u;
    static constexpr ::std::uintptr_t kRva_m_MergeAttributeChangePercent = 0xDE229A0u;
    static constexpr ::std::uintptr_t kRva_m_MergeAttributeBuff = 0xDE22BE0u;
    static constexpr ::std::uintptr_t kRva_HasPositiveEffect = 0xDE1FDB0u;
    static constexpr ::std::uintptr_t kRva_HasNegativeEffect = 0xDE1FEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkEffectResult_TypeDefinitionIndex = 64059u;
#pragma pack(push, 1)
class ClockParkEffectResult : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::System::Boolean>* AttributeBuff; // 0x10
    ::Il2CppList<::System::UInt32>* GainBuff; // 0x18
    ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::System::Int32>* AttributeChangePercent; // 0x20
    ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::System::Int32>* AttributeMultiplier; // 0x28
    ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::System::Int32>* AttributeChange; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE22510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::ClockParkEffectResult* (*)(const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xDE1C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::ClockParkEffectResult* Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTRESULT_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ClockParkEffectResult* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTRESULT_GET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDE19D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTRESULT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTRESULT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Merge = ::System::Void (*)(void*, ::RPG::Client::ClockParkEffectResult*, const ::MethodInfo*);
    struct Hook_Merge { static constexpr ::std::uintptr_t rva = 0xDE1A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Merge"; using Fn = Fn_Merge; };
    ::System::Void Merge(::RPG::Client::ClockParkEffectResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTRESULT_MERGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkEffectResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTRESULT_MERGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MergeFromEffectList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>*, const ::MethodInfo*);
    struct Hook_MergeFromEffectList { static constexpr ::std::uintptr_t rva = 0xDE22C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MergeFromEffectList"; using Fn = Fn_MergeFromEffectList; };
    ::System::Void MergeFromEffectList(::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTRESULT_MERGEFROMEFFECTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTRESULT_MERGEFROMEFFECTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshAttributeBuff = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshAttributeBuff { static constexpr ::std::uintptr_t rva = 0xDE21FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshAttributeBuff"; using Fn = Fn_RefreshAttributeBuff; };
    ::System::Void RefreshAttributeBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTRESULT_REFRESHATTRIBUTEBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTRESULT_REFRESHATTRIBUTEBUFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MergeAttributeChange = ::System::Void (*)(void*, ::RPG::Client::ClockParkEffectResult*, const ::MethodInfo*);
    struct Hook_m_MergeAttributeChange { static constexpr ::std::uintptr_t rva = 0xDE22520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MergeAttributeChange"; using Fn = Fn_m_MergeAttributeChange; };
    ::System::Void m_MergeAttributeChange(::RPG::Client::ClockParkEffectResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTRESULT_MERGEATTRIBUTECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkEffectResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTRESULT_MERGEATTRIBUTECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MergeAttributeMultiplier = ::System::Void (*)(void*, ::RPG::Client::ClockParkEffectResult*, const ::MethodInfo*);
    struct Hook_m_MergeAttributeMultiplier { static constexpr ::std::uintptr_t rva = 0xDE22760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MergeAttributeMultiplier"; using Fn = Fn_m_MergeAttributeMultiplier; };
    ::System::Void m_MergeAttributeMultiplier(::RPG::Client::ClockParkEffectResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTRESULT_MERGEATTRIBUTEMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkEffectResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTRESULT_MERGEATTRIBUTEMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MergeAttributeChangePercent = ::System::Void (*)(void*, ::RPG::Client::ClockParkEffectResult*, const ::MethodInfo*);
    struct Hook_m_MergeAttributeChangePercent { static constexpr ::std::uintptr_t rva = 0xDE229A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MergeAttributeChangePercent"; using Fn = Fn_m_MergeAttributeChangePercent; };
    ::System::Void m_MergeAttributeChangePercent(::RPG::Client::ClockParkEffectResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTRESULT_MERGEATTRIBUTECHANGEPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkEffectResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTRESULT_MERGEATTRIBUTECHANGEPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MergeAttributeBuff = ::System::Void (*)(void*, ::RPG::Client::ClockParkEffectResult*, const ::MethodInfo*);
    struct Hook_m_MergeAttributeBuff { static constexpr ::std::uintptr_t rva = 0xDE22BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MergeAttributeBuff"; using Fn = Fn_m_MergeAttributeBuff; };
    ::System::Void m_MergeAttributeBuff(::RPG::Client::ClockParkEffectResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTRESULT_MERGEATTRIBUTEBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkEffectResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTRESULT_MERGEATTRIBUTEBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasPositiveEffect = ::System::Boolean (*)(void*, ::RPG::Client::ClockParkAttributeType, const ::MethodInfo*);
    struct Hook_HasPositiveEffect { static constexpr ::std::uintptr_t rva = 0xDE1FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasPositiveEffect"; using Fn = Fn_HasPositiveEffect; };
    ::System::Boolean HasPositiveEffect(::RPG::Client::ClockParkAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTRESULT_HASPOSITIVEEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ClockParkAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTRESULT_HASPOSITIVEEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasNegativeEffect = ::System::Boolean (*)(void*, ::RPG::Client::ClockParkAttributeType, const ::MethodInfo*);
    struct Hook_HasNegativeEffect { static constexpr ::std::uintptr_t rva = 0xDE1FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasNegativeEffect"; using Fn = Fn_HasNegativeEffect; };
    ::System::Boolean HasNegativeEffect(::RPG::Client::ClockParkAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKEFFECTRESULT_HASNEGATIVEEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ClockParkAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKEFFECTRESULT_HASNEGATIVEEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkEffectResult) == 0x38, "ClockParkEffectResult size mismatch");
static_assert(offsetof(ClockParkEffectResult, AttributeBuff) == 0x10, "ClockParkEffectResult.AttributeBuff offset mismatch");
static_assert(offsetof(ClockParkEffectResult, GainBuff) == 0x18, "ClockParkEffectResult.GainBuff offset mismatch");
static_assert(offsetof(ClockParkEffectResult, AttributeChangePercent) == 0x20, "ClockParkEffectResult.AttributeChangePercent offset mismatch");
static_assert(offsetof(ClockParkEffectResult, AttributeMultiplier) == 0x28, "ClockParkEffectResult.AttributeMultiplier offset mismatch");
static_assert(offsetof(ClockParkEffectResult, AttributeChange) == 0x30, "ClockParkEffectResult.AttributeChange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
