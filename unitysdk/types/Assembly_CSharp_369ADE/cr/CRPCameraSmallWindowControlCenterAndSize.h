#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLCENTERANDSIZE_CTOR_OFFSET UNITYSDK_OFFSET(0xFD6DB50)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLCENTERANDSIZE_GET_CENTERPOINT_OFFSET UNITYSDK_OFFSET(0xFD6D3A0)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLCENTERANDSIZE_GET_WINDOWSIZE_OFFSET UNITYSDK_OFFSET(0xFD6D5B0)
#define RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLCENTERANDSIZE_PNLHNKDCEOA_OFFSET UNITYSDK_OFFSET(0xFD6CB50)

namespace RPGTools::Timeline {
namespace offsets {
struct CRPCameraSmallWindowControlCenterAndSize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49776u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CenterX = 0x10u;
    static constexpr ::std::size_t kField_CenterY = 0x14u;
    static constexpr ::std::size_t kField_Width = 0x18u;
    static constexpr ::std::size_t kField_Height = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD6DB50u;
    static constexpr ::std::uintptr_t kRva_get_CenterPoint = 0xFD6D3A0u;
    static constexpr ::std::uintptr_t kRva_get_WindowSize = 0xFD6D5B0u;
    static constexpr ::std::uintptr_t kRva_PNLHNKDCEOA = 0xFD6CB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPCameraSmallWindowControlCenterAndSize_TypeDefinitionIndex = 49776u;
#pragma pack(push, 1)
class CRPCameraSmallWindowControlCenterAndSize : public ::Il2CppObject {
public:
    ::System::Single CenterX; // 0x10
    ::System::Single CenterY; // 0x14
    ::System::Single Width; // 0x18
    ::System::Single Height; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD6DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLCENTERANDSIZE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLCENTERANDSIZE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CenterPoint = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CenterPoint { static constexpr ::std::uintptr_t rva = 0xFD6D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CenterPoint"; using Fn = Fn_get_CenterPoint; };
    ::UnityEngine::Vector2 get_CenterPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLCENTERANDSIZE_GET_CENTERPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLCENTERANDSIZE_GET_CENTERPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WindowSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WindowSize { static constexpr ::std::uintptr_t rva = 0xFD6D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WindowSize"; using Fn = Fn_get_WindowSize; };
    ::UnityEngine::Vector2 get_WindowSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLCENTERANDSIZE_GET_WINDOWSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLCENTERANDSIZE_GET_WINDOWSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNLHNKDCEOA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PNLHNKDCEOA { static constexpr ::std::uintptr_t rva = 0xFD6CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNLHNKDCEOA"; using Fn = Fn_PNLHNKDCEOA; };
    ::System::Boolean PNLHNKDCEOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLCENTERANDSIZE_PNLHNKDCEOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CRPCAMERASMALLWINDOWCONTROLCENTERANDSIZE_PNLHNKDCEOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPCameraSmallWindowControlCenterAndSize) == 0x20, "CRPCameraSmallWindowControlCenterAndSize size mismatch");
static_assert(offsetof(CRPCameraSmallWindowControlCenterAndSize, CenterX) == 0x10, "CRPCameraSmallWindowControlCenterAndSize.CenterX offset mismatch");
static_assert(offsetof(CRPCameraSmallWindowControlCenterAndSize, CenterY) == 0x14, "CRPCameraSmallWindowControlCenterAndSize.CenterY offset mismatch");
static_assert(offsetof(CRPCameraSmallWindowControlCenterAndSize, Width) == 0x18, "CRPCameraSmallWindowControlCenterAndSize.Width offset mismatch");
static_assert(offsetof(CRPCameraSmallWindowControlCenterAndSize, Height) == 0x1C, "CRPCameraSmallWindowControlCenterAndSize.Height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
