#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_EPICINITEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED79A0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct EpicInitExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8616u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_productId = 0x10u;
    static constexpr ::std::size_t kField_sandboxId = 0x18u;
    static constexpr ::std::size_t kField_deploymentId = 0x20u;
    static constexpr ::std::size_t kField_clientId = 0x28u;
    static constexpr ::std::size_t kField_accountId = 0x30u;
    static constexpr ::std::size_t kField_errorType = 0x38u;
    static constexpr ::std::size_t kField_thirdErrorCode = 0x40u;
    static constexpr ::std::size_t kField_eosResultString = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED79A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EpicInitExtension_TypeDefinitionIndex = 8616u;
#pragma pack(push, 1)
class EpicInitExtension : public ::Il2CppObject {
public:
    ::System::String* productId; // 0x10
    ::System::String* sandboxId; // 0x18
    ::System::String* deploymentId; // 0x20
    ::System::String* clientId; // 0x28
    ::System::String* accountId; // 0x30
    ::System::String* errorType; // 0x38
    ::System::Int32 thirdErrorCode; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* eosResultString; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED79A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_EPICINITEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_EPICINITEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EpicInitExtension) == 0x50, "EpicInitExtension size mismatch");
static_assert(offsetof(EpicInitExtension, productId) == 0x10, "EpicInitExtension.productId offset mismatch");
static_assert(offsetof(EpicInitExtension, sandboxId) == 0x18, "EpicInitExtension.sandboxId offset mismatch");
static_assert(offsetof(EpicInitExtension, deploymentId) == 0x20, "EpicInitExtension.deploymentId offset mismatch");
static_assert(offsetof(EpicInitExtension, clientId) == 0x28, "EpicInitExtension.clientId offset mismatch");
static_assert(offsetof(EpicInitExtension, accountId) == 0x30, "EpicInitExtension.accountId offset mismatch");
static_assert(offsetof(EpicInitExtension, errorType) == 0x38, "EpicInitExtension.errorType offset mismatch");
static_assert(offsetof(EpicInitExtension, thirdErrorCode) == 0x40, "EpicInitExtension.thirdErrorCode offset mismatch");
static_assert(offsetof(EpicInitExtension, eosResultString) == 0x48, "EpicInitExtension.eosResultString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
