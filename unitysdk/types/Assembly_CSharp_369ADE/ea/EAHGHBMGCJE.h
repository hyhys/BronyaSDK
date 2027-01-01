#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EAHGHBMGCJE_CTOR_OFFSET UNITYSDK_OFFSET(0x14B05BF0)
#define EAHGHBMGCJE_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x14B05AD0)
#define EAHGHBMGCJE_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x14B05AE0)
#define EAHGHBMGCJE_GET_VISION_OFFSET UNITYSDK_OFFSET(0x14B05AF0)
#define EAHGHBMGCJE_SET_VISION_OFFSET UNITYSDK_OFFSET(0x14B05B00)
#define EAHGHBMGCJE_GET_RAYSTARTPOINT_OFFSET UNITYSDK_OFFSET(0x14B05B10)
#define EAHGHBMGCJE_SET_RAYSTARTPOINT_OFFSET UNITYSDK_OFFSET(0x14B05B30)
#define EAHGHBMGCJE_GET_RAYENDPOINT_OFFSET UNITYSDK_OFFSET(0x14B05B40)
#define EAHGHBMGCJE_SET_RAYENDPOINT_OFFSET UNITYSDK_OFFSET(0x14B05B60)
#define EAHGHBMGCJE_GET_ALERTSPEED_OFFSET UNITYSDK_OFFSET(0x14B05B70)
#define EAHGHBMGCJE_SET_ALERTSPEED_OFFSET UNITYSDK_OFFSET(0x14B05B80)
#define EAHGHBMGCJE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x14B05B90)

namespace offsets {
struct EAHGHBMGCJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59331u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__vision_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__alertSpeed_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__rayStartPoint_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField__distance_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField__rayEndPoint_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B05BF0u;
    static constexpr ::std::uintptr_t kRva_get_distance = 0x14B05AD0u;
    static constexpr ::std::uintptr_t kRva_set_distance = 0x14B05AE0u;
    static constexpr ::std::uintptr_t kRva_get_vision = 0x14B05AF0u;
    static constexpr ::std::uintptr_t kRva_set_vision = 0x14B05B00u;
    static constexpr ::std::uintptr_t kRva_get_rayStartPoint = 0x14B05B10u;
    static constexpr ::std::uintptr_t kRva_set_rayStartPoint = 0x14B05B30u;
    static constexpr ::std::uintptr_t kRva_get_rayEndPoint = 0x14B05B40u;
    static constexpr ::std::uintptr_t kRva_set_rayEndPoint = 0x14B05B60u;
    static constexpr ::std::uintptr_t kRva_get_alertSpeed = 0x14B05B70u;
    static constexpr ::std::uintptr_t kRva_set_alertSpeed = 0x14B05B80u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x14B05B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAHGHBMGCJE_TypeDefinitionIndex = 59331u;
#pragma pack(push, 1)
class EAHGHBMGCJE : public ::Il2CppObject {
public:
    ::COKLGCPKGIE* _vision_k_u_BackingField; // 0x10
    ::System::Single _alertSpeed_k_u_BackingField; // 0x18
    ::UnityEngine::Vector3 _rayStartPoint_k_u_BackingField; // 0x1C
    ::System::Single _distance_k_u_BackingField; // 0x28
    ::UnityEngine::Vector3 _rayEndPoint_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B05BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHGHBMGCJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHGHBMGCJE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_distance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_distance { static constexpr ::std::uintptr_t rva = 0x14B05AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_distance"; using Fn = Fn_get_distance; };
    ::System::Single get_distance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHGHBMGCJE_GET_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHGHBMGCJE_GET_DISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_distance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_distance { static constexpr ::std::uintptr_t rva = 0x14B05AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_distance"; using Fn = Fn_set_distance; };
    ::System::Void set_distance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHGHBMGCJE_SET_DISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHGHBMGCJE_SET_DISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vision = ::COKLGCPKGIE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_vision { static constexpr ::std::uintptr_t rva = 0x14B05AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vision"; using Fn = Fn_get_vision; };
    ::COKLGCPKGIE* get_vision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHGHBMGCJE_GET_VISION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COKLGCPKGIE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHGHBMGCJE_GET_VISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vision = ::System::Void (*)(void*, ::COKLGCPKGIE*, const ::MethodInfo*);
    struct Hook_set_vision { static constexpr ::std::uintptr_t rva = 0x14B05B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vision"; using Fn = Fn_set_vision; };
    ::System::Void set_vision(::COKLGCPKGIE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHGHBMGCJE_SET_VISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COKLGCPKGIE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHGHBMGCJE_SET_VISION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rayStartPoint = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rayStartPoint { static constexpr ::std::uintptr_t rva = 0x14B05B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rayStartPoint"; using Fn = Fn_get_rayStartPoint; };
    ::UnityEngine::Vector3 get_rayStartPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHGHBMGCJE_GET_RAYSTARTPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHGHBMGCJE_GET_RAYSTARTPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rayStartPoint = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_rayStartPoint { static constexpr ::std::uintptr_t rva = 0x14B05B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rayStartPoint"; using Fn = Fn_set_rayStartPoint; };
    ::System::Void set_rayStartPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHGHBMGCJE_SET_RAYSTARTPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHGHBMGCJE_SET_RAYSTARTPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rayEndPoint = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rayEndPoint { static constexpr ::std::uintptr_t rva = 0x14B05B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rayEndPoint"; using Fn = Fn_get_rayEndPoint; };
    ::UnityEngine::Vector3 get_rayEndPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHGHBMGCJE_GET_RAYENDPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHGHBMGCJE_GET_RAYENDPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rayEndPoint = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_rayEndPoint { static constexpr ::std::uintptr_t rva = 0x14B05B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rayEndPoint"; using Fn = Fn_set_rayEndPoint; };
    ::System::Void set_rayEndPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHGHBMGCJE_SET_RAYENDPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHGHBMGCJE_SET_RAYENDPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_alertSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_alertSpeed { static constexpr ::std::uintptr_t rva = 0x14B05B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alertSpeed"; using Fn = Fn_get_alertSpeed; };
    ::System::Single get_alertSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHGHBMGCJE_GET_ALERTSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHGHBMGCJE_GET_ALERTSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alertSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_alertSpeed { static constexpr ::std::uintptr_t rva = 0x14B05B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alertSpeed"; using Fn = Fn_set_alertSpeed; };
    ::System::Void set_alertSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHGHBMGCJE_SET_ALERTSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHGHBMGCJE_SET_ALERTSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x14B05B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAHGHBMGCJE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAHGHBMGCJE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAHGHBMGCJE) == 0x38, "EAHGHBMGCJE size mismatch");
static_assert(offsetof(EAHGHBMGCJE, _vision_k_u_BackingField) == 0x10, "EAHGHBMGCJE._vision_k_u_BackingField offset mismatch");
static_assert(offsetof(EAHGHBMGCJE, _alertSpeed_k_u_BackingField) == 0x18, "EAHGHBMGCJE._alertSpeed_k_u_BackingField offset mismatch");
static_assert(offsetof(EAHGHBMGCJE, _rayStartPoint_k_u_BackingField) == 0x1C, "EAHGHBMGCJE._rayStartPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(EAHGHBMGCJE, _distance_k_u_BackingField) == 0x28, "EAHGHBMGCJE._distance_k_u_BackingField offset mismatch");
static_assert(offsetof(EAHGHBMGCJE, _rayEndPoint_k_u_BackingField) == 0x2C, "EAHGHBMGCJE._rayEndPoint_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
