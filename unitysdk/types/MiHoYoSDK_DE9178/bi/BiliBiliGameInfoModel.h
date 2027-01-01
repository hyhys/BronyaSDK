#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_BILIBILIGAMEINFOMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC91D50)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BiliBiliGameInfoModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9452u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gameId = 0x10u;
    static constexpr ::std::size_t kField_appKey = 0x18u;
    static constexpr ::std::size_t kField_merchantId = 0x20u;
    static constexpr ::std::size_t kField_serverId = 0x28u;
    static constexpr ::std::size_t kField_gameVersion = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC91D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BiliBiliGameInfoModel_TypeDefinitionIndex = 9452u;
#pragma pack(push, 1)
class BiliBiliGameInfoModel : public ::Il2CppObject {
public:
    ::System::String* gameId; // 0x10
    ::System::String* appKey; // 0x18
    ::System::String* merchantId; // 0x20
    ::System::String* serverId; // 0x28
    ::System::String* gameVersion; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC91D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIGAMEINFOMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIGAMEINFOMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BiliBiliGameInfoModel) == 0x38, "BiliBiliGameInfoModel size mismatch");
static_assert(offsetof(BiliBiliGameInfoModel, gameId) == 0x10, "BiliBiliGameInfoModel.gameId offset mismatch");
static_assert(offsetof(BiliBiliGameInfoModel, appKey) == 0x18, "BiliBiliGameInfoModel.appKey offset mismatch");
static_assert(offsetof(BiliBiliGameInfoModel, merchantId) == 0x20, "BiliBiliGameInfoModel.merchantId offset mismatch");
static_assert(offsetof(BiliBiliGameInfoModel, serverId) == 0x28, "BiliBiliGameInfoModel.serverId offset mismatch");
static_assert(offsetof(BiliBiliGameInfoModel, gameVersion) == 0x30, "BiliBiliGameInfoModel.gameVersion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
