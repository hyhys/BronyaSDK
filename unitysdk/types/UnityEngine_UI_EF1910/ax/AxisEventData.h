#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ba/BaseEventData.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/mo/MoveDirection.h"

#define UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x21675390)
#define UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_GET_MOVEVECTOR_OFFSET UNITYSDK_OFFSET(0x21675330)
#define UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_SET_MOVEVECTOR_OFFSET UNITYSDK_OFFSET(0x21675340)
#define UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_GET_MOVEDIR_OFFSET UNITYSDK_OFFSET(0x21675350)
#define UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_SET_MOVEDIR_OFFSET UNITYSDK_OFFSET(0x21675360)
#define UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_GET_MOVESUCCESS_OFFSET UNITYSDK_OFFSET(0x21675370)
#define UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_SET_MOVESUCCESS_OFFSET UNITYSDK_OFFSET(0x21675380)

namespace UnityEngine::EventSystems {
namespace offsets {
struct AxisEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6927u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__moveVector_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__moveDir_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField__moveSuccess_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21675390u;
    static constexpr ::std::uintptr_t kRva_get_moveVector = 0x21675330u;
    static constexpr ::std::uintptr_t kRva_set_moveVector = 0x21675340u;
    static constexpr ::std::uintptr_t kRva_get_moveDir = 0x21675350u;
    static constexpr ::std::uintptr_t kRva_set_moveDir = 0x21675360u;
    static constexpr ::std::uintptr_t kRva_get_moveSuccess = 0x21675370u;
    static constexpr ::std::uintptr_t kRva_set_moveSuccess = 0x21675380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AxisEventData_TypeDefinitionIndex = 6927u;
#pragma pack(push, 1)
class AxisEventData : public ::UnityEngine::EventSystems::BaseEventData {
public:
    ::UnityEngine::Vector2 _moveVector_k_u_BackingField; // 0x20
    ::UnityEngine::EventSystems::MoveDirection _moveDir_k_u_BackingField; // 0x28
    ::System::Boolean _moveSuccess_k_u_BackingField; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::EventSystems::EventSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21675390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::EventSystems::EventSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::EventSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_moveVector = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_moveVector { static constexpr ::std::uintptr_t rva = 0x21675330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_moveVector"; using Fn = Fn_get_moveVector; };
    ::UnityEngine::Vector2 get_moveVector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_GET_MOVEVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_GET_MOVEVECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_moveVector = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_moveVector { static constexpr ::std::uintptr_t rva = 0x21675340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_moveVector"; using Fn = Fn_set_moveVector; };
    ::System::Void set_moveVector(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_SET_MOVEVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_SET_MOVEVECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_moveDir = ::UnityEngine::EventSystems::MoveDirection (*)(void*, const ::MethodInfo*);
    struct Hook_get_moveDir { static constexpr ::std::uintptr_t rva = 0x21675350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_moveDir"; using Fn = Fn_get_moveDir; };
    ::UnityEngine::EventSystems::MoveDirection get_moveDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_GET_MOVEDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::EventSystems::MoveDirection (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_GET_MOVEDIR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_moveDir = ::System::Void (*)(void*, ::UnityEngine::EventSystems::MoveDirection, const ::MethodInfo*);
    struct Hook_set_moveDir { static constexpr ::std::uintptr_t rva = 0x21675360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_moveDir"; using Fn = Fn_set_moveDir; };
    ::System::Void set_moveDir(::UnityEngine::EventSystems::MoveDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_SET_MOVEDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::MoveDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_SET_MOVEDIR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_moveSuccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_moveSuccess { static constexpr ::std::uintptr_t rva = 0x21675370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_moveSuccess"; using Fn = Fn_get_moveSuccess; };
    ::System::Boolean get_moveSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_GET_MOVESUCCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_GET_MOVESUCCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_moveSuccess = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_moveSuccess { static constexpr ::std::uintptr_t rva = 0x21675380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_moveSuccess"; using Fn = Fn_set_moveSuccess; };
    ::System::Void set_moveSuccess(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_SET_MOVESUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EVENTSYSTEMS_AXISEVENTDATA_SET_MOVESUCCESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AxisEventData) == 0x30, "AxisEventData size mismatch");
static_assert(offsetof(AxisEventData, _moveVector_k_u_BackingField) == 0x20, "AxisEventData._moveVector_k_u_BackingField offset mismatch");
static_assert(offsetof(AxisEventData, _moveDir_k_u_BackingField) == 0x28, "AxisEventData._moveDir_k_u_BackingField offset mismatch");
static_assert(offsetof(AxisEventData, _moveSuccess_k_u_BackingField) == 0x2C, "AxisEventData._moveSuccess_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
