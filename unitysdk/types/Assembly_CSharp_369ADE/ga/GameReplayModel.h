#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GAMEREPLAYMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE3C0400)
#define RPG_CLIENT_GAMEREPLAYMODEL_DJKNAOANOCG_OFFSET UNITYSDK_OFFSET(0xE3C0140)
#define RPG_CLIENT_GAMEREPLAYMODEL_PAIGGMHPGJK_OFFSET UNITYSDK_OFFSET(0xE3C0280)

namespace RPG::Client {
namespace offsets {
struct GameReplayModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63512u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_applicationId = 0x10u;
    static constexpr ::std::size_t kField_applicationName = 0x18u;
    static constexpr ::std::size_t kField_msgId = 0x20u;
    static constexpr ::std::size_t kField_eventTime = 0x28u;
    static constexpr ::std::size_t kField_eventId = 0x30u;
    static constexpr ::std::size_t kField_eventName = 0x38u;
    static constexpr ::std::size_t kField_uploadContent = 0x40u;
    static constexpr ::std::size_t kField_dump = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3C0400u;
    static constexpr ::std::uintptr_t kRva_DJKNAOANOCG = 0xE3C0140u;
    static constexpr ::std::uintptr_t kRva_PAIGGMHPGJK = 0xE3C0280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameReplayModel_TypeDefinitionIndex = 63512u;
#pragma pack(push, 1)
class GameReplayModel : public ::Il2CppObject {
public:
    ::System::Int32 applicationId; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* applicationName; // 0x18
    ::System::String* msgId; // 0x20
    ::System::String* eventTime; // 0x28
    ::System::Int32 eventId; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* eventName; // 0x38
    ::RPG::Client::ReplayUploadContent* uploadContent; // 0x40
    ::System::String* dump; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3C0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEREPLAYMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEREPLAYMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DJKNAOANOCG = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_DJKNAOANOCG { static constexpr ::std::uintptr_t rva = 0xE3C0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJKNAOANOCG"; using Fn = Fn_DJKNAOANOCG; };
    ::Il2CppArray<::System::Byte>* DJKNAOANOCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEREPLAYMODEL_DJKNAOANOCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEREPLAYMODEL_DJKNAOANOCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAIGGMHPGJK = ::RPG::Client::GameReplayModel* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_PAIGGMHPGJK { static constexpr ::std::uintptr_t rva = 0xE3C0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAIGGMHPGJK"; using Fn = Fn_PAIGGMHPGJK; };
    static ::RPG::Client::GameReplayModel* PAIGGMHPGJK(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEREPLAYMODEL_PAIGGMHPGJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GameReplayModel* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEREPLAYMODEL_PAIGGMHPGJK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameReplayModel) == 0x50, "GameReplayModel size mismatch");
static_assert(offsetof(GameReplayModel, applicationId) == 0x10, "GameReplayModel.applicationId offset mismatch");
static_assert(offsetof(GameReplayModel, applicationName) == 0x18, "GameReplayModel.applicationName offset mismatch");
static_assert(offsetof(GameReplayModel, msgId) == 0x20, "GameReplayModel.msgId offset mismatch");
static_assert(offsetof(GameReplayModel, eventTime) == 0x28, "GameReplayModel.eventTime offset mismatch");
static_assert(offsetof(GameReplayModel, eventId) == 0x30, "GameReplayModel.eventId offset mismatch");
static_assert(offsetof(GameReplayModel, eventName) == 0x38, "GameReplayModel.eventName offset mismatch");
static_assert(offsetof(GameReplayModel, uploadContent) == 0x40, "GameReplayModel.uploadContent offset mismatch");
static_assert(offsetof(GameReplayModel, dump) == 0x48, "GameReplayModel.dump offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
