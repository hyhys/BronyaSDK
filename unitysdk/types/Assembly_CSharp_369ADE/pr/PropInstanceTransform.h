#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROPINSTANCETRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0xF212740)
#define RPG_CLIENT_PROPINSTANCETRANSFORM_PCLCONGDEBE_OFFSET UNITYSDK_OFFSET(0xF212110)
#define RPG_CLIENT_PROPINSTANCETRANSFORM_BPBIPENMIGB_OFFSET UNITYSDK_OFFSET(0xF211E20)
#define RPG_CLIENT_PROPINSTANCETRANSFORM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF212660)
#define RPG_CLIENT_PROPINSTANCETRANSFORM_PFELLBJMHKB_OFFSET UNITYSDK_OFFSET(0xF2126E0)

namespace RPG::Client {
namespace offsets {
struct PropInstanceTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73947u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x10u;
    static constexpr ::std::size_t kField_Rotation = 0x1Cu;
    static constexpr ::std::size_t kField_Scale = 0x2Cu;
    static constexpr ::std::size_t kField_UsePosition = 0x38u;
    static constexpr ::std::size_t kField_UseRotation = 0x39u;
    static constexpr ::std::size_t kField_UseScale = 0x3Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF212740u;
    static constexpr ::std::uintptr_t kRva_PCLCONGDEBE = 0xF212110u;
    static constexpr ::std::uintptr_t kRva_BPBIPENMIGB = 0xF211E20u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF212660u;
    static constexpr ::std::uintptr_t kRva_PFELLBJMHKB = 0xF2126E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropInstanceTransform_TypeDefinitionIndex = 73947u;
#pragma pack(push, 1)
class PropInstanceTransform : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 Position; // 0x10
    ::UnityEngine::Quaternion Rotation; // 0x1C
    ::UnityEngine::Vector3 Scale; // 0x2C
    ::System::Boolean UsePosition; // 0x38
    ::System::Boolean UseRotation; // 0x39
    ::System::Boolean UseScale; // 0x3A
    ::std::uint8_t _tail_pad_0x3B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF212740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCETRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCETRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCLCONGDEBE = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_PCLCONGDEBE { static constexpr ::std::uintptr_t rva = 0xF212110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCLCONGDEBE"; using Fn = Fn_PCLCONGDEBE; };
    ::UnityEngine::Matrix4x4 PCLCONGDEBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCETRANSFORM_PCLCONGDEBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCETRANSFORM_PCLCONGDEBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPBIPENMIGB = ::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BPBIPENMIGB { static constexpr ::std::uintptr_t rva = 0xF211E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPBIPENMIGB"; using Fn = Fn_BPBIPENMIGB; };
    ::UnityEngine::Matrix4x4 BPBIPENMIGB(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCETRANSFORM_BPBIPENMIGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCETRANSFORM_BPBIPENMIGB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF212660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCETRANSFORM_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCETRANSFORM_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFELLBJMHKB = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PFELLBJMHKB { static constexpr ::std::uintptr_t rva = 0xF2126E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFELLBJMHKB"; using Fn = Fn_PFELLBJMHKB; };
    ::System::Void PFELLBJMHKB(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPINSTANCETRANSFORM_PFELLBJMHKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPINSTANCETRANSFORM_PFELLBJMHKB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropInstanceTransform) == 0x40, "PropInstanceTransform size mismatch");
static_assert(offsetof(PropInstanceTransform, Position) == 0x10, "PropInstanceTransform.Position offset mismatch");
static_assert(offsetof(PropInstanceTransform, Rotation) == 0x1C, "PropInstanceTransform.Rotation offset mismatch");
static_assert(offsetof(PropInstanceTransform, Scale) == 0x2C, "PropInstanceTransform.Scale offset mismatch");
static_assert(offsetof(PropInstanceTransform, UsePosition) == 0x38, "PropInstanceTransform.UsePosition offset mismatch");
static_assert(offsetof(PropInstanceTransform, UseRotation) == 0x39, "PropInstanceTransform.UseRotation offset mismatch");
static_assert(offsetof(PropInstanceTransform, UseScale) == 0x3A, "PropInstanceTransform.UseScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
