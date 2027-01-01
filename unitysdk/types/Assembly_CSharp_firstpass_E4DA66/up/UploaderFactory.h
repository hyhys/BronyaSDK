#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UPLOADER_UPLOADERFACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0xBA12200)
#define MIHOYO_SDK_UPLOADER_UPLOADERFACTORY_CREATEUPLOADER_OFFSET UNITYSDK_OFFSET(0xBA12120)

namespace MiHoYo::SDK::Uploader {
namespace offsets {
struct UploaderFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48537u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA12200u;
    static constexpr ::std::uintptr_t kRva_createUploader = 0xBA12120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UploaderFactory_TypeDefinitionIndex = 48537u;
#pragma pack(push, 1)
class UploaderFactory : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA12200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_UPLOADERFACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_UPLOADERFACTORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_createUploader = ::MiHoYo::SDK::Uploader::Uploader* (*)(::MiHoYo::SDK::Uploader::Provider, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_createUploader { static constexpr ::std::uintptr_t rva = 0xBA12120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "createUploader"; using Fn = Fn_createUploader; };
    static ::MiHoYo::SDK::Uploader::Uploader* createUploader(::MiHoYo::SDK::Uploader::Provider a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, ::System::String* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UPLOADER_UPLOADERFACTORY_CREATEUPLOADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Uploader::Uploader* (*)(::MiHoYo::SDK::Uploader::Provider, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UPLOADER_UPLOADERFACTORY_CREATEUPLOADER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UploaderFactory) == 0x10, "UploaderFactory size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Uploader
