#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UPLOADER_TASK_CTOR_OFFSET UNITYSDK_OFFSET(0xBA11290)
#define MIHOYO_SDK_UPLOADER_TASK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBA11450)
#define MIHOYO_SDK_UPLOADER_TASK_FILETASK_OFFSET UNITYSDK_OFFSET(0xBA11150)
#define MIHOYO_SDK_UPLOADER_TASK_BUFFERTASK_OFFSET UNITYSDK_OFFSET(0xBA112E0)

namespace MiHoYo::SDK::Uploader {
namespace offsets {
struct Task_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48536u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_buffer = 0x10u;
    static constexpr ::std::size_t kField_m_strFilePath = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::size_t kField_key = 0x28u;
    static constexpr ::std::size_t kField_m_nTaskID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA11290u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBA11450u;
    static constexpr ::std::uintptr_t kRva_FileTask = 0xBA11150u;
    static constexpr ::std::uintptr_t kRva_BufferTask = 0xBA112E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Task_TypeDefinitionIndex = 48536u;
#pragma pack(push, 1)
class Task : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* m_buffer; // 0x10
    ::System::String* m_strFilePath; // 0x18
    ::MiHoYo::SDK::Uploader::UploadCallbackAction* callback; // 0x20
    ::System::String* key; // 0x28
    ::System::Int32 m_nTaskID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA11290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_TASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_TASK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBA11450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::String* a2, ::Il2CppArray<::System::Byte>* a3, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_TASK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::Il2CppArray<::System::Byte>*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_TASK_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FileTask = ::MiHoYo::SDK::Uploader::Task* (*)(::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*);
    struct Hook_FileTask { static constexpr ::std::uintptr_t rva = 0xBA11150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FileTask"; using Fn = Fn_FileTask; };
    static ::MiHoYo::SDK::Uploader::Task* FileTask(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_TASK_FILETASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Uploader::Task* (*)(::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_TASK_FILETASK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BufferTask = ::MiHoYo::SDK::Uploader::Task* (*)(::System::Int32, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*);
    struct Hook_BufferTask { static constexpr ::std::uintptr_t rva = 0xBA112E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BufferTask"; using Fn = Fn_BufferTask; };
    static ::MiHoYo::SDK::Uploader::Task* BufferTask(::System::Int32 a1, ::System::String* a2, ::Il2CppArray<::System::Byte>* a3, ::System::String* a4, ::MiHoYo::SDK::Uploader::UploadCallbackAction* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_TASK_BUFFERTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Uploader::Task* (*)(::System::Int32, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::MiHoYo::SDK::Uploader::UploadCallbackAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_TASK_BUFFERTASK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Task) == 0x38, "Task size mismatch");
static_assert(offsetof(Task, m_buffer) == 0x10, "Task.m_buffer offset mismatch");
static_assert(offsetof(Task, m_strFilePath) == 0x18, "Task.m_strFilePath offset mismatch");
static_assert(offsetof(Task, callback) == 0x20, "Task.callback offset mismatch");
static_assert(offsetof(Task, key) == 0x28, "Task.key offset mismatch");
static_assert(offsetof(Task, m_nTaskID) == 0x30, "Task.m_nTaskID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Uploader
