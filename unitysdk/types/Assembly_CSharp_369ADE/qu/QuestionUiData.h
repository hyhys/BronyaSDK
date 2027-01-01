#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD6EA400)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONUIDATA_GET_UID_OFFSET UNITYSDK_OFFSET(0xD6EA320)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONUIDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD6EA330)
#define RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONUIDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD6EA340)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct QuestionUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79003u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Option1Icon = 0x10u;
    static constexpr ::std::size_t kField_SenderIcon = 0x18u;
    static constexpr ::std::size_t kField_Option2Icon = 0x20u;
    static constexpr ::std::size_t kField_SenderUiData = 0x28u;
    static constexpr ::std::size_t kField_Content = 0x30u;
    static constexpr ::std::size_t kField_Option1Id = 0x40u;
    static constexpr ::std::size_t kField_m_Id_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_IsShow = 0x48u;
    static constexpr ::std::size_t kField_Option2Id = 0x4Cu;
    static constexpr ::std::size_t kField_m_Uid_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_Duration = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6EA400u;
    static constexpr ::std::uintptr_t kRva_get_Uid = 0xD6EA320u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0xD6EA330u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6EA340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuestionUiData_TypeDefinitionIndex = 79003u;
#pragma pack(push, 1)
class QuestionUiData : public ::Il2CppObject {
public:
    ::System::String* Option1Icon; // 0x10
    ::System::String* SenderIcon; // 0x18
    ::System::String* Option2Icon; // 0x20
    ::RPG::Client::ActivityIdleLive::GiftSenderUiData* SenderUiData; // 0x28
    ::RPG::Client::TextID Content; // 0x30
    ::System::UInt32 Option1Id; // 0x40
    ::System::UInt32 m_Id_k_u_BackingField; // 0x44
    ::System::Boolean IsShow; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 Option2Id; // 0x4C
    ::System::UInt32 m_Uid_k_u_BackingField; // 0x50
    ::System::Single Duration; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveQuestionRow*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6EA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveQuestionRow* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveQuestionRow*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONUIDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Uid = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uid { static constexpr ::std::uintptr_t rva = 0xD6EA320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Uid"; using Fn = Fn_get_Uid; };
    ::System::UInt32 get_Uid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONUIDATA_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONUIDATA_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Id = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0xD6EA330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::UInt32 get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONUIDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONUIDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::QuestionUiData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6EA340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::QuestionUiData* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONUIDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::QuestionUiData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_QUESTIONUIDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuestionUiData) == 0x58, "QuestionUiData size mismatch");
static_assert(offsetof(QuestionUiData, Option1Icon) == 0x10, "QuestionUiData.Option1Icon offset mismatch");
static_assert(offsetof(QuestionUiData, SenderIcon) == 0x18, "QuestionUiData.SenderIcon offset mismatch");
static_assert(offsetof(QuestionUiData, Option2Icon) == 0x20, "QuestionUiData.Option2Icon offset mismatch");
static_assert(offsetof(QuestionUiData, SenderUiData) == 0x28, "QuestionUiData.SenderUiData offset mismatch");
static_assert(offsetof(QuestionUiData, Content) == 0x30, "QuestionUiData.Content offset mismatch");
static_assert(offsetof(QuestionUiData, Option1Id) == 0x40, "QuestionUiData.Option1Id offset mismatch");
static_assert(offsetof(QuestionUiData, m_Id_k_u_BackingField) == 0x44, "QuestionUiData.m_Id_k_u_BackingField offset mismatch");
static_assert(offsetof(QuestionUiData, IsShow) == 0x48, "QuestionUiData.IsShow offset mismatch");
static_assert(offsetof(QuestionUiData, Option2Id) == 0x4C, "QuestionUiData.Option2Id offset mismatch");
static_assert(offsetof(QuestionUiData, m_Uid_k_u_BackingField) == 0x50, "QuestionUiData.m_Uid_k_u_BackingField offset mismatch");
static_assert(offsetof(QuestionUiData, Duration) == 0x54, "QuestionUiData.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
