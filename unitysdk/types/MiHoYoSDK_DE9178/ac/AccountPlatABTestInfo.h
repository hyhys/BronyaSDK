#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ACCOUNTPLATABTESTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBCE0F0)

namespace MiHoYo::SDK {
namespace offsets {
struct AccountPlatABTestInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7956u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_app_id = 0x10u;
    static constexpr ::std::size_t kField_app_key = 0x18u;
    static constexpr ::std::size_t kField_scene_ids = 0x20u;
    static constexpr ::std::size_t kField_enable_envs = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBCE0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountPlatABTestInfo_TypeDefinitionIndex = 7956u;
#pragma pack(push, 1)
class AccountPlatABTestInfo : public ::Il2CppObject {
public:
    ::System::Int32 app_id; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* app_key; // 0x18
    ::Il2CppList<::System::String*>* scene_ids; // 0x20
    ::Il2CppList<::System::Int32>* enable_envs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBCE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTPLATABTESTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTPLATABTESTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountPlatABTestInfo) == 0x30, "AccountPlatABTestInfo size mismatch");
static_assert(offsetof(AccountPlatABTestInfo, app_id) == 0x10, "AccountPlatABTestInfo.app_id offset mismatch");
static_assert(offsetof(AccountPlatABTestInfo, app_key) == 0x18, "AccountPlatABTestInfo.app_key offset mismatch");
static_assert(offsetof(AccountPlatABTestInfo, scene_ids) == 0x20, "AccountPlatABTestInfo.scene_ids offset mismatch");
static_assert(offsetof(AccountPlatABTestInfo, enable_envs) == 0x28, "AccountPlatABTestInfo.enable_envs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
