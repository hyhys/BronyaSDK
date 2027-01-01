#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MMTMANAGER_GEETESTMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE68110)

namespace MiHoYo::SDK {
namespace offsets {
struct MmtManager__GeetestModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8088u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_challenge = 0x10u;
    static constexpr ::std::size_t kField_gt = 0x18u;
    static constexpr ::std::size_t kField_new_captcha = 0x20u;
    static constexpr ::std::size_t kField_success = 0x28u;
    static constexpr ::std::size_t kField_lang = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE68110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MmtManager__GeetestModel_TypeDefinitionIndex = 8088u;
#pragma pack(push, 1)
class MmtManager__GeetestModel : public ::Il2CppObject {
public:
    ::System::String* challenge; // 0x10
    ::System::String* gt; // 0x18
    ::System::String* new_captcha; // 0x20
    ::System::String* success; // 0x28
    ::System::String* lang; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE68110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MMTMANAGER_GEETESTMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MMTMANAGER_GEETESTMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MmtManager__GeetestModel) == 0x38, "MmtManager__GeetestModel size mismatch");
static_assert(offsetof(MmtManager__GeetestModel, challenge) == 0x10, "MmtManager__GeetestModel.challenge offset mismatch");
static_assert(offsetof(MmtManager__GeetestModel, gt) == 0x18, "MmtManager__GeetestModel.gt offset mismatch");
static_assert(offsetof(MmtManager__GeetestModel, new_captcha) == 0x20, "MmtManager__GeetestModel.new_captcha offset mismatch");
static_assert(offsetof(MmtManager__GeetestModel, success) == 0x28, "MmtManager__GeetestModel.success offset mismatch");
static_assert(offsetof(MmtManager__GeetestModel, lang) == 0x30, "MmtManager__GeetestModel.lang offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
