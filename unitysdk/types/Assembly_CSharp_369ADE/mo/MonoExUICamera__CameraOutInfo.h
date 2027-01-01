#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoExUICamera__E_ExUICameraOut.h"

#define RPG_CLIENT_MONOEXUICAMERA_CAMERAOUTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEC2D890)
#define RPG_CLIENT_MONOEXUICAMERA_CAMERAOUTINFO_ININNER_OFFSET UNITYSDK_OFFSET(0xEC30EA0)
#define RPG_CLIENT_MONOEXUICAMERA_CAMERAOUTINFO_OUTOUTER_OFFSET UNITYSDK_OFFSET(0xEC31570)
#define RPG_CLIENT_MONOEXUICAMERA_CAMERAOUTINFO_RESET_OFFSET UNITYSDK_OFFSET(0xEC2FB10)

namespace RPG::Client {
namespace offsets {
struct MonoExUICamera__CameraOutInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76321u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__second = 0x10u;
    static constexpr ::std::size_t kField__first = 0x14u;
    static constexpr ::std::size_t kField__ratio1 = 0x18u;
    static constexpr ::std::size_t kField__ratio2 = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC2D890u;
    static constexpr ::std::uintptr_t kRva_InInner = 0xEC30EA0u;
    static constexpr ::std::uintptr_t kRva_OutOuter = 0xEC31570u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xEC2FB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoExUICamera__CameraOutInfo_TypeDefinitionIndex = 76321u;
#pragma pack(push, 1)
class MonoExUICamera__CameraOutInfo : public ::Il2CppObject {
public:
    ::RPG::Client::MonoExUICamera__E_ExUICameraOut _second; // 0x10
    ::RPG::Client::MonoExUICamera__E_ExUICameraOut _first; // 0x14
    ::System::Single _ratio1; // 0x18
    ::System::Single _ratio2; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC2D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_CAMERAOUTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_CAMERAOUTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InInner = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_InInner { static constexpr ::std::uintptr_t rva = 0xEC30EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InInner"; using Fn = Fn_InInner; };
    ::System::Boolean InInner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_CAMERAOUTINFO_ININNER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_CAMERAOUTINFO_ININNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OutOuter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OutOuter { static constexpr ::std::uintptr_t rva = 0xEC31570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutOuter"; using Fn = Fn_OutOuter; };
    ::System::Boolean OutOuter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_CAMERAOUTINFO_OUTOUTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_CAMERAOUTINFO_OUTOUTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xEC2FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEXUICAMERA_CAMERAOUTINFO_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEXUICAMERA_CAMERAOUTINFO_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoExUICamera__CameraOutInfo) == 0x20, "MonoExUICamera__CameraOutInfo size mismatch");
static_assert(offsetof(MonoExUICamera__CameraOutInfo, _second) == 0x10, "MonoExUICamera__CameraOutInfo._second offset mismatch");
static_assert(offsetof(MonoExUICamera__CameraOutInfo, _first) == 0x14, "MonoExUICamera__CameraOutInfo._first offset mismatch");
static_assert(offsetof(MonoExUICamera__CameraOutInfo, _ratio1) == 0x18, "MonoExUICamera__CameraOutInfo._ratio1 offset mismatch");
static_assert(offsetof(MonoExUICamera__CameraOutInfo, _ratio2) == 0x1C, "MonoExUICamera__CameraOutInfo._ratio2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
