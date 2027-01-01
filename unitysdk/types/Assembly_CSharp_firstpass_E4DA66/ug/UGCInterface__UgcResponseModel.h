#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UGCINTERFACE_UGCRESPONSEMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xBA0D770)

namespace MiHoYo::SDK {
namespace offsets {
struct UGCInterface__UgcResponseModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48291u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_task_id = 0x10u;
    static constexpr ::std::size_t kField_response = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA0D770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UGCInterface__UgcResponseModel_TypeDefinitionIndex = 48291u;
#pragma pack(push, 1)
class UGCInterface__UgcResponseModel : public ::Il2CppObject {
public:
    ::System::String* task_id; // 0x10
    ::MiHoYo::SDK::NetworkResponseModel* response; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA0D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_UGCRESPONSEMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_UGCRESPONSEMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UGCInterface__UgcResponseModel) == 0x20, "UGCInterface__UgcResponseModel size mismatch");
static_assert(offsetof(UGCInterface__UgcResponseModel, task_id) == 0x10, "UGCInterface__UgcResponseModel.task_id offset mismatch");
static_assert(offsetof(UGCInterface__UgcResponseModel, response) == 0x18, "UGCInterface__UgcResponseModel.response offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
