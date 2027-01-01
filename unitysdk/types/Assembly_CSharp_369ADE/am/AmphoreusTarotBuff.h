#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTBUFF_CTOR_OFFSET UNITYSDK_OFFSET(0xD6703B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTBUFF_INITALLCARDS_OFFSET UNITYSDK_OFFSET(0xD6703C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTBUFF_GETACTIVATEBUFFTAROTIDS_OFFSET UNITYSDK_OFFSET(0xD670710)
#define RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTBUFF_ISALLBUFFACTIVATED_OFFSET UNITYSDK_OFFSET(0xD6709E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTBUFF_GETACTIVATETAROTDATAS_OFFSET UNITYSDK_OFFSET(0xD670B30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTBUFF_ISCARDBUFFACTIVATE_OFFSET UNITYSDK_OFFSET(0xD670900)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct AmphoreusTarotBuff_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78834u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cards = 0x10u;
    static constexpr ::std::size_t kField_m_StoryLineRef = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6703B0u;
    static constexpr ::std::uintptr_t kRva_m_InitAllCards = 0xD6703C0u;
    static constexpr ::std::uintptr_t kRva_GetActivateBuffTarotIds = 0xD670710u;
    static constexpr ::std::uintptr_t kRva_IsAllBuffActivated = 0xD6709E0u;
    static constexpr ::std::uintptr_t kRva_GetActivateTarotDatas = 0xD670B30u;
    static constexpr ::std::uintptr_t kRva_m_IsCardBuffActivate = 0xD670900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AmphoreusTarotBuff_TypeDefinitionIndex = 78834u;
#pragma pack(push, 1)
class AmphoreusTarotBuff : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ActivityIdleLive::AmphoreusTarotData*>* m_Cards; // 0x10
    ::RPG::Client::ActivityIdleLive::StoryLine* m_StoryLineRef; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::StoryLine*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6703B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::StoryLine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTBUFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::StoryLine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTBUFF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAllCards = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAllCards { static constexpr ::std::uintptr_t rva = 0xD6703C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAllCards"; using Fn = Fn_m_InitAllCards; };
    ::System::Void m_InitAllCards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTBUFF_INITALLCARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTBUFF_INITALLCARDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActivateBuffTarotIds = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActivateBuffTarotIds { static constexpr ::std::uintptr_t rva = 0xD670710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivateBuffTarotIds"; using Fn = Fn_GetActivateBuffTarotIds; };
    ::Il2CppList<::System::UInt32>* GetActivateBuffTarotIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTBUFF_GETACTIVATEBUFFTAROTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTBUFF_GETACTIVATEBUFFTAROTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllBuffActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllBuffActivated { static constexpr ::std::uintptr_t rva = 0xD6709E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllBuffActivated"; using Fn = Fn_IsAllBuffActivated; };
    ::System::Boolean IsAllBuffActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTBUFF_ISALLBUFFACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTBUFF_ISALLBUFFACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActivateTarotDatas = ::Il2CppList<::RPG::Client::ActivityIdleLive::AmphoreusTarotData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActivateTarotDatas { static constexpr ::std::uintptr_t rva = 0xD670B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivateTarotDatas"; using Fn = Fn_GetActivateTarotDatas; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::AmphoreusTarotData*>* GetActivateTarotDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTBUFF_GETACTIVATETAROTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::AmphoreusTarotData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTBUFF_GETACTIVATETAROTDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCardBuffActivate = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::AmphoreusTarotData*, const ::MethodInfo*);
    struct Hook_m_IsCardBuffActivate { static constexpr ::std::uintptr_t rva = 0xD670900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCardBuffActivate"; using Fn = Fn_m_IsCardBuffActivate; };
    ::System::Boolean m_IsCardBuffActivate(::RPG::Client::ActivityIdleLive::AmphoreusTarotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTBUFF_ISCARDBUFFACTIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::AmphoreusTarotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_AMPHOREUSTAROTBUFF_ISCARDBUFFACTIVATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AmphoreusTarotBuff) == 0x20, "AmphoreusTarotBuff size mismatch");
static_assert(offsetof(AmphoreusTarotBuff, m_Cards) == 0x10, "AmphoreusTarotBuff.m_Cards offset mismatch");
static_assert(offsetof(AmphoreusTarotBuff, m_StoryLineRef) == 0x18, "AmphoreusTarotBuff.m_StoryLineRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
