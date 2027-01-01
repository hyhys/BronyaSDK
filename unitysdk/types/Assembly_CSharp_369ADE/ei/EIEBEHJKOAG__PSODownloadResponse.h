#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ei/EIEBEHJKOAG__PSODownloadResponse__Result.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ei/EIEBEHJKOAG__PSODownloadResponse__Status.h"

#define EIEBEHJKOAG_PSODOWNLOADRESPONSE_CTOR_OFFSET UNITYSDK_OFFSET(0x16EB4A20)

namespace offsets {
struct EIEBEHJKOAG__PSODownloadResponse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49283u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_status = 0x10u;
    static constexpr ::std::size_t kField_result = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EB4A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIEBEHJKOAG__PSODownloadResponse_TypeDefinitionIndex = 49283u;
#pragma pack(push, 1)
class EIEBEHJKOAG__PSODownloadResponse : public ::Il2CppObject {
public:
    using Status = ::EIEBEHJKOAG__PSODownloadResponse__Status;
    using Result = ::EIEBEHJKOAG__PSODownloadResponse__Result;
    ::EIEBEHJKOAG__PSODownloadResponse__Status status; // 0x10
    ::EIEBEHJKOAG__PSODownloadResponse__Result result; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EB4A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIEBEHJKOAG_PSODOWNLOADRESPONSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIEBEHJKOAG_PSODOWNLOADRESPONSE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIEBEHJKOAG__PSODownloadResponse) == 0x30, "EIEBEHJKOAG__PSODownloadResponse size mismatch");
static_assert(offsetof(EIEBEHJKOAG__PSODownloadResponse, status) == 0x10, "EIEBEHJKOAG__PSODownloadResponse.status offset mismatch");
static_assert(offsetof(EIEBEHJKOAG__PSODownloadResponse, result) == 0x20, "EIEBEHJKOAG__PSODownloadResponse.result offset mismatch");
UNITYSDK_DIAG_POP
