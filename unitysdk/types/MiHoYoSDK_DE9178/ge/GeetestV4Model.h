#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_GEETESTV4MODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED8550)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct GeetestV4Model_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8562u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gt = 0x10u;
    static constexpr ::std::size_t kField_new_captcha = 0x18u;
    static constexpr ::std::size_t kField_success = 0x20u;
    static constexpr ::std::size_t kField_lang = 0x28u;
    static constexpr ::std::size_t kField_risk_type = 0x30u;
    static constexpr ::std::size_t kField_session_id = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED8550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GeetestV4Model_TypeDefinitionIndex = 8562u;
#pragma pack(push, 1)
class GeetestV4Model : public ::Il2CppObject {
public:
    ::System::String* gt; // 0x10
    ::System::String* new_captcha; // 0x18
    ::System::String* success; // 0x20
    ::System::String* lang; // 0x28
    ::System::String* risk_type; // 0x30
    ::System::String* session_id; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_GEETESTV4MODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_GEETESTV4MODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GeetestV4Model) == 0x40, "GeetestV4Model size mismatch");
static_assert(offsetof(GeetestV4Model, gt) == 0x10, "GeetestV4Model.gt offset mismatch");
static_assert(offsetof(GeetestV4Model, new_captcha) == 0x18, "GeetestV4Model.new_captcha offset mismatch");
static_assert(offsetof(GeetestV4Model, success) == 0x20, "GeetestV4Model.success offset mismatch");
static_assert(offsetof(GeetestV4Model, lang) == 0x28, "GeetestV4Model.lang offset mismatch");
static_assert(offsetof(GeetestV4Model, risk_type) == 0x30, "GeetestV4Model.risk_type offset mismatch");
static_assert(offsetof(GeetestV4Model, session_id) == 0x38, "GeetestV4Model.session_id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
