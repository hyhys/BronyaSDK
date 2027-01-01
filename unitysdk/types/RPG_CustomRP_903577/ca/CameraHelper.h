#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CAMERAHELPER_SETFLAG_OFFSET UNITYSDK_OFFSET(0x1EC1AC40)
#define RPG_CUSTOMRP_CAMERAHELPER_HASFLAG_OFFSET UNITYSDK_OFFSET(0x1EC1AC90)
#define RPG_CUSTOMRP_CAMERAHELPER_SETFLAG_OFFSET_2 UNITYSDK_OFFSET(0x1EC1AC70)
#define RPG_CUSTOMRP_CAMERAHELPER_SETDEBUGFLAG_OFFSET UNITYSDK_OFFSET(0x1EC1ACB0)
#define RPG_CUSTOMRP_CAMERAHELPER_HASDEBUGFLAG_OFFSET UNITYSDK_OFFSET(0x1EC1AD00)
#define RPG_CUSTOMRP_CAMERAHELPER_SETDEBUGFLAG_OFFSET_2 UNITYSDK_OFFSET(0x1EC1ACE0)
#define RPG_CUSTOMRP_CAMERAHELPER_HASDEBUGFLAG_OFFSET_2 UNITYSDK_OFFSET(0x1EC1AD20)

namespace RPG::CustomRP {
namespace offsets {
struct CameraHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39288u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetFlag = 0x1EC1AC40u;
    static constexpr ::std::uintptr_t kRva_HasFlag = 0x1EC1AC90u;
    static constexpr ::std::uintptr_t kRva_SetFlag_2 = 0x1EC1AC70u;
    static constexpr ::std::uintptr_t kRva_SetDebugFlag = 0x1EC1ACB0u;
    static constexpr ::std::uintptr_t kRva_HasDebugFlag = 0x1EC1AD00u;
    static constexpr ::std::uintptr_t kRva_SetDebugFlag_2 = 0x1EC1ACE0u;
    static constexpr ::std::uintptr_t kRva_HasDebugFlag_2 = 0x1EC1AD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraHelper_TypeDefinitionIndex = 39288u;
#pragma pack(push, 1)
class CameraHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetFlag = ::System::Void (*)(::RPG::CustomRP::CustomAdditionalCameraData*, ::RPG::CustomRP::CameraFlag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFlag { static constexpr ::std::uintptr_t rva = 0x1EC1AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlag"; using Fn = Fn_SetFlag; };
    static ::System::Void SetFlag(::RPG::CustomRP::CustomAdditionalCameraData* a1, ::RPG::CustomRP::CameraFlag a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAMERAHELPER_SETFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::CustomAdditionalCameraData*, ::RPG::CustomRP::CameraFlag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAMERAHELPER_SETFLAG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HasFlag = ::System::Boolean (*)(::RPG::CustomRP::CustomAdditionalCameraData*, ::RPG::CustomRP::CameraFlag, const ::MethodInfo*);
    struct Hook_HasFlag { static constexpr ::std::uintptr_t rva = 0x1EC1AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag; };
    static ::System::Boolean HasFlag(::RPG::CustomRP::CustomAdditionalCameraData* a1, ::RPG::CustomRP::CameraFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAMERAHELPER_HASFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::CustomRP::CustomAdditionalCameraData*, ::RPG::CustomRP::CameraFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAMERAHELPER_HASFLAG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetFlag_2 = ::System::Void (*)(::RPG::CustomRP::FlagMask*, ::RPG::CustomRP::CameraFlag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFlag_2 { static constexpr ::std::uintptr_t rva = 0x1EC1AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlag"; using Fn = Fn_SetFlag_2; };
    static ::System::Void SetFlag_2(::RPG::CustomRP::FlagMask* a1, ::RPG::CustomRP::CameraFlag a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAMERAHELPER_SETFLAG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::FlagMask*, ::RPG::CustomRP::CameraFlag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAMERAHELPER_SETFLAG_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetDebugFlag = ::System::Void (*)(::RPG::CustomRP::CustomAdditionalCameraData*, ::RPG::CustomRP::CameraDebugFlag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDebugFlag { static constexpr ::std::uintptr_t rva = 0x1EC1ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDebugFlag"; using Fn = Fn_SetDebugFlag; };
    static ::System::Void SetDebugFlag(::RPG::CustomRP::CustomAdditionalCameraData* a1, ::RPG::CustomRP::CameraDebugFlag a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAMERAHELPER_SETDEBUGFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::CustomAdditionalCameraData*, ::RPG::CustomRP::CameraDebugFlag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAMERAHELPER_SETDEBUGFLAG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HasDebugFlag = ::System::Boolean (*)(::RPG::CustomRP::CustomAdditionalCameraData*, ::RPG::CustomRP::CameraDebugFlag, const ::MethodInfo*);
    struct Hook_HasDebugFlag { static constexpr ::std::uintptr_t rva = 0x1EC1AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasDebugFlag"; using Fn = Fn_HasDebugFlag; };
    static ::System::Boolean HasDebugFlag(::RPG::CustomRP::CustomAdditionalCameraData* a1, ::RPG::CustomRP::CameraDebugFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAMERAHELPER_HASDEBUGFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::CustomRP::CustomAdditionalCameraData*, ::RPG::CustomRP::CameraDebugFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAMERAHELPER_HASDEBUGFLAG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetDebugFlag_2 = ::System::Void (*)(::RPG::CustomRP::FlagMask*, ::RPG::CustomRP::CameraDebugFlag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetDebugFlag_2 { static constexpr ::std::uintptr_t rva = 0x1EC1ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDebugFlag"; using Fn = Fn_SetDebugFlag_2; };
    static ::System::Void SetDebugFlag_2(::RPG::CustomRP::FlagMask* a1, ::RPG::CustomRP::CameraDebugFlag a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAMERAHELPER_SETDEBUGFLAG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::FlagMask*, ::RPG::CustomRP::CameraDebugFlag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAMERAHELPER_SETDEBUGFLAG_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HasDebugFlag_2 = ::System::Boolean (*)(::RPG::CustomRP::FlagMask*, ::RPG::CustomRP::CameraDebugFlag, const ::MethodInfo*);
    struct Hook_HasDebugFlag_2 { static constexpr ::std::uintptr_t rva = 0x1EC1AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasDebugFlag"; using Fn = Fn_HasDebugFlag_2; };
    static ::System::Boolean HasDebugFlag_2(::RPG::CustomRP::FlagMask* a1, ::RPG::CustomRP::CameraDebugFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAMERAHELPER_HASDEBUGFLAG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::CustomRP::FlagMask*, ::RPG::CustomRP::CameraDebugFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAMERAHELPER_HASDEBUGFLAG_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraHelper) == 0x10, "CameraHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
