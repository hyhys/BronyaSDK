#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UGCINTERFACE_UGCBINARYRESPONSEMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xBA09F20)
#define MIHOYO_SDK_UGCINTERFACE_UGCBINARYRESPONSEMODEL_TOJSON_OFFSET UNITYSDK_OFFSET(0xBA0D580)

namespace MiHoYo::SDK {
namespace offsets {
struct UGCInterface__UgcBinaryResponseModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48292u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_task_id = 0x10u;
    static constexpr ::std::size_t kField_error_code = 0x18u;
    static constexpr ::std::size_t kField_message = 0x20u;
    static constexpr ::std::size_t kField_data = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA09F20u;
    static constexpr ::std::uintptr_t kRva_ToJson = 0xBA0D580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UGCInterface__UgcBinaryResponseModel_TypeDefinitionIndex = 48292u;
#pragma pack(push, 1)
class UGCInterface__UgcBinaryResponseModel : public ::Il2CppObject {
public:
    ::System::String* task_id; // 0x10
    ::System::Int32 error_code; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* message; // 0x20
    ::Il2CppArray<::System::Byte>* data; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA09F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_UGCBINARYRESPONSEMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_UGCBINARYRESPONSEMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToJson { static constexpr ::std::uintptr_t rva = 0xBA0D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson"; using Fn = Fn_ToJson; };
    ::System::String* ToJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_UGCBINARYRESPONSEMODEL_TOJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_UGCBINARYRESPONSEMODEL_TOJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UGCInterface__UgcBinaryResponseModel) == 0x30, "UGCInterface__UgcBinaryResponseModel size mismatch");
static_assert(offsetof(UGCInterface__UgcBinaryResponseModel, task_id) == 0x10, "UGCInterface__UgcBinaryResponseModel.task_id offset mismatch");
static_assert(offsetof(UGCInterface__UgcBinaryResponseModel, error_code) == 0x18, "UGCInterface__UgcBinaryResponseModel.error_code offset mismatch");
static_assert(offsetof(UGCInterface__UgcBinaryResponseModel, message) == 0x20, "UGCInterface__UgcBinaryResponseModel.message offset mismatch");
static_assert(offsetof(UGCInterface__UgcBinaryResponseModel, data) == 0x28, "UGCInterface__UgcBinaryResponseModel.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
