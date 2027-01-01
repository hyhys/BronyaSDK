#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/up/Uploader.h"

#define MIHOYO_SDK_UPLOADER_OSSUPLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0xBA10C60)
#define MIHOYO_SDK_UPLOADER_OSSUPLOADER_INTERNALUPLOAD_OFFSET UNITYSDK_OFFSET(0xBA10D90)

namespace MiHoYo::SDK::Uploader {
namespace offsets {
struct OSSUploader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48539u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA10C60u;
    static constexpr ::std::uintptr_t kRva_InternalUpload = 0xBA10D90u;
    static constexpr int kSlot_InternalUpload = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OSSUploader_TypeDefinitionIndex = 48539u;
#pragma pack(push, 1)
class OSSUploader : public ::MiHoYo::SDK::Uploader::Uploader {
public:
    using u_u_c_u_DisplayClass1_0 = ::MiHoYo::SDK::Uploader::OSSUploader__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA10C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_OSSUPLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_OSSUPLOADER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_InternalUpload = ::System::Void (*)(void*, ::MiHoYo::SDK::Uploader::Task*, const ::MethodInfo*);
    struct Hook_InternalUpload { static constexpr ::std::uintptr_t rva = 0xBA10D90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "InternalUpload"; using Fn = Fn_InternalUpload; };
    ::System::Void InternalUpload(::MiHoYo::SDK::Uploader::Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_OSSUPLOADER_INTERNALUPLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Uploader::Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_OSSUPLOADER_INTERNALUPLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalUpload(::MiHoYo::SDK::Uploader::Task* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OSSUploader) == 0x38, "OSSUploader size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Uploader
