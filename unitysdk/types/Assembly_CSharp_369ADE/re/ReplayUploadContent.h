#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_REPLAYUPLOADCONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0xF2DED90)

namespace RPG::Client {
namespace offsets {
struct ReplayUploadContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63514u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uid = 0x10u;
    static constexpr ::std::size_t kField_battle_id = 0x14u;
    static constexpr ::std::size_t kField_stage_id = 0x18u;
    static constexpr ::std::size_t kField_upload_time = 0x20u;
    static constexpr ::std::size_t kField_data_version = 0x28u;
    static constexpr ::std::size_t kField_region = 0x30u;
    static constexpr ::std::size_t kField_reason = 0x38u;
    static constexpr ::std::size_t kField_custom_data = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2DED90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReplayUploadContent_TypeDefinitionIndex = 63514u;
#pragma pack(push, 1)
class ReplayUploadContent : public ::Il2CppObject {
public:
    ::System::UInt32 uid; // 0x10
    ::System::UInt32 battle_id; // 0x14
    ::System::UInt32 stage_id; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* upload_time; // 0x20
    ::System::String* data_version; // 0x28
    ::System::String* region; // 0x30
    ::System::String* reason; // 0x38
    ::System::String* custom_data; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2DED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_REPLAYUPLOADCONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_REPLAYUPLOADCONTENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReplayUploadContent) == 0x48, "ReplayUploadContent size mismatch");
static_assert(offsetof(ReplayUploadContent, uid) == 0x10, "ReplayUploadContent.uid offset mismatch");
static_assert(offsetof(ReplayUploadContent, battle_id) == 0x14, "ReplayUploadContent.battle_id offset mismatch");
static_assert(offsetof(ReplayUploadContent, stage_id) == 0x18, "ReplayUploadContent.stage_id offset mismatch");
static_assert(offsetof(ReplayUploadContent, upload_time) == 0x20, "ReplayUploadContent.upload_time offset mismatch");
static_assert(offsetof(ReplayUploadContent, data_version) == 0x28, "ReplayUploadContent.data_version offset mismatch");
static_assert(offsetof(ReplayUploadContent, region) == 0x30, "ReplayUploadContent.region offset mismatch");
static_assert(offsetof(ReplayUploadContent, reason) == 0x38, "ReplayUploadContent.reason offset mismatch");
static_assert(offsetof(ReplayUploadContent, custom_data) == 0x40, "ReplayUploadContent.custom_data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
