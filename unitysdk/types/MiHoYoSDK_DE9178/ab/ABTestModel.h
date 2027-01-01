#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_ABTESTMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBC5D90)

namespace MiHoYo::SDK {
namespace offsets {
struct ABTestModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7915u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_code = 0x10u;
    static constexpr ::std::size_t kField_type = 0x14u;
    static constexpr ::std::size_t kField_config_id = 0x18u;
    static constexpr ::std::size_t kField_period_id = 0x20u;
    static constexpr ::std::size_t kField_version = 0x28u;
    static constexpr ::std::size_t kField_configs = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBC5D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABTestModel_TypeDefinitionIndex = 7915u;
#pragma pack(push, 1)
class ABTestModel : public ::Il2CppObject {
public:
    ::System::Int32 code; // 0x10
    ::System::Int32 type; // 0x14
    ::System::String* config_id; // 0x18
    ::System::String* period_id; // 0x20
    ::System::String* version; // 0x28
    ::MiHoYo::SDK::ABTestConfig* configs; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBC5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ABTESTMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ABTESTMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABTestModel) == 0x38, "ABTestModel size mismatch");
static_assert(offsetof(ABTestModel, code) == 0x10, "ABTestModel.code offset mismatch");
static_assert(offsetof(ABTestModel, type) == 0x14, "ABTestModel.type offset mismatch");
static_assert(offsetof(ABTestModel, config_id) == 0x18, "ABTestModel.config_id offset mismatch");
static_assert(offsetof(ABTestModel, period_id) == 0x20, "ABTestModel.period_id offset mismatch");
static_assert(offsetof(ABTestModel, version) == 0x28, "ABTestModel.version offset mismatch");
static_assert(offsetof(ABTestModel, configs) == 0x30, "ABTestModel.configs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
