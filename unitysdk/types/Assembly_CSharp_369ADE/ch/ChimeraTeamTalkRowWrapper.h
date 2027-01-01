#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0xDE06F00)
#define RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_CREATE_OFFSET UNITYSDK_OFFSET(0xDE06440)
#define RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_GET_TALKID_OFFSET UNITYSDK_OFFSET(0xDE06F10)
#define RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_SET_TALKID_OFFSET UNITYSDK_OFFSET(0xDE06F20)
#define RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_GET_TALKCONTENT_OFFSET UNITYSDK_OFFSET(0xDE06F30)
#define RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_GET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xDE07050)
#define RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDE06FF0)

namespace RPG::Client {
namespace offsets {
struct ChimeraTeamTalkRowWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66070u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TalkID_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE06F00u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDE06440u;
    static constexpr ::std::uintptr_t kRva_get_TalkID = 0xDE06F10u;
    static constexpr ::std::uintptr_t kRva_set_TalkID = 0xDE06F20u;
    static constexpr ::std::uintptr_t kRva_get_TalkContent = 0xDE06F30u;
    static constexpr ::std::uintptr_t kRva_get_EffectType = 0xDE07050u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDE06FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTeamTalkRowWrapper_TypeDefinitionIndex = 66070u;
#pragma pack(push, 1)
class ChimeraTeamTalkRowWrapper : public ::Il2CppObject {
public:
    ::System::UInt32 m_TalkID_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE06F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraTeamTalkRowWrapper* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDE06440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraTeamTalkRowWrapper* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraTeamTalkRowWrapper* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TalkID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkID { static constexpr ::std::uintptr_t rva = 0xDE06F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkID"; using Fn = Fn_get_TalkID; };
    ::System::UInt32 get_TalkID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_GET_TALKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_GET_TALKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalkID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TalkID { static constexpr ::std::uintptr_t rva = 0xDE06F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalkID"; using Fn = Fn_set_TalkID; };
    ::System::Void set_TalkID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_SET_TALKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_SET_TALKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalkContent = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkContent { static constexpr ::std::uintptr_t rva = 0xDE06F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkContent"; using Fn = Fn_get_TalkContent; };
    ::RPG::Client::TextID get_TalkContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_GET_TALKCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_GET_TALKCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectType = ::RPG::GameCore::ChimeraTeamTalkEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectType { static constexpr ::std::uintptr_t rva = 0xDE07050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectType"; using Fn = Fn_get_EffectType; };
    ::RPG::GameCore::ChimeraTeamTalkEffectType get_EffectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_GET_EFFECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraTeamTalkEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_GET_EFFECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ChimeraTeamTalkRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDE06FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ChimeraTeamTalkRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraTeamTalkRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMTALKROWWRAPPER_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTeamTalkRowWrapper) == 0x18, "ChimeraTeamTalkRowWrapper size mismatch");
static_assert(offsetof(ChimeraTeamTalkRowWrapper, m_TalkID_k_u_BackingField) == 0x10, "ChimeraTeamTalkRowWrapper.m_TalkID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
