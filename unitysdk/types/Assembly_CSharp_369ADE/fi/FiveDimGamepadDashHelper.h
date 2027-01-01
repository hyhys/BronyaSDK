#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0xE869240)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_GET_HASINPUT_OFFSET UNITYSDK_OFFSET(0xE868E10)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_SET_HASINPUT_OFFSET UNITYSDK_OFFSET(0xE868E20)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_GET_DASHANGLE_OFFSET UNITYSDK_OFFSET(0xE868E30)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_SET_DASHANGLE_OFFSET UNITYSDK_OFFSET(0xE868E40)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_GET_DIRECTIONX_OFFSET UNITYSDK_OFFSET(0xE868E50)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_SET_DIRECTIONX_OFFSET UNITYSDK_OFFSET(0xE868E60)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_GET_DIRECTIONY_OFFSET UNITYSDK_OFFSET(0xE868E70)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_SET_DIRECTIONY_OFFSET UNITYSDK_OFFSET(0xE868E80)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_CALCGAMEPADDASHDIRECTION_OFFSET UNITYSDK_OFFSET(0xE868E90)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimGamepadDashHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80788u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HasInput_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DirectionX_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_DashAngle_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DirectionY_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE869240u;
    static constexpr ::std::uintptr_t kRva_get_HasInput = 0xE868E10u;
    static constexpr ::std::uintptr_t kRva_set_HasInput = 0xE868E20u;
    static constexpr ::std::uintptr_t kRva_get_DashAngle = 0xE868E30u;
    static constexpr ::std::uintptr_t kRva_set_DashAngle = 0xE868E40u;
    static constexpr ::std::uintptr_t kRva_get_DirectionX = 0xE868E50u;
    static constexpr ::std::uintptr_t kRva_set_DirectionX = 0xE868E60u;
    static constexpr ::std::uintptr_t kRva_get_DirectionY = 0xE868E70u;
    static constexpr ::std::uintptr_t kRva_set_DirectionY = 0xE868E80u;
    static constexpr ::std::uintptr_t kRva_CalcGamepadDashDirection = 0xE868E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGamepadDashHelper_TypeDefinitionIndex = 80788u;
#pragma pack(push, 1)
class FiveDimGamepadDashHelper : public ::Il2CppObject {
public:
    ::System::Boolean m_HasInput_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single m_DirectionX_k_u_BackingField; // 0x14
    ::System::Single m_DashAngle_k_u_BackingField; // 0x18
    ::System::Single m_DirectionY_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE869240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasInput { static constexpr ::std::uintptr_t rva = 0xE868E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasInput"; using Fn = Fn_get_HasInput; };
    ::System::Boolean get_HasInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_GET_HASINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_GET_HASINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasInput = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasInput { static constexpr ::std::uintptr_t rva = 0xE868E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasInput"; using Fn = Fn_set_HasInput; };
    ::System::Void set_HasInput(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_SET_HASINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_SET_HASINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DashAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DashAngle { static constexpr ::std::uintptr_t rva = 0xE868E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DashAngle"; using Fn = Fn_get_DashAngle; };
    ::System::Single get_DashAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_GET_DASHANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_GET_DASHANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DashAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DashAngle { static constexpr ::std::uintptr_t rva = 0xE868E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DashAngle"; using Fn = Fn_set_DashAngle; };
    ::System::Void set_DashAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_SET_DASHANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_SET_DASHANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DirectionX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DirectionX { static constexpr ::std::uintptr_t rva = 0xE868E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DirectionX"; using Fn = Fn_get_DirectionX; };
    ::System::Single get_DirectionX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_GET_DIRECTIONX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_GET_DIRECTIONX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DirectionX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DirectionX { static constexpr ::std::uintptr_t rva = 0xE868E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DirectionX"; using Fn = Fn_set_DirectionX; };
    ::System::Void set_DirectionX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_SET_DIRECTIONX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_SET_DIRECTIONX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DirectionY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DirectionY { static constexpr ::std::uintptr_t rva = 0xE868E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DirectionY"; using Fn = Fn_get_DirectionY; };
    ::System::Single get_DirectionY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_GET_DIRECTIONY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_GET_DIRECTIONY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DirectionY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DirectionY { static constexpr ::std::uintptr_t rva = 0xE868E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DirectionY"; using Fn = Fn_set_DirectionY; };
    ::System::Void set_DirectionY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_SET_DIRECTIONY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_SET_DIRECTIONY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalcGamepadDashDirection = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CalcGamepadDashDirection { static constexpr ::std::uintptr_t rva = 0xE868E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcGamepadDashDirection"; using Fn = Fn_CalcGamepadDashDirection; };
    ::System::Void CalcGamepadDashDirection(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_CALCGAMEPADDASHDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGAMEPADDASHHELPER_CALCGAMEPADDASHDIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGamepadDashHelper) == 0x20, "FiveDimGamepadDashHelper size mismatch");
static_assert(offsetof(FiveDimGamepadDashHelper, m_HasInput_k_u_BackingField) == 0x10, "FiveDimGamepadDashHelper.m_HasInput_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimGamepadDashHelper, m_DirectionX_k_u_BackingField) == 0x14, "FiveDimGamepadDashHelper.m_DirectionX_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimGamepadDashHelper, m_DashAngle_k_u_BackingField) == 0x18, "FiveDimGamepadDashHelper.m_DashAngle_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimGamepadDashHelper, m_DirectionY_k_u_BackingField) == 0x1C, "FiveDimGamepadDashHelper.m_DirectionY_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
