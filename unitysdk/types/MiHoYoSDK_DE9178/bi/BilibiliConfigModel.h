#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_BILIBILICONFIGMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBE12B0)

namespace MiHoYo::SDK {
namespace offsets {
struct BilibiliConfigModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7947u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_app_id = 0x10u;
    static constexpr ::std::size_t kField_app_key = 0x18u;
    static constexpr ::std::size_t kField_server_id = 0x20u;
    static constexpr ::std::size_t kField_merchant_id = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBE12B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BilibiliConfigModel_TypeDefinitionIndex = 7947u;
#pragma pack(push, 1)
class BilibiliConfigModel : public ::Il2CppObject {
public:
    ::System::String* app_id; // 0x10
    ::System::String* app_key; // 0x18
    ::System::String* server_id; // 0x20
    ::System::String* merchant_id; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBE12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_BILIBILICONFIGMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_BILIBILICONFIGMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BilibiliConfigModel) == 0x30, "BilibiliConfigModel size mismatch");
static_assert(offsetof(BilibiliConfigModel, app_id) == 0x10, "BilibiliConfigModel.app_id offset mismatch");
static_assert(offsetof(BilibiliConfigModel, app_key) == 0x18, "BilibiliConfigModel.app_key offset mismatch");
static_assert(offsetof(BilibiliConfigModel, server_id) == 0x20, "BilibiliConfigModel.server_id offset mismatch");
static_assert(offsetof(BilibiliConfigModel, merchant_id) == 0x28, "BilibiliConfigModel.merchant_id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
