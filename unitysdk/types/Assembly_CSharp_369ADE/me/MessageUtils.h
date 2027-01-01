#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MESSAGEUTILS_GETWRITINGTIME_OFFSET UNITYSDK_OFFSET(0xEAF75D0)
#define RPG_CLIENT_MESSAGEUTILS_GETWRITINGTIME_OFFSET_2 UNITYSDK_OFFSET(0xEAF7AF0)
#define RPG_CLIENT_MESSAGEUTILS_GETGROUPSTATE_OFFSET UNITYSDK_OFFSET(0xEAF7CC0)
#define RPG_CLIENT_MESSAGEUTILS_SHOWMISSIONICON_OFFSET UNITYSDK_OFFSET(0xEAE77F0)
#define RPG_CLIENT_MESSAGEUTILS_ISMESSAGEMISSIONVALID_OFFSET UNITYSDK_OFFSET(0xEAF7EB0)
#define RPG_CLIENT_MESSAGEUTILS_ISMESSAGEITEMSCHOICE_OFFSET UNITYSDK_OFFSET(0xEAE85E0)
#define RPG_CLIENT_MESSAGEUTILS_SAFEINITPARAM_OFFSET UNITYSDK_OFFSET(0xEAF76E0)

namespace RPG::Client {
namespace offsets {
struct MessageUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69203u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_SpecialWritingTime = 0x14CA0u;
    static constexpr ::std::uint32_t kStatic_m_WritingTimeRatio = 0x14CA4u;
    static constexpr ::std::uint32_t kStatic_m_MinWritingTime = 0x14CA8u;
    static constexpr ::std::uint32_t kStatic_m_MaxWritingTime = 0x14CACu;
    static constexpr ::std::uint32_t kStatic_m_HasInitiated = 0x14CB0u;
    static constexpr ::std::uint32_t kStatic_m_WritingTimeBias = 0x14CB4u;
    static constexpr ::std::uintptr_t kRva_GetWritingTime = 0xEAF75D0u;
    static constexpr ::std::uintptr_t kRva_GetWritingTime_2 = 0xEAF7AF0u;
    static constexpr ::std::uintptr_t kRva_GetGroupState = 0xEAF7CC0u;
    static constexpr ::std::uintptr_t kRva_ShowMissionIcon = 0xEAE77F0u;
    static constexpr ::std::uintptr_t kRva_IsMessageMissionValid = 0xEAF7EB0u;
    static constexpr ::std::uintptr_t kRva_IsMessageItemsChoice = 0xEAE85E0u;
    static constexpr ::std::uintptr_t kRva_m_SafeInitParam = 0xEAF76E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageUtils_TypeDefinitionIndex = 69203u;
#pragma pack(push, 1)
class MessageUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_m_SpecialWritingTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MessageUtils_TypeDefinitionIndex, 0x14CA0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_WritingTimeRatio() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MessageUtils_TypeDefinitionIndex, 0x14CA4u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_MinWritingTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MessageUtils_TypeDefinitionIndex, 0x14CA8u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_MaxWritingTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MessageUtils_TypeDefinitionIndex, 0x14CACu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_HasInitiated() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MessageUtils_TypeDefinitionIndex, 0x14CB0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_WritingTimeBias() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MessageUtils_TypeDefinitionIndex, 0x14CB4u));
    }
    using Fn_GetWritingTime = ::System::Single (*)(::RPG::Client::MessageItemData*, const ::MethodInfo*);
    struct Hook_GetWritingTime { static constexpr ::std::uintptr_t rva = 0xEAF75D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWritingTime"; using Fn = Fn_GetWritingTime; };
    static ::System::Single GetWritingTime(::RPG::Client::MessageItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEUTILS_GETWRITINGTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::MessageItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEUTILS_GETWRITINGTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetWritingTime_2 = ::System::Single (*)(::RPG::Client::MessageContentBlock*, const ::MethodInfo*);
    struct Hook_GetWritingTime_2 { static constexpr ::std::uintptr_t rva = 0xEAF7AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWritingTime"; using Fn = Fn_GetWritingTime_2; };
    static ::System::Single GetWritingTime_2(::RPG::Client::MessageContentBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEUTILS_GETWRITINGTIME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::MessageContentBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEUTILS_GETWRITINGTIME_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGroupState = ::RPG::GameCore::MessageStateType (*)(::RPG::Client::MessageGroupData*, const ::MethodInfo*);
    struct Hook_GetGroupState { static constexpr ::std::uintptr_t rva = 0xEAF7CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupState"; using Fn = Fn_GetGroupState; };
    static ::RPG::GameCore::MessageStateType GetGroupState(::RPG::Client::MessageGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEUTILS_GETGROUPSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MessageStateType (*)(::RPG::Client::MessageGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEUTILS_GETGROUPSTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowMissionIcon = ::System::Boolean (*)(::RPG::Client::MessageSectionData*, const ::MethodInfo*);
    struct Hook_ShowMissionIcon { static constexpr ::std::uintptr_t rva = 0xEAE77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowMissionIcon"; using Fn = Fn_ShowMissionIcon; };
    static ::System::Boolean ShowMissionIcon(::RPG::Client::MessageSectionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEUTILS_SHOWMISSIONICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MessageSectionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEUTILS_SHOWMISSIONICON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMessageMissionValid = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMessageMissionValid { static constexpr ::std::uintptr_t rva = 0xEAF7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMessageMissionValid"; using Fn = Fn_IsMessageMissionValid; };
    static ::System::Boolean IsMessageMissionValid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEUTILS_ISMESSAGEMISSIONVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEUTILS_ISMESSAGEMISSIONVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMessageItemsChoice = ::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_IsMessageItemsChoice { static constexpr ::std::uintptr_t rva = 0xEAE85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMessageItemsChoice"; using Fn = Fn_IsMessageItemsChoice; };
    static ::System::Boolean IsMessageItemsChoice(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEUTILS_ISMESSAGEITEMSCHOICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEUTILS_ISMESSAGEITEMSCHOICE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SafeInitParam = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_SafeInitParam { static constexpr ::std::uintptr_t rva = 0xEAF76E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SafeInitParam"; using Fn = Fn_m_SafeInitParam; };
    static ::System::Void m_SafeInitParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEUTILS_SAFEINITPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEUTILS_SAFEINITPARAM_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageUtils) == 0x10, "MessageUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
