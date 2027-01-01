#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOOGLE_PROTOBUF_ARRAYPOOLMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1D7F1C60)
#define GOOGLE_PROTOBUF_ARRAYPOOLMANAGER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1D7F1C70)
#define GOOGLE_PROTOBUF_ARRAYPOOLMANAGER_SETBYTESARRAYPOOL_OFFSET UNITYSDK_OFFSET(0x1D7F1C80)
#define GOOGLE_PROTOBUF_ARRAYPOOLMANAGER_GETBYTESARRAYPOOL_OFFSET UNITYSDK_OFFSET(0x1D7F1C90)
#define GOOGLE_PROTOBUF_ARRAYPOOLMANAGER_GETARRAY_OFFSET UNITYSDK_OFFSET(0x1D7F1CA0)
#define GOOGLE_PROTOBUF_ARRAYPOOLMANAGER_RETURNARRAY_OFFSET UNITYSDK_OFFSET(0x1D7F1CE0)

namespace Google::Protobuf {
namespace offsets {
struct ArrayPoolManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5412u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0x12970u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1D7F1C60u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1D7F1C70u;
    static constexpr ::std::uintptr_t kRva_SetBytesArrayPool = 0x1D7F1C80u;
    static constexpr ::std::uintptr_t kRva_GetBytesArrayPool = 0x1D7F1C90u;
    static constexpr ::std::uintptr_t kRva_GetArray = 0x1D7F1CA0u;
    static constexpr ::std::uintptr_t kRva_ReturnArray = 0x1D7F1CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArrayPoolManager_TypeDefinitionIndex = 5412u;
#pragma pack(push, 1)
class ArrayPoolManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Google::Protobuf::IBytesArrayPool** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::Google::Protobuf::IBytesArrayPool**>(::Il2CppClass::GetStaticFieldFromIndex(ArrayPoolManager_TypeDefinitionIndex, 0x12970u));
    }
    using Fn_get_Instance = ::Google::Protobuf::IBytesArrayPool* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1D7F1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::Google::Protobuf::IBytesArrayPool* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_ARRAYPOOLMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::IBytesArrayPool* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_ARRAYPOOLMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::Google::Protobuf::IBytesArrayPool*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1D7F1C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::Google::Protobuf::IBytesArrayPool* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_ARRAYPOOLMANAGER_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Google::Protobuf::IBytesArrayPool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_ARRAYPOOLMANAGER_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetBytesArrayPool = ::System::Void (*)(::Google::Protobuf::IBytesArrayPool*, const ::MethodInfo*);
    struct Hook_SetBytesArrayPool { static constexpr ::std::uintptr_t rva = 0x1D7F1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBytesArrayPool"; using Fn = Fn_SetBytesArrayPool; };
    static ::System::Void SetBytesArrayPool(::Google::Protobuf::IBytesArrayPool* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_ARRAYPOOLMANAGER_SETBYTESARRAYPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Google::Protobuf::IBytesArrayPool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_ARRAYPOOLMANAGER_SETBYTESARRAYPOOL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBytesArrayPool = ::Google::Protobuf::IBytesArrayPool* (*)(const ::MethodInfo*);
    struct Hook_GetBytesArrayPool { static constexpr ::std::uintptr_t rva = 0x1D7F1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBytesArrayPool"; using Fn = Fn_GetBytesArrayPool; };
    static ::Google::Protobuf::IBytesArrayPool* GetBytesArrayPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_ARRAYPOOLMANAGER_GETBYTESARRAYPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Google::Protobuf::IBytesArrayPool* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_ARRAYPOOLMANAGER_GETBYTESARRAYPOOL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetArray = ::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetArray { static constexpr ::std::uintptr_t rva = 0x1D7F1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArray"; using Fn = Fn_GetArray; };
    static ::Il2CppArray<::System::Byte>* GetArray(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_ARRAYPOOLMANAGER_GETARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_ARRAYPOOLMANAGER_GETARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReturnArray = ::System::Void (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ReturnArray { static constexpr ::std::uintptr_t rva = 0x1D7F1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReturnArray"; using Fn = Fn_ReturnArray; };
    static ::System::Void ReturnArray(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOOGLE_PROTOBUF_ARRAYPOOLMANAGER_RETURNARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOOGLE_PROTOBUF_ARRAYPOOLMANAGER_RETURNARRAY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArrayPoolManager) == 0x10, "ArrayPoolManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace Google::Protobuf
