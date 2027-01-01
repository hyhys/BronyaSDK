#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLELOGMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDA46730)

namespace RPG::Client {
namespace offsets {
struct BattleLogModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63494u;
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
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA46730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleLogModel_TypeDefinitionIndex = 63494u;
#pragma pack(push, 1)
class BattleLogModel : public ::Il2CppObject {
public:
    ::System::Int32 applicationId; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* applicationName; // 0x18
    ::System::String* msgId; // 0x20
    ::System::String* eventTime; // 0x28
    ::System::Int32 eventId; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* eventName; // 0x38
    ::RPG::Client::BattleLogUploadContent* uploadContent; // 0x40
    ::System::String* dump; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA46730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELOGMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELOGMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleLogModel) == 0x50, "BattleLogModel size mismatch");
static_assert(offsetof(BattleLogModel, applicationId) == 0x10, "BattleLogModel.applicationId offset mismatch");
static_assert(offsetof(BattleLogModel, applicationName) == 0x18, "BattleLogModel.applicationName offset mismatch");
static_assert(offsetof(BattleLogModel, msgId) == 0x20, "BattleLogModel.msgId offset mismatch");
static_assert(offsetof(BattleLogModel, eventTime) == 0x28, "BattleLogModel.eventTime offset mismatch");
static_assert(offsetof(BattleLogModel, eventId) == 0x30, "BattleLogModel.eventId offset mismatch");
static_assert(offsetof(BattleLogModel, eventName) == 0x38, "BattleLogModel.eventName offset mismatch");
static_assert(offsetof(BattleLogModel, uploadContent) == 0x40, "BattleLogModel.uploadContent offset mismatch");
static_assert(offsetof(BattleLogModel, dump) == 0x48, "BattleLogModel.dump offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
