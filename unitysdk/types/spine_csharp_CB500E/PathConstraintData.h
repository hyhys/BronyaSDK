#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/spine_csharp_CB500E/ConstraintData.h"
#include "unitysdk/types/spine_csharp_CB500E/PositionMode.h"
#include "unitysdk/types/spine_csharp_CB500E/RotateMode.h"
#include "unitysdk/types/spine_csharp_CB500E/SpacingMode.h"

#define SPINE_PATHCONSTRAINTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x20E55D30)
#define SPINE_PATHCONSTRAINTDATA_GET_BONES_OFFSET UNITYSDK_OFFSET(0x20E55DD0)
#define SPINE_PATHCONSTRAINTDATA_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x20E55DE0)
#define SPINE_PATHCONSTRAINTDATA_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x20E55DF0)
#define SPINE_PATHCONSTRAINTDATA_GET_POSITIONMODE_OFFSET UNITYSDK_OFFSET(0x20E55E00)
#define SPINE_PATHCONSTRAINTDATA_SET_POSITIONMODE_OFFSET UNITYSDK_OFFSET(0x20E55E10)
#define SPINE_PATHCONSTRAINTDATA_GET_SPACINGMODE_OFFSET UNITYSDK_OFFSET(0x20E55E20)
#define SPINE_PATHCONSTRAINTDATA_SET_SPACINGMODE_OFFSET UNITYSDK_OFFSET(0x20E55E30)
#define SPINE_PATHCONSTRAINTDATA_GET_ROTATEMODE_OFFSET UNITYSDK_OFFSET(0x20E55E40)
#define SPINE_PATHCONSTRAINTDATA_SET_ROTATEMODE_OFFSET UNITYSDK_OFFSET(0x20E55E50)
#define SPINE_PATHCONSTRAINTDATA_GET_OFFSETROTATION_OFFSET UNITYSDK_OFFSET(0x20E55E60)
#define SPINE_PATHCONSTRAINTDATA_SET_OFFSETROTATION_OFFSET UNITYSDK_OFFSET(0x20E55E70)
#define SPINE_PATHCONSTRAINTDATA_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x20E55E80)
#define SPINE_PATHCONSTRAINTDATA_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x20E55E90)
#define SPINE_PATHCONSTRAINTDATA_GET_SPACING_OFFSET UNITYSDK_OFFSET(0x20E55EA0)
#define SPINE_PATHCONSTRAINTDATA_SET_SPACING_OFFSET UNITYSDK_OFFSET(0x20E55EB0)
#define SPINE_PATHCONSTRAINTDATA_GET_ROTATEMIX_OFFSET UNITYSDK_OFFSET(0x20E55EC0)
#define SPINE_PATHCONSTRAINTDATA_SET_ROTATEMIX_OFFSET UNITYSDK_OFFSET(0x20E55ED0)
#define SPINE_PATHCONSTRAINTDATA_GET_MIXX_OFFSET UNITYSDK_OFFSET(0x20E55EE0)
#define SPINE_PATHCONSTRAINTDATA_SET_MIXX_OFFSET UNITYSDK_OFFSET(0x20E55EF0)
#define SPINE_PATHCONSTRAINTDATA_GET_MIXY_OFFSET UNITYSDK_OFFSET(0x20E55F00)
#define SPINE_PATHCONSTRAINTDATA_SET_MIXY_OFFSET UNITYSDK_OFFSET(0x20E55F10)

namespace Spine {
namespace offsets {
struct PathConstraintData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41269u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bones = 0x20u;
    static constexpr ::std::size_t kField_target = 0x28u;
    static constexpr ::std::size_t kField_spacingMode = 0x30u;
    static constexpr ::std::size_t kField_positionMode = 0x34u;
    static constexpr ::std::size_t kField_rotateMode = 0x38u;
    static constexpr ::std::size_t kField_spacing = 0x3Cu;
    static constexpr ::std::size_t kField_position = 0x40u;
    static constexpr ::std::size_t kField_offsetRotation = 0x44u;
    static constexpr ::std::size_t kField_mixY = 0x48u;
    static constexpr ::std::size_t kField_mixX = 0x4Cu;
    static constexpr ::std::size_t kField_mixRotate = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E55D30u;
    static constexpr ::std::uintptr_t kRva_get_Bones = 0x20E55DD0u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0x20E55DE0u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0x20E55DF0u;
    static constexpr ::std::uintptr_t kRva_get_PositionMode = 0x20E55E00u;
    static constexpr ::std::uintptr_t kRva_set_PositionMode = 0x20E55E10u;
    static constexpr ::std::uintptr_t kRva_get_SpacingMode = 0x20E55E20u;
    static constexpr ::std::uintptr_t kRva_set_SpacingMode = 0x20E55E30u;
    static constexpr ::std::uintptr_t kRva_get_RotateMode = 0x20E55E40u;
    static constexpr ::std::uintptr_t kRva_set_RotateMode = 0x20E55E50u;
    static constexpr ::std::uintptr_t kRva_get_OffsetRotation = 0x20E55E60u;
    static constexpr ::std::uintptr_t kRva_set_OffsetRotation = 0x20E55E70u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x20E55E80u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0x20E55E90u;
    static constexpr ::std::uintptr_t kRva_get_Spacing = 0x20E55EA0u;
    static constexpr ::std::uintptr_t kRva_set_Spacing = 0x20E55EB0u;
    static constexpr ::std::uintptr_t kRva_get_RotateMix = 0x20E55EC0u;
    static constexpr ::std::uintptr_t kRva_set_RotateMix = 0x20E55ED0u;
    static constexpr ::std::uintptr_t kRva_get_MixX = 0x20E55EE0u;
    static constexpr ::std::uintptr_t kRva_set_MixX = 0x20E55EF0u;
    static constexpr ::std::uintptr_t kRva_get_MixY = 0x20E55F00u;
    static constexpr ::std::uintptr_t kRva_set_MixY = 0x20E55F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PathConstraintData_TypeDefinitionIndex = 41269u;
#pragma pack(push, 1)
class PathConstraintData : public ::Spine::ConstraintData {
public:
    ::Il2CppObject* bones; // 0x20
    ::Spine::SlotData* target; // 0x28
    ::Spine::SpacingMode spacingMode; // 0x30
    ::Spine::PositionMode positionMode; // 0x34
    ::Spine::RotateMode rotateMode; // 0x38
    ::System::Single spacing; // 0x3C
    ::System::Single position; // 0x40
    ::System::Single offsetRotation; // 0x44
    ::System::Single mixY; // 0x48
    ::System::Single mixX; // 0x4C
    ::System::Single mixRotate; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E55D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Bones = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bones { static constexpr ::std::uintptr_t rva = 0x20E55DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bones"; using Fn = Fn_get_Bones; };
    ::Il2CppObject* get_Bones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_GET_BONES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_GET_BONES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Target = ::Spine::SlotData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0x20E55DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::Spine::SlotData* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Spine::SlotData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::Spine::SlotData*, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0x20E55DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::Spine::SlotData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::SlotData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PositionMode = ::Spine::PositionMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionMode { static constexpr ::std::uintptr_t rva = 0x20E55E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositionMode"; using Fn = Fn_get_PositionMode; };
    ::Spine::PositionMode get_PositionMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_GET_POSITIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::PositionMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_GET_POSITIONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PositionMode = ::System::Void (*)(void*, ::Spine::PositionMode, const ::MethodInfo*);
    struct Hook_set_PositionMode { static constexpr ::std::uintptr_t rva = 0x20E55E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PositionMode"; using Fn = Fn_set_PositionMode; };
    ::System::Void set_PositionMode(::Spine::PositionMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_SET_POSITIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::PositionMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_SET_POSITIONMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpacingMode = ::Spine::SpacingMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpacingMode { static constexpr ::std::uintptr_t rva = 0x20E55E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpacingMode"; using Fn = Fn_get_SpacingMode; };
    ::Spine::SpacingMode get_SpacingMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_GET_SPACINGMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::SpacingMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_GET_SPACINGMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpacingMode = ::System::Void (*)(void*, ::Spine::SpacingMode, const ::MethodInfo*);
    struct Hook_set_SpacingMode { static constexpr ::std::uintptr_t rva = 0x20E55E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpacingMode"; using Fn = Fn_set_SpacingMode; };
    ::System::Void set_SpacingMode(::Spine::SpacingMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_SET_SPACINGMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::SpacingMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_SET_SPACINGMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RotateMode = ::Spine::RotateMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotateMode { static constexpr ::std::uintptr_t rva = 0x20E55E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RotateMode"; using Fn = Fn_get_RotateMode; };
    ::Spine::RotateMode get_RotateMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_GET_ROTATEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Spine::RotateMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_GET_ROTATEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RotateMode = ::System::Void (*)(void*, ::Spine::RotateMode, const ::MethodInfo*);
    struct Hook_set_RotateMode { static constexpr ::std::uintptr_t rva = 0x20E55E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RotateMode"; using Fn = Fn_set_RotateMode; };
    ::System::Void set_RotateMode(::Spine::RotateMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_SET_ROTATEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Spine::RotateMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_SET_ROTATEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OffsetRotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_OffsetRotation { static constexpr ::std::uintptr_t rva = 0x20E55E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OffsetRotation"; using Fn = Fn_get_OffsetRotation; };
    ::System::Single get_OffsetRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_GET_OFFSETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_GET_OFFSETROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OffsetRotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_OffsetRotation { static constexpr ::std::uintptr_t rva = 0x20E55E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OffsetRotation"; using Fn = Fn_set_OffsetRotation; };
    ::System::Void set_OffsetRotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_SET_OFFSETROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_SET_OFFSETROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Position = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x20E55E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::System::Single get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0x20E55E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Spacing = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Spacing { static constexpr ::std::uintptr_t rva = 0x20E55EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Spacing"; using Fn = Fn_get_Spacing; };
    ::System::Single get_Spacing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_GET_SPACING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_GET_SPACING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Spacing = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Spacing { static constexpr ::std::uintptr_t rva = 0x20E55EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Spacing"; using Fn = Fn_set_Spacing; };
    ::System::Void set_Spacing(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_SET_SPACING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_SET_SPACING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RotateMix = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotateMix { static constexpr ::std::uintptr_t rva = 0x20E55EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RotateMix"; using Fn = Fn_get_RotateMix; };
    ::System::Single get_RotateMix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_GET_ROTATEMIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_GET_ROTATEMIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RotateMix = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_RotateMix { static constexpr ::std::uintptr_t rva = 0x20E55ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RotateMix"; using Fn = Fn_set_RotateMix; };
    ::System::Void set_RotateMix(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_SET_ROTATEMIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_SET_ROTATEMIX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixX { static constexpr ::std::uintptr_t rva = 0x20E55EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixX"; using Fn = Fn_get_MixX; };
    ::System::Single get_MixX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_GET_MIXX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_GET_MIXX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixX { static constexpr ::std::uintptr_t rva = 0x20E55EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixX"; using Fn = Fn_set_MixX; };
    ::System::Void set_MixX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_SET_MIXX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_SET_MIXX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MixY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixY { static constexpr ::std::uintptr_t rva = 0x20E55F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixY"; using Fn = Fn_get_MixY; };
    ::System::Single get_MixY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_GET_MIXY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_GET_MIXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MixY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_MixY { static constexpr ::std::uintptr_t rva = 0x20E55F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MixY"; using Fn = Fn_set_MixY; };
    ::System::Void set_MixY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_PATHCONSTRAINTDATA_SET_MIXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_PATHCONSTRAINTDATA_SET_MIXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PathConstraintData) == 0x58, "PathConstraintData size mismatch");
static_assert(offsetof(PathConstraintData, bones) == 0x20, "PathConstraintData.bones offset mismatch");
static_assert(offsetof(PathConstraintData, target) == 0x28, "PathConstraintData.target offset mismatch");
static_assert(offsetof(PathConstraintData, spacingMode) == 0x30, "PathConstraintData.spacingMode offset mismatch");
static_assert(offsetof(PathConstraintData, positionMode) == 0x34, "PathConstraintData.positionMode offset mismatch");
static_assert(offsetof(PathConstraintData, rotateMode) == 0x38, "PathConstraintData.rotateMode offset mismatch");
static_assert(offsetof(PathConstraintData, spacing) == 0x3C, "PathConstraintData.spacing offset mismatch");
static_assert(offsetof(PathConstraintData, position) == 0x40, "PathConstraintData.position offset mismatch");
static_assert(offsetof(PathConstraintData, offsetRotation) == 0x44, "PathConstraintData.offsetRotation offset mismatch");
static_assert(offsetof(PathConstraintData, mixY) == 0x48, "PathConstraintData.mixY offset mismatch");
static_assert(offsetof(PathConstraintData, mixX) == 0x4C, "PathConstraintData.mixX offset mismatch");
static_assert(offsetof(PathConstraintData, mixRotate) == 0x50, "PathConstraintData.mixRotate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
