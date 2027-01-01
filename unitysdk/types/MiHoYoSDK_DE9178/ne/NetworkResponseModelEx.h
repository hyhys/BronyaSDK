#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_NETWORKRESPONSEMODELEX_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE74620)
#define MIHOYO_SDK_NETWORKRESPONSEMODELEX_TOJSONOBJECT_OFFSET UNITYSDK_OFFSET(0x1DE79300)

namespace MiHoYo::SDK {
namespace offsets {
struct NetworkResponseModelEx_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8231u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_retcode = 0x10u;
    static constexpr ::std::size_t kField_message = 0x18u;
    static constexpr ::std::size_t kField_headers = 0x20u;
    static constexpr ::std::size_t kField_data = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE74620u;
    static constexpr ::std::uintptr_t kRva_ToJSONObject = 0x1DE79300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkResponseModelEx_TypeDefinitionIndex = 8231u;
#pragma pack(push, 1)
class NetworkResponseModelEx : public ::Il2CppObject {
public:
    ::System::Int32 retcode; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* message; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::String*>* headers; // 0x20
    ::MiHoYo::SDK::JSONNode* data; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE74620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETWORKRESPONSEMODELEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETWORKRESPONSEMODELEX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToJSONObject = ::MiHoYo::SDK::JSONObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ToJSONObject { static constexpr ::std::uintptr_t rva = 0x1DE79300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJSONObject"; using Fn = Fn_ToJSONObject; };
    ::MiHoYo::SDK::JSONObject* ToJSONObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETWORKRESPONSEMODELEX_TOJSONOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETWORKRESPONSEMODELEX_TOJSONOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkResponseModelEx) == 0x30, "NetworkResponseModelEx size mismatch");
static_assert(offsetof(NetworkResponseModelEx, retcode) == 0x10, "NetworkResponseModelEx.retcode offset mismatch");
static_assert(offsetof(NetworkResponseModelEx, message) == 0x18, "NetworkResponseModelEx.message offset mismatch");
static_assert(offsetof(NetworkResponseModelEx, headers) == 0x20, "NetworkResponseModelEx.headers offset mismatch");
static_assert(offsetof(NetworkResponseModelEx, data) == 0x28, "NetworkResponseModelEx.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
