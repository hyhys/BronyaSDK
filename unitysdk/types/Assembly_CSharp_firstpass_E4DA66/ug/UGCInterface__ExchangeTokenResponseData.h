#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UGCINTERFACE_EXCHANGETOKENRESPONSEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xBA0D570)

namespace MiHoYo::SDK {
namespace offsets {
struct UGCInterface__ExchangeTokenResponseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48290u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ugc_token = 0x10u;
    static constexpr ::std::size_t kField_expire = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA0D570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UGCInterface__ExchangeTokenResponseData_TypeDefinitionIndex = 48290u;
#pragma pack(push, 1)
class UGCInterface__ExchangeTokenResponseData : public ::Il2CppObject {
public:
    ::System::String* ugc_token; // 0x10
    ::System::Int64 expire; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA0D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_EXCHANGETOKENRESPONSEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_EXCHANGETOKENRESPONSEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UGCInterface__ExchangeTokenResponseData) == 0x20, "UGCInterface__ExchangeTokenResponseData size mismatch");
static_assert(offsetof(UGCInterface__ExchangeTokenResponseData, ugc_token) == 0x10, "UGCInterface__ExchangeTokenResponseData.ugc_token offset mismatch");
static_assert(offsetof(UGCInterface__ExchangeTokenResponseData, expire) == 0x18, "UGCInterface__ExchangeTokenResponseData.expire offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
