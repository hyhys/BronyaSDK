#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERATALKMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDE04500)
#define RPG_CLIENT_CHIMERATALKMANAGER_TRYGETTALKCONTENT_OFFSET UNITYSDK_OFFSET(0xDE03FD0)
#define RPG_CLIENT_CHIMERATALKMANAGER_TRYGETBUBBLETALK_OFFSET UNITYSDK_OFFSET(0xDE040A0)
#define RPG_CLIENT_CHIMERATALKMANAGER_ISTALKCONDITIONVALID_OFFSET UNITYSDK_OFFSET(0xDE04360)
#define RPG_CLIENT_CHIMERATALKMANAGER_TRYGETIDLETALKCONTENT_OFFSET UNITYSDK_OFFSET(0xDE04410)

namespace RPG::Client {
namespace offsets {
struct ChimeraTalkManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66121u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE04500u;
    static constexpr ::std::uintptr_t kRva_TryGetTalkContent = 0xDE03FD0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetBubbleTalk = 0xDE040A0u;
    static constexpr ::std::uintptr_t kRva_m_IsTalkConditionValid = 0xDE04360u;
    static constexpr ::std::uintptr_t kRva_TryGetIdleTalkContent = 0xDE04410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTalkManager_TypeDefinitionIndex = 66121u;
#pragma pack(push, 1)
class ChimeraTalkManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE04500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATALKMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATALKMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetTalkContent = ::RPG::Client::ChimeraTalkData* (*)(void*, ::RPG::Client::ChimeraData*, ::RPG::GameCore::ChimeraTalkConditionType, const ::MethodInfo*);
    struct Hook_TryGetTalkContent { static constexpr ::std::uintptr_t rva = 0xDE03FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetTalkContent"; using Fn = Fn_TryGetTalkContent; };
    ::RPG::Client::ChimeraTalkData* TryGetTalkContent(::RPG::Client::ChimeraData* a1, ::RPG::GameCore::ChimeraTalkConditionType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATALKMANAGER_TRYGETTALKCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraTalkData* (*)(void*, ::RPG::Client::ChimeraData*, ::RPG::GameCore::ChimeraTalkConditionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATALKMANAGER_TRYGETTALKCONTENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryGetBubbleTalk = ::RPG::GameCore::ChimeraTalk* (*)(void*, ::RPG::Client::ChimeraData*, ::RPG::GameCore::ChimeraTalkConditionType, const ::MethodInfo*);
    struct Hook_m_TryGetBubbleTalk { static constexpr ::std::uintptr_t rva = 0xDE040A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetBubbleTalk"; using Fn = Fn_m_TryGetBubbleTalk; };
    ::RPG::GameCore::ChimeraTalk* m_TryGetBubbleTalk(::RPG::Client::ChimeraData* a1, ::RPG::GameCore::ChimeraTalkConditionType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATALKMANAGER_TRYGETBUBBLETALK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraTalk* (*)(void*, ::RPG::Client::ChimeraData*, ::RPG::GameCore::ChimeraTalkConditionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATALKMANAGER_TRYGETBUBBLETALK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsTalkConditionValid = ::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraTalk*, ::RPG::GameCore::ChimeraTalkConditionType, const ::MethodInfo*);
    struct Hook_m_IsTalkConditionValid { static constexpr ::std::uintptr_t rva = 0xDE04360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTalkConditionValid"; using Fn = Fn_m_IsTalkConditionValid; };
    ::System::Boolean m_IsTalkConditionValid(::RPG::GameCore::ChimeraTalk* a1, ::RPG::GameCore::ChimeraTalkConditionType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATALKMANAGER_ISTALKCONDITIONVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChimeraTalk*, ::RPG::GameCore::ChimeraTalkConditionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATALKMANAGER_ISTALKCONDITIONVALID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetIdleTalkContent = ::RPG::Client::ChimeraPeriodRandomTalkData* (*)(void*, ::RPG::Client::ChimeraData*, ::RPG::GameCore::ChimeraTalkConditionType, const ::MethodInfo*);
    struct Hook_TryGetIdleTalkContent { static constexpr ::std::uintptr_t rva = 0xDE04410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetIdleTalkContent"; using Fn = Fn_TryGetIdleTalkContent; };
    ::RPG::Client::ChimeraPeriodRandomTalkData* TryGetIdleTalkContent(::RPG::Client::ChimeraData* a1, ::RPG::GameCore::ChimeraTalkConditionType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATALKMANAGER_TRYGETIDLETALKCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraPeriodRandomTalkData* (*)(void*, ::RPG::Client::ChimeraData*, ::RPG::GameCore::ChimeraTalkConditionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATALKMANAGER_TRYGETIDLETALKCONTENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTalkManager) == 0x10, "ChimeraTalkManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
