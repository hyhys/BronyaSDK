#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLELOGUPLOADCONTENT_CTOR_OFFSET UNITYSDK_OFFSET(0xDA46790)

namespace RPG::Client {
namespace offsets {
struct BattleLogUploadContent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63495u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uid = 0x10u;
    static constexpr ::std::size_t kField_stage_id = 0x14u;
    static constexpr ::std::size_t kField_upload_time = 0x18u;
    static constexpr ::std::size_t kField_data_version = 0x20u;
    static constexpr ::std::size_t kField_region = 0x28u;
    static constexpr ::std::size_t kField_sig_version = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA46790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleLogUploadContent_TypeDefinitionIndex = 63495u;
#pragma pack(push, 1)
class BattleLogUploadContent : public ::Il2CppObject {
public:
    ::System::UInt32 uid; // 0x10
    ::System::UInt32 stage_id; // 0x14
    ::System::String* upload_time; // 0x18
    ::System::String* data_version; // 0x20
    ::System::String* region; // 0x28
    ::System::UInt32 sig_version; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA46790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELOGUPLOADCONTENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELOGUPLOADCONTENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleLogUploadContent) == 0x38, "BattleLogUploadContent size mismatch");
static_assert(offsetof(BattleLogUploadContent, uid) == 0x10, "BattleLogUploadContent.uid offset mismatch");
static_assert(offsetof(BattleLogUploadContent, stage_id) == 0x14, "BattleLogUploadContent.stage_id offset mismatch");
static_assert(offsetof(BattleLogUploadContent, upload_time) == 0x18, "BattleLogUploadContent.upload_time offset mismatch");
static_assert(offsetof(BattleLogUploadContent, data_version) == 0x20, "BattleLogUploadContent.data_version offset mismatch");
static_assert(offsetof(BattleLogUploadContent, region) == 0x28, "BattleLogUploadContent.region offset mismatch");
static_assert(offsetof(BattleLogUploadContent, sig_version) == 0x30, "BattleLogUploadContent.sig_version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
