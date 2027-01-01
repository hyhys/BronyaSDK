#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_WIN_QRCODE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD84BD0)
#define MIHOYO_SDK_WIN_QRCODE_START_OFFSET UNITYSDK_OFFSET(0x1DD842C0)
#define MIHOYO_SDK_WIN_QRCODE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DD843B0)
#define MIHOYO_SDK_WIN_QRCODE_GENERATEQRIMAGE_OFFSET UNITYSDK_OFFSET(0x1DD843E0)
#define MIHOYO_SDK_WIN_QRCODE_ENCODE_OFFSET UNITYSDK_OFFSET(0x1DD84920)
#define MIHOYO_SDK_WIN_QRCODE_CREATEQRCODE_OFFSET UNITYSDK_OFFSET(0x1DD84AE0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct QRCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9665u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_url = 0x18u;
    static constexpr ::std::size_t kField_image = 0x20u;
    static constexpr ::std::size_t kField_encoded = 0x28u;
    static constexpr ::std::size_t kField_strLevel = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD84BD0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DD842C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DD843B0u;
    static constexpr ::std::uintptr_t kRva_GenerateQRImage = 0x1DD843E0u;
    static constexpr ::std::uintptr_t kRva_Encode = 0x1DD84920u;
    static constexpr ::std::uintptr_t kRva_CreateQRCode = 0x1DD84AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QRCode_TypeDefinitionIndex = 9665u;
#pragma pack(push, 1)
class QRCode : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* url; // 0x18
    ::UnityEngine::UI::RawImage* image; // 0x20
    ::UnityEngine::Texture2D* encoded; // 0x28
    ::System::String* strLevel; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD84BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_QRCODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_QRCODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DD842C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_QRCODE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_QRCODE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DD843B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_QRCODE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_QRCODE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateQRImage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GenerateQRImage { static constexpr ::std::uintptr_t rva = 0x1DD843E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateQRImage"; using Fn = Fn_GenerateQRImage; };
    ::System::Void GenerateQRImage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_QRCODE_GENERATEQRIMAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_QRCODE_GENERATEQRIMAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Encode = ::Il2CppArray<::UnityEngine::Color32>* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Encode { static constexpr ::std::uintptr_t rva = 0x1DD84920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode"; using Fn = Fn_Encode; };
    static ::Il2CppArray<::UnityEngine::Color32>* Encode(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_QRCODE_ENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Color32>* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_QRCODE_ENCODE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateQRCode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateQRCode { static constexpr ::std::uintptr_t rva = 0x1DD84AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateQRCode"; using Fn = Fn_CreateQRCode; };
    ::System::Void CreateQRCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_QRCODE_CREATEQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_QRCODE_CREATEQRCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QRCode) == 0x38, "QRCode size mismatch");
static_assert(offsetof(QRCode, url) == 0x18, "QRCode.url offset mismatch");
static_assert(offsetof(QRCode, image) == 0x20, "QRCode.image offset mismatch");
static_assert(offsetof(QRCode, encoded) == 0x28, "QRCode.encoded offset mismatch");
static_assert(offsetof(QRCode, strLevel) == 0x30, "QRCode.strLevel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
