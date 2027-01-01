#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_NETWORKRESPONSEMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE73EB0)
#define MIHOYO_SDK_NETWORKRESPONSEMODEL_TOJSONOBJECT_OFFSET UNITYSDK_OFFSET(0x1DE79140)

namespace MiHoYo::SDK {
namespace offsets {
struct NetworkResponseModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8230u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_retcode = 0x10u;
    static constexpr ::std::size_t kField_message = 0x18u;
    static constexpr ::std::size_t kField_data = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE73EB0u;
    static constexpr ::std::uintptr_t kRva_ToJSONObject = 0x1DE79140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkResponseModel_TypeDefinitionIndex = 8230u;
#pragma pack(push, 1)
class NetworkResponseModel : public ::Il2CppObject {
public:
    ::System::Int32 retcode; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* message; // 0x18
    ::MiHoYo::SDK::JSONNode* data; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE73EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETWORKRESPONSEMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETWORKRESPONSEMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToJSONObject = ::MiHoYo::SDK::JSONObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ToJSONObject { static constexpr ::std::uintptr_t rva = 0x1DE79140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJSONObject"; using Fn = Fn_ToJSONObject; };
    ::MiHoYo::SDK::JSONObject* ToJSONObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETWORKRESPONSEMODEL_TOJSONOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETWORKRESPONSEMODEL_TOJSONOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkResponseModel) == 0x28, "NetworkResponseModel size mismatch");
static_assert(offsetof(NetworkResponseModel, retcode) == 0x10, "NetworkResponseModel.retcode offset mismatch");
static_assert(offsetof(NetworkResponseModel, message) == 0x18, "NetworkResponseModel.message offset mismatch");
static_assert(offsetof(NetworkResponseModel, data) == 0x20, "NetworkResponseModel.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
