#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_HDRCALIBRATIONIMAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xE6BCC40)
#define RPG_CLIENT_HDRCALIBRATIONIMAGE_CCTOR_OFFSET UNITYSDK_OFFSET(0xE6BCC50)
#define RPG_CLIENT_HDRCALIBRATIONIMAGE_START_OFFSET UNITYSDK_OFFSET(0xE6BCA50)
#define RPG_CLIENT_HDRCALIBRATIONIMAGE_UPDATE_OFFSET UNITYSDK_OFFSET(0xE6BCB20)

namespace RPG::Client {
namespace offsets {
struct HDRCalibrationImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76109u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isBackground = 0x18u;
    static constexpr ::std::size_t kField_KIODLMCBHLL = 0x20u;
    static constexpr ::std::uint32_t kStatic_HLCMBIDIJPC = 0x83E0u;
    static constexpr ::std::uint32_t kStatic_CDNPLBFACFJ = 0x83E4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6BCC40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE6BCC50u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE6BCA50u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE6BCB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDRCalibrationImage_TypeDefinitionIndex = 76109u;
#pragma pack(push, 1)
class HDRCalibrationImage : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean isBackground; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::UI::Image* KIODLMCBHLL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_HLCMBIDIJPC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HDRCalibrationImage_TypeDefinitionIndex, 0x83E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CDNPLBFACFJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HDRCalibrationImage_TypeDefinitionIndex, 0x83E4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6BCC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HDRCALIBRATIONIMAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HDRCALIBRATIONIMAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE6BCC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HDRCALIBRATIONIMAGE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HDRCALIBRATIONIMAGE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE6BCA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HDRCALIBRATIONIMAGE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HDRCALIBRATIONIMAGE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE6BCB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HDRCALIBRATIONIMAGE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HDRCALIBRATIONIMAGE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDRCalibrationImage) == 0x28, "HDRCalibrationImage size mismatch");
static_assert(offsetof(HDRCalibrationImage, isBackground) == 0x18, "HDRCalibrationImage.isBackground offset mismatch");
static_assert(offsetof(HDRCalibrationImage, KIODLMCBHLL) == 0x20, "HDRCalibrationImage.KIODLMCBHLL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
