#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UGCNETWORK_RESPONSEMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xBA0ED70)

namespace MiHoYo::SDK {
namespace offsets {
struct UGCNetwork__ResponseModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48311u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_headers = 0x10u;
    static constexpr ::std::size_t kField_retcode = 0x18u;
    static constexpr ::std::size_t kField_message = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA0ED70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UGCNetwork__ResponseModel_TypeDefinitionIndex = 48311u;
#pragma pack(push, 1)
class UGCNetwork__ResponseModel : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::System::String*>* headers; // 0x10
    ::System::Int32 retcode; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* message; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA0ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCNETWORK_RESPONSEMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCNETWORK_RESPONSEMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UGCNetwork__ResponseModel) == 0x28, "UGCNetwork__ResponseModel size mismatch");
static_assert(offsetof(UGCNetwork__ResponseModel, headers) == 0x10, "UGCNetwork__ResponseModel.headers offset mismatch");
static_assert(offsetof(UGCNetwork__ResponseModel, retcode) == 0x18, "UGCNetwork__ResponseModel.retcode offset mismatch");
static_assert(offsetof(UGCNetwork__ResponseModel, message) == 0x20, "UGCNetwork__ResponseModel.message offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
