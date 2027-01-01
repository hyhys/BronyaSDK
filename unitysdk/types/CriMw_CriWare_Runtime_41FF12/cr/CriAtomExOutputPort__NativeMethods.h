#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriAtomExOutputPort__Config.h"

#define CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CTOR_OFFSET UNITYSDK_OFFSET(0x17E305D0)
#define CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_CALCULATEWORKSIZE_OFFSET UNITYSDK_OFFSET(0x17E2FC10)
#define CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_CREATE_OFFSET UNITYSDK_OFFSET(0x17E2FD20)
#define CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_DESTROY_OFFSET UNITYSDK_OFFSET(0x17E300E0)
#define CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_SETASRRACKID_OFFSET UNITYSDK_OFFSET(0x17E301E0)
#define CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_SETVIBRATIONCHANNELLEVEL_OFFSET UNITYSDK_OFFSET(0x17E302F0)
#define CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_SETMONAURALMIX_OFFSET UNITYSDK_OFFSET(0x17E30400)
#define CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_ISDESTROYABLE_OFFSET UNITYSDK_OFFSET(0x17E30500)

namespace CriWare {
namespace offsets {
struct CriAtomExOutputPort__NativeMethods_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41685u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E305D0u;
    static constexpr ::std::uintptr_t kRva_criAtomExOutputPort_CalculateWorkSize = 0x17E2FC10u;
    static constexpr ::std::uintptr_t kRva_criAtomExOutputPort_Create = 0x17E2FD20u;
    static constexpr ::std::uintptr_t kRva_criAtomExOutputPort_Destroy = 0x17E300E0u;
    static constexpr ::std::uintptr_t kRva_criAtomExOutputPort_SetAsrRackId = 0x17E301E0u;
    static constexpr ::std::uintptr_t kRva_criAtomExOutputPort_SetVibrationChannelLevel = 0x17E302F0u;
    static constexpr ::std::uintptr_t kRva_criAtomExOutputPort_SetMonauralMix = 0x17E30400u;
    static constexpr ::std::uintptr_t kRva_criAtomExOutputPort_IsDestroyable = 0x17E30500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomExOutputPort__NativeMethods_TypeDefinitionIndex = 41685u;
#pragma pack(push, 1)
class CriAtomExOutputPort__NativeMethods : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E305D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_criAtomExOutputPort_CalculateWorkSize = ::System::Int32 (*)(::CriWare::CriAtomExOutputPort__Config, const ::MethodInfo*);
    struct Hook_criAtomExOutputPort_CalculateWorkSize { static constexpr ::std::uintptr_t rva = 0x17E2FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExOutputPort_CalculateWorkSize"; using Fn = Fn_criAtomExOutputPort_CalculateWorkSize; };
    static ::System::Int32 criAtomExOutputPort_CalculateWorkSize(::CriWare::CriAtomExOutputPort__Config a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_CALCULATEWORKSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::CriWare::CriAtomExOutputPort__Config, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_CALCULATEWORKSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExOutputPort_Create = ::System::IntPtr (*)(::CriWare::CriAtomExOutputPort__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExOutputPort_Create { static constexpr ::std::uintptr_t rva = 0x17E2FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExOutputPort_Create"; using Fn = Fn_criAtomExOutputPort_Create; };
    static ::System::IntPtr criAtomExOutputPort_Create(::CriWare::CriAtomExOutputPort__Config* a1, ::System::IntPtr a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::CriWare::CriAtomExOutputPort__Config*, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExOutputPort_Destroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExOutputPort_Destroy { static constexpr ::std::uintptr_t rva = 0x17E300E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExOutputPort_Destroy"; using Fn = Fn_criAtomExOutputPort_Destroy; };
    static ::System::Void criAtomExOutputPort_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_DESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_criAtomExOutputPort_SetAsrRackId = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criAtomExOutputPort_SetAsrRackId { static constexpr ::std::uintptr_t rva = 0x17E301E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExOutputPort_SetAsrRackId"; using Fn = Fn_criAtomExOutputPort_SetAsrRackId; };
    static ::System::Void criAtomExOutputPort_SetAsrRackId(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_SETASRRACKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_SETASRRACKID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExOutputPort_SetVibrationChannelLevel = ::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_criAtomExOutputPort_SetVibrationChannelLevel { static constexpr ::std::uintptr_t rva = 0x17E302F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExOutputPort_SetVibrationChannelLevel"; using Fn = Fn_criAtomExOutputPort_SetVibrationChannelLevel; };
    static ::System::Void criAtomExOutputPort_SetVibrationChannelLevel(::System::IntPtr a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_SETVIBRATIONCHANNELLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_SETVIBRATIONCHANNELLEVEL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criAtomExOutputPort_SetMonauralMix = ::System::Void (*)(::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook_criAtomExOutputPort_SetMonauralMix { static constexpr ::std::uintptr_t rva = 0x17E30400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExOutputPort_SetMonauralMix"; using Fn = Fn_criAtomExOutputPort_SetMonauralMix; };
    static ::System::Void criAtomExOutputPort_SetMonauralMix(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_SETMONAURALMIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_SETMONAURALMIX_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criAtomExOutputPort_IsDestroyable = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criAtomExOutputPort_IsDestroyable { static constexpr ::std::uintptr_t rva = 0x17E30500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomExOutputPort_IsDestroyable"; using Fn = Fn_criAtomExOutputPort_IsDestroyable; };
    static ::System::Boolean criAtomExOutputPort_IsDestroyable(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_ISDESTROYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMEXOUTPUTPORT_NATIVEMETHODS_CRIATOMEXOUTPUTPORT_ISDESTROYABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomExOutputPort__NativeMethods) == 0x10, "CriAtomExOutputPort__NativeMethods size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
