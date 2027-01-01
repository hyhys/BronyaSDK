#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_INVOKERESPONSEMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE404A0)

namespace MiHoYo::SDK {
namespace offsets {
struct InvokeResponseModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8120u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x10u;
    static constexpr ::std::size_t kField_data = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE404A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InvokeResponseModel_TypeDefinitionIndex = 8120u;
#pragma pack(push, 1)
class InvokeResponseModel : public ::Il2CppObject {
public:
    ::System::Int32 index; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* data; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE404A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_INVOKERESPONSEMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_INVOKERESPONSEMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InvokeResponseModel) == 0x20, "InvokeResponseModel size mismatch");
static_assert(offsetof(InvokeResponseModel, index) == 0x10, "InvokeResponseModel.index offset mismatch");
static_assert(offsetof(InvokeResponseModel, data) == 0x18, "InvokeResponseModel.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
