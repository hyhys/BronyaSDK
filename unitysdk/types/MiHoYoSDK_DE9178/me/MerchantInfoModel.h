#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_MERCHANTINFOMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD32460)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct MerchantInfoModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9388u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_merchant_id = 0x10u;
    static constexpr ::std::size_t kField_mini_program_id = 0x18u;
    static constexpr ::std::size_t kField_official_account_id = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD32460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MerchantInfoModel_TypeDefinitionIndex = 9388u;
#pragma pack(push, 1)
class MerchantInfoModel : public ::Il2CppObject {
public:
    ::System::String* merchant_id; // 0x10
    ::System::String* mini_program_id; // 0x18
    ::System::String* official_account_id; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD32460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MERCHANTINFOMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MERCHANTINFOMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MerchantInfoModel) == 0x28, "MerchantInfoModel size mismatch");
static_assert(offsetof(MerchantInfoModel, merchant_id) == 0x10, "MerchantInfoModel.merchant_id offset mismatch");
static_assert(offsetof(MerchantInfoModel, mini_program_id) == 0x18, "MerchantInfoModel.mini_program_id offset mismatch");
static_assert(offsetof(MerchantInfoModel, official_account_id) == 0x20, "MerchantInfoModel.official_account_id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
