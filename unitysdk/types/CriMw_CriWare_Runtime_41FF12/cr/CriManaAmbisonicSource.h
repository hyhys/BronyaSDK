#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriMonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CRIWARE_CRIMANAAMBISONICSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E69FD0)
#define CRIWARE_CRIMANAAMBISONICSOURCE_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x17E694C0)
#define CRIWARE_CRIMANAAMBISONICSOURCE_CRIINTERNALLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17E697A0)
#define CRIWARE_CRIMANAAMBISONICSOURCE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17E697B0)
#define CRIWARE_CRIMANAAMBISONICSOURCE_FORCEUPDATEAMBISONICSOURCEORIENTATION_OFFSET UNITYSDK_OFFSET(0x17E69A00)
#define CRIWARE_CRIMANAAMBISONICSOURCE_UPDATEAMBISONICSOURCEORIENTATION_OFFSET UNITYSDK_OFFSET(0x17E69630)
#define CRIWARE_CRIMANAAMBISONICSOURCE_ROATATEAMBISONICSOURCEORIENTATIONBYTRANSFORMOFCHILD_OFFSET UNITYSDK_OFFSET(0x17E69C50)

namespace CriWare {
namespace offsets {
struct CriManaAmbisonicSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41759u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_atomEx3DsourceForAmbisonics = 0x28u;
    static constexpr ::std::size_t kField_ambisonicSourceOrientationFront = 0x30u;
    static constexpr ::std::size_t kField_ambisonicSourceOrientationTop = 0x3Cu;
    static constexpr ::std::size_t kField_lastEulerOfAmbisonicSource = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E69FD0u;
    static constexpr ::std::uintptr_t kRva_CriInternalUpdate = 0x17E694C0u;
    static constexpr int kSlot_CriInternalUpdate = 6;
    static constexpr ::std::uintptr_t kRva_CriInternalLateUpdate = 0x17E697A0u;
    static constexpr int kSlot_CriInternalLateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17E697B0u;
    static constexpr int kSlot_OnEnable = 4;
    static constexpr ::std::uintptr_t kRva_ForceUpdateAmbisonicSourceOrientation = 0x17E69A00u;
    static constexpr ::std::uintptr_t kRva_UpdateAmbisonicSourceOrientation = 0x17E69630u;
    static constexpr ::std::uintptr_t kRva_RoatateAmbisonicSourceOrientationByTransformOfChild = 0x17E69C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriManaAmbisonicSource_TypeDefinitionIndex = 41759u;
#pragma pack(push, 1)
class CriManaAmbisonicSource : public ::CriWare::CriMonoBehaviour {
public:
    ::CriWare::CriAtomEx3dSource* atomEx3DsourceForAmbisonics; // 0x28
    ::UnityEngine::Vector3 ambisonicSourceOrientationFront; // 0x30
    ::UnityEngine::Vector3 ambisonicSourceOrientationTop; // 0x3C
    ::UnityEngine::Vector3 lastEulerOfAmbisonicSource; // 0x48
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E69FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAAMBISONICSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAAMBISONICSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CriInternalUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalUpdate { static constexpr ::std::uintptr_t rva = 0x17E694C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CriInternalUpdate"; using Fn = Fn_CriInternalUpdate; };
    ::System::Void CriInternalUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAAMBISONICSOURCE_CRIINTERNALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAAMBISONICSOURCE_CRIINTERNALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CriInternalLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalLateUpdate { static constexpr ::std::uintptr_t rva = 0x17E697A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CriInternalLateUpdate"; using Fn = Fn_CriInternalLateUpdate; };
    ::System::Void CriInternalLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAAMBISONICSOURCE_CRIINTERNALLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAAMBISONICSOURCE_CRIINTERNALLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalLateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17E697B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAAMBISONICSOURCE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAAMBISONICSOURCE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ForceUpdateAmbisonicSourceOrientation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceUpdateAmbisonicSourceOrientation { static constexpr ::std::uintptr_t rva = 0x17E69A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdateAmbisonicSourceOrientation"; using Fn = Fn_ForceUpdateAmbisonicSourceOrientation; };
    ::System::Void ForceUpdateAmbisonicSourceOrientation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAAMBISONICSOURCE_FORCEUPDATEAMBISONICSOURCEORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAAMBISONICSOURCE_FORCEUPDATEAMBISONICSOURCEORIENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAmbisonicSourceOrientation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAmbisonicSourceOrientation { static constexpr ::std::uintptr_t rva = 0x17E69630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAmbisonicSourceOrientation"; using Fn = Fn_UpdateAmbisonicSourceOrientation; };
    ::System::Void UpdateAmbisonicSourceOrientation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAAMBISONICSOURCE_UPDATEAMBISONICSOURCEORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAAMBISONICSOURCE_UPDATEAMBISONICSOURCEORIENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RoatateAmbisonicSourceOrientationByTransformOfChild = ::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_RoatateAmbisonicSourceOrientationByTransformOfChild { static constexpr ::std::uintptr_t rva = 0x17E69C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RoatateAmbisonicSourceOrientationByTransformOfChild"; using Fn = Fn_RoatateAmbisonicSourceOrientationByTransformOfChild; };
    ::System::Void RoatateAmbisonicSourceOrientationByTransformOfChild(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANAAMBISONICSOURCE_ROATATEAMBISONICSOURCEORIENTATIONBYTRANSFORMOFCHILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANAAMBISONICSOURCE_ROATATEAMBISONICSOURCEORIENTATIONBYTRANSFORMOFCHILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriManaAmbisonicSource) == 0x58, "CriManaAmbisonicSource size mismatch");
static_assert(offsetof(CriManaAmbisonicSource, atomEx3DsourceForAmbisonics) == 0x28, "CriManaAmbisonicSource.atomEx3DsourceForAmbisonics offset mismatch");
static_assert(offsetof(CriManaAmbisonicSource, ambisonicSourceOrientationFront) == 0x30, "CriManaAmbisonicSource.ambisonicSourceOrientationFront offset mismatch");
static_assert(offsetof(CriManaAmbisonicSource, ambisonicSourceOrientationTop) == 0x3C, "CriManaAmbisonicSource.ambisonicSourceOrientationTop offset mismatch");
static_assert(offsetof(CriManaAmbisonicSource, lastEulerOfAmbisonicSource) == 0x48, "CriManaAmbisonicSource.lastEulerOfAmbisonicSource offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
