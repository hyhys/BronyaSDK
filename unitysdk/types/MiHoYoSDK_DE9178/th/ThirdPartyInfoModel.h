#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_THIRDPARTYINFOMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB4420)

namespace MiHoYo::SDK {
namespace offsets {
struct ThirdPartyInfoModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7917u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nickname = 0x10u;
    static constexpr ::std::size_t kField_thirdparty = 0x18u;
    static constexpr ::std::size_t kField_union_id = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB4420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThirdPartyInfoModel_TypeDefinitionIndex = 7917u;
#pragma pack(push, 1)
class ThirdPartyInfoModel : public ::Il2CppObject {
public:
    ::System::String* nickname; // 0x10
    ::System::String* thirdparty; // 0x18
    ::System::String* union_id; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THIRDPARTYINFOMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THIRDPARTYINFOMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThirdPartyInfoModel) == 0x28, "ThirdPartyInfoModel size mismatch");
static_assert(offsetof(ThirdPartyInfoModel, nickname) == 0x10, "ThirdPartyInfoModel.nickname offset mismatch");
static_assert(offsetof(ThirdPartyInfoModel, thirdparty) == 0x18, "ThirdPartyInfoModel.thirdparty offset mismatch");
static_assert(offsetof(ThirdPartyInfoModel, union_id) == 0x20, "ThirdPartyInfoModel.union_id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
