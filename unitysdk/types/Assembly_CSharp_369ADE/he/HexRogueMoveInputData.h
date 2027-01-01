#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/mo/MoveDirection.h"

#define RPG_CLIENT_HEXROGUEMOVEINPUTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE6FB860)
#define RPG_CLIENT_HEXROGUEMOVEINPUTDATA_GET_MOVEDIRECTION_OFFSET UNITYSDK_OFFSET(0xE6FB800)
#define RPG_CLIENT_HEXROGUEMOVEINPUTDATA_SET_MOVEDIRECTION_OFFSET UNITYSDK_OFFSET(0xE6FB810)
#define RPG_CLIENT_HEXROGUEMOVEINPUTDATA_GET_LEFTSTICTX_OFFSET UNITYSDK_OFFSET(0xE6FB820)
#define RPG_CLIENT_HEXROGUEMOVEINPUTDATA_SET_LEFTSTICTX_OFFSET UNITYSDK_OFFSET(0xE6FB830)
#define RPG_CLIENT_HEXROGUEMOVEINPUTDATA_GET_LEFTSTICTY_OFFSET UNITYSDK_OFFSET(0xE6FB840)
#define RPG_CLIENT_HEXROGUEMOVEINPUTDATA_SET_LEFTSTICTY_OFFSET UNITYSDK_OFFSET(0xE6FB850)

namespace RPG::Client {
namespace offsets {
struct HexRogueMoveInputData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72079u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LeftStictX_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MoveDirection_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_LeftStictY_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6FB860u;
    static constexpr ::std::uintptr_t kRva_get_MoveDirection = 0xE6FB800u;
    static constexpr ::std::uintptr_t kRva_set_MoveDirection = 0xE6FB810u;
    static constexpr ::std::uintptr_t kRva_get_LeftStictX = 0xE6FB820u;
    static constexpr ::std::uintptr_t kRva_set_LeftStictX = 0xE6FB830u;
    static constexpr ::std::uintptr_t kRva_get_LeftStictY = 0xE6FB840u;
    static constexpr ::std::uintptr_t kRva_set_LeftStictY = 0xE6FB850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HexRogueMoveInputData_TypeDefinitionIndex = 72079u;
#pragma pack(push, 1)
class HexRogueMoveInputData : public ::Il2CppObject {
public:
    ::System::Single m_LeftStictX_k_u_BackingField; // 0x10
    ::UnityEngine::EventSystems::MoveDirection m_MoveDirection_k_u_BackingField; // 0x14
    ::System::Single m_LeftStictY_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6FB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEXROGUEMOVEINPUTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEXROGUEMOVEINPUTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MoveDirection = ::UnityEngine::EventSystems::MoveDirection (*)(void*, const ::MethodInfo*);
    struct Hook_get_MoveDirection { static constexpr ::std::uintptr_t rva = 0xE6FB800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MoveDirection"; using Fn = Fn_get_MoveDirection; };
    ::UnityEngine::EventSystems::MoveDirection get_MoveDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEXROGUEMOVEINPUTDATA_GET_MOVEDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::MoveDirection (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEXROGUEMOVEINPUTDATA_GET_MOVEDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MoveDirection = ::System::Void (*)(void*, ::UnityEngine::EventSystems::MoveDirection, const ::MethodInfo*);
    struct Hook_set_MoveDirection { static constexpr ::std::uintptr_t rva = 0xE6FB810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MoveDirection"; using Fn = Fn_set_MoveDirection; };
    ::System::Void set_MoveDirection(::UnityEngine::EventSystems::MoveDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEXROGUEMOVEINPUTDATA_SET_MOVEDIRECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::MoveDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEXROGUEMOVEINPUTDATA_SET_MOVEDIRECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftStictX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftStictX { static constexpr ::std::uintptr_t rva = 0xE6FB820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftStictX"; using Fn = Fn_get_LeftStictX; };
    ::System::Single get_LeftStictX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEXROGUEMOVEINPUTDATA_GET_LEFTSTICTX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEXROGUEMOVEINPUTDATA_GET_LEFTSTICTX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftStictX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LeftStictX { static constexpr ::std::uintptr_t rva = 0xE6FB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftStictX"; using Fn = Fn_set_LeftStictX; };
    ::System::Void set_LeftStictX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEXROGUEMOVEINPUTDATA_SET_LEFTSTICTX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEXROGUEMOVEINPUTDATA_SET_LEFTSTICTX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftStictY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftStictY { static constexpr ::std::uintptr_t rva = 0xE6FB840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftStictY"; using Fn = Fn_get_LeftStictY; };
    ::System::Single get_LeftStictY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEXROGUEMOVEINPUTDATA_GET_LEFTSTICTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEXROGUEMOVEINPUTDATA_GET_LEFTSTICTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftStictY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LeftStictY { static constexpr ::std::uintptr_t rva = 0xE6FB850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftStictY"; using Fn = Fn_set_LeftStictY; };
    ::System::Void set_LeftStictY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEXROGUEMOVEINPUTDATA_SET_LEFTSTICTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEXROGUEMOVEINPUTDATA_SET_LEFTSTICTY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HexRogueMoveInputData) == 0x20, "HexRogueMoveInputData size mismatch");
static_assert(offsetof(HexRogueMoveInputData, m_LeftStictX_k_u_BackingField) == 0x10, "HexRogueMoveInputData.m_LeftStictX_k_u_BackingField offset mismatch");
static_assert(offsetof(HexRogueMoveInputData, m_MoveDirection_k_u_BackingField) == 0x14, "HexRogueMoveInputData.m_MoveDirection_k_u_BackingField offset mismatch");
static_assert(offsetof(HexRogueMoveInputData, m_LeftStictY_k_u_BackingField) == 0x18, "HexRogueMoveInputData.m_LeftStictY_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
