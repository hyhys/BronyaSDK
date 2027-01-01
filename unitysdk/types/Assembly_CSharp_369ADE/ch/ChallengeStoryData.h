#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChallengeData.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGESTORYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC36FF0)
#define RPG_CLIENT_CHALLENGESTORYDATA_GET_STORYEXTRAINFOROW_OFFSET UNITYSDK_OFFSET(0xDC5A0D0)
#define RPG_CLIENT_CHALLENGESTORYDATA_SET_STORYEXTRAINFOROW_OFFSET UNITYSDK_OFFSET(0xDC5A0E0)
#define RPG_CLIENT_CHALLENGESTORYDATA_GETDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDC5A0F0)
#define RPG_CLIENT_CHALLENGESTORYDATA_GETDESCRIPTIONPARAMS_OFFSET UNITYSDK_OFFSET(0xDC5A1A0)
#define RPG_CLIENT_CHALLENGESTORYDATA_GETVORACITYINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xDC5A1F0)

namespace RPG::Client {
namespace offsets {
struct ChallengeStoryData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65769u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StoryExtraInfoRow_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC36FF0u;
    static constexpr ::std::uintptr_t kRva_get_StoryExtraInfoRow = 0xDC5A0D0u;
    static constexpr ::std::uintptr_t kRva_set_StoryExtraInfoRow = 0xDC5A0E0u;
    static constexpr ::std::uintptr_t kRva_GetDescription = 0xDC5A0F0u;
    static constexpr int kSlot_GetDescription = 7;
    static constexpr ::std::uintptr_t kRva_GetDescriptionParams = 0xDC5A1A0u;
    static constexpr int kSlot_GetDescriptionParams = 8;
    static constexpr ::std::uintptr_t kRva_GetVoracityInvasionLevel = 0xDC5A1F0u;
    static constexpr int kSlot_GetVoracityInvasionLevel = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeStoryData_TypeDefinitionIndex = 65769u;
#pragma pack(push, 1)
class ChallengeStoryData : public ::RPG::Client::ChallengeData {
public:
    using u_u_c = ::RPG::Client::ChallengeStoryData__u_u_c;
    ::RPG::GameCore::ChallengeStoryMazeExtraConfigRow* m_StoryExtraInfoRow_k_u_BackingField; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC36FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::GameCore::ChallengeGroupType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::ChallengeGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_StoryExtraInfoRow = ::RPG::GameCore::ChallengeStoryMazeExtraConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryExtraInfoRow { static constexpr ::std::uintptr_t rva = 0xDC5A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryExtraInfoRow"; using Fn = Fn_get_StoryExtraInfoRow; };
    ::RPG::GameCore::ChallengeStoryMazeExtraConfigRow* get_StoryExtraInfoRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYDATA_GET_STORYEXTRAINFOROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChallengeStoryMazeExtraConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYDATA_GET_STORYEXTRAINFOROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoryExtraInfoRow = ::System::Void (*)(void*, ::RPG::GameCore::ChallengeStoryMazeExtraConfigRow*, const ::MethodInfo*);
    struct Hook_set_StoryExtraInfoRow { static constexpr ::std::uintptr_t rva = 0xDC5A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryExtraInfoRow"; using Fn = Fn_set_StoryExtraInfoRow; };
    ::System::Void set_StoryExtraInfoRow(::RPG::GameCore::ChallengeStoryMazeExtraConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYDATA_SET_STORYEXTRAINFOROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChallengeStoryMazeExtraConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYDATA_SET_STORYEXTRAINFOROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetDescription { static constexpr ::std::uintptr_t rva = 0xDC5A0F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetDescription"; using Fn = Fn_GetDescription; };
    ::RPG::Client::TextID GetDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYDATA_GETDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYDATA_GETDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_GetDescription() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetDescriptionParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDescriptionParams { static constexpr ::std::uintptr_t rva = 0xDC5A1A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetDescriptionParams"; using Fn = Fn_GetDescriptionParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* GetDescriptionParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYDATA_GETDESCRIPTIONPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYDATA_GETDESCRIPTIONPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_GetDescriptionParams() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetVoracityInvasionLevel = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVoracityInvasionLevel { static constexpr ::std::uintptr_t rva = 0xDC5A1F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetVoracityInvasionLevel"; using Fn = Fn_GetVoracityInvasionLevel; };
    ::System::Int32 GetVoracityInvasionLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGESTORYDATA_GETVORACITYINVASIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGESTORYDATA_GETVORACITYINVASIONLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetVoracityInvasionLevel(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeStoryData) == 0x70, "ChallengeStoryData size mismatch");
static_assert(offsetof(ChallengeStoryData, m_StoryExtraInfoRow_k_u_BackingField) == 0x68, "ChallengeStoryData.m_StoryExtraInfoRow_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
