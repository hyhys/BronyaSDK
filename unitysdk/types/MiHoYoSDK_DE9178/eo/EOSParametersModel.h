#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_EOSPARAMETERSMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE06A40)

namespace MiHoYo::SDK {
namespace offsets {
struct EOSParametersModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7945u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_client_id = 0x10u;
    static constexpr ::std::size_t kField_client_secret = 0x18u;
    static constexpr ::std::size_t kField_product_id = 0x20u;
    static constexpr ::std::size_t kField_sandbox_id = 0x28u;
    static constexpr ::std::size_t kField_deployment_id = 0x30u;
    static constexpr ::std::size_t kField_enable_envs = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE06A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOSParametersModel_TypeDefinitionIndex = 7945u;
#pragma pack(push, 1)
class EOSParametersModel : public ::Il2CppObject {
public:
    ::System::String* client_id; // 0x10
    ::System::String* client_secret; // 0x18
    ::System::String* product_id; // 0x20
    ::System::String* sandbox_id; // 0x28
    ::System::String* deployment_id; // 0x30
    ::Il2CppList<::System::Int32>* enable_envs; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE06A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_EOSPARAMETERSMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_EOSPARAMETERSMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOSParametersModel) == 0x40, "EOSParametersModel size mismatch");
static_assert(offsetof(EOSParametersModel, client_id) == 0x10, "EOSParametersModel.client_id offset mismatch");
static_assert(offsetof(EOSParametersModel, client_secret) == 0x18, "EOSParametersModel.client_secret offset mismatch");
static_assert(offsetof(EOSParametersModel, product_id) == 0x20, "EOSParametersModel.product_id offset mismatch");
static_assert(offsetof(EOSParametersModel, sandbox_id) == 0x28, "EOSParametersModel.sandbox_id offset mismatch");
static_assert(offsetof(EOSParametersModel, deployment_id) == 0x30, "EOSParametersModel.deployment_id offset mismatch");
static_assert(offsetof(EOSParametersModel, enable_envs) == 0x38, "EOSParametersModel.enable_envs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
