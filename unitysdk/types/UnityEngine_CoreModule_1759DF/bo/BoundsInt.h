#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define UNITYENGINE_BOUNDSINT_CTOR_OFFSET UNITYSDK_OFFSET(0x15A0)
#define UNITYENGINE_BOUNDSINT_GET_MIN_OFFSET UNITYSDK_OFFSET(0x3F0AF50)
#define UNITYENGINE_BOUNDSINT_SET_MIN_OFFSET UNITYSDK_OFFSET(0x3F0AF90)
#define UNITYENGINE_BOUNDSINT_GET_MAX_OFFSET UNITYSDK_OFFSET(0x3F0AFF0)
#define UNITYENGINE_BOUNDSINT_SET_MAX_OFFSET UNITYSDK_OFFSET(0x3F0B030)
#define UNITYENGINE_BOUNDSINT_GET_XMIN_OFFSET UNITYSDK_OFFSET(0x3F0B050)
#define UNITYENGINE_BOUNDSINT_SET_XMIN_OFFSET UNITYSDK_OFFSET(0x3F0B060)
#define UNITYENGINE_BOUNDSINT_GET_YMIN_OFFSET UNITYSDK_OFFSET(0x3F0B080)
#define UNITYENGINE_BOUNDSINT_SET_YMIN_OFFSET UNITYSDK_OFFSET(0x3F0B090)
#define UNITYENGINE_BOUNDSINT_GET_ZMIN_OFFSET UNITYSDK_OFFSET(0x3F0B0B0)
#define UNITYENGINE_BOUNDSINT_SET_ZMIN_OFFSET UNITYSDK_OFFSET(0x3F0B0C0)
#define UNITYENGINE_BOUNDSINT_GET_XMAX_OFFSET UNITYSDK_OFFSET(0x3F0B0E0)
#define UNITYENGINE_BOUNDSINT_SET_XMAX_OFFSET UNITYSDK_OFFSET(0x3F0B0F0)
#define UNITYENGINE_BOUNDSINT_GET_YMAX_OFFSET UNITYSDK_OFFSET(0x3F0B100)
#define UNITYENGINE_BOUNDSINT_SET_YMAX_OFFSET UNITYSDK_OFFSET(0x3F0B110)
#define UNITYENGINE_BOUNDSINT_GET_ZMAX_OFFSET UNITYSDK_OFFSET(0x3F0B120)
#define UNITYENGINE_BOUNDSINT_SET_ZMAX_OFFSET UNITYSDK_OFFSET(0x3F0B130)
#define UNITYENGINE_BOUNDSINT_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1670)
#define UNITYENGINE_BOUNDSINT_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x2832210)
#define UNITYENGINE_BOUNDSINT_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x1690)
#define UNITYENGINE_BOUNDSINT_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x104260)
#define UNITYENGINE_BOUNDSINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F0B140)
#define UNITYENGINE_BOUNDSINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F0B150)
#define UNITYENGINE_BOUNDSINT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F0B1E0)
#define UNITYENGINE_BOUNDSINT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F0B230)

namespace UnityEngine {
namespace offsets {
struct BoundsInt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4076u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Position = 0x0u;
    static constexpr ::std::size_t kField_m_Size = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A0u;
    static constexpr ::std::uintptr_t kRva_get_min = 0x3F0AF50u;
    static constexpr ::std::uintptr_t kRva_set_min = 0x3F0AF90u;
    static constexpr ::std::uintptr_t kRva_get_max = 0x3F0AFF0u;
    static constexpr ::std::uintptr_t kRva_set_max = 0x3F0B030u;
    static constexpr ::std::uintptr_t kRva_get_xMin = 0x3F0B050u;
    static constexpr ::std::uintptr_t kRva_set_xMin = 0x3F0B060u;
    static constexpr ::std::uintptr_t kRva_get_yMin = 0x3F0B080u;
    static constexpr ::std::uintptr_t kRva_set_yMin = 0x3F0B090u;
    static constexpr ::std::uintptr_t kRva_get_zMin = 0x3F0B0B0u;
    static constexpr ::std::uintptr_t kRva_set_zMin = 0x3F0B0C0u;
    static constexpr ::std::uintptr_t kRva_get_xMax = 0x3F0B0E0u;
    static constexpr ::std::uintptr_t kRva_set_xMax = 0x3F0B0F0u;
    static constexpr ::std::uintptr_t kRva_get_yMax = 0x3F0B100u;
    static constexpr ::std::uintptr_t kRva_set_yMax = 0x3F0B110u;
    static constexpr ::std::uintptr_t kRva_get_zMax = 0x3F0B120u;
    static constexpr ::std::uintptr_t kRva_set_zMax = 0x3F0B130u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x1670u;
    static constexpr ::std::uintptr_t kRva_set_position = 0x2832210u;
    static constexpr ::std::uintptr_t kRva_get_size = 0x1690u;
    static constexpr ::std::uintptr_t kRva_set_size = 0x104260u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F0B140u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F0B150u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F0B1E0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F0B230u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoundsInt_TypeDefinitionIndex = 4076u;
#pragma pack(push, 1)
struct BoundsInt {
    ::UnityEngine::Vector3Int m_Position; // 0x0
    ::UnityEngine::Vector3Int m_Size; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3Int a1, ::UnityEngine::Vector3Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_min = ::UnityEngine::Vector3Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_min { static constexpr ::std::uintptr_t rva = 0x3F0AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_min"; using Fn = Fn_get_min; };
    ::UnityEngine::Vector3Int get_min(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_GET_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_GET_MIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_min = ::System::Void (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_set_min { static constexpr ::std::uintptr_t rva = 0x3F0AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_min"; using Fn = Fn_set_min; };
    ::System::Void set_min(::UnityEngine::Vector3Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_SET_MIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_SET_MIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_max = ::UnityEngine::Vector3Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_max { static constexpr ::std::uintptr_t rva = 0x3F0AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_max"; using Fn = Fn_get_max; };
    ::UnityEngine::Vector3Int get_max(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_GET_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_GET_MAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_max = ::System::Void (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_set_max { static constexpr ::std::uintptr_t rva = 0x3F0B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_max"; using Fn = Fn_set_max; };
    ::System::Void set_max(::UnityEngine::Vector3Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_SET_MAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_SET_MAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_xMin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_xMin { static constexpr ::std::uintptr_t rva = 0x3F0B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_xMin"; using Fn = Fn_get_xMin; };
    ::System::Int32 get_xMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_GET_XMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_GET_XMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_xMin = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_xMin { static constexpr ::std::uintptr_t rva = 0x3F0B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_xMin"; using Fn = Fn_set_xMin; };
    ::System::Void set_xMin(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_SET_XMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_SET_XMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_yMin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_yMin { static constexpr ::std::uintptr_t rva = 0x3F0B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_yMin"; using Fn = Fn_get_yMin; };
    ::System::Int32 get_yMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_GET_YMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_GET_YMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_yMin = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_yMin { static constexpr ::std::uintptr_t rva = 0x3F0B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_yMin"; using Fn = Fn_set_yMin; };
    ::System::Void set_yMin(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_SET_YMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_SET_YMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_zMin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_zMin { static constexpr ::std::uintptr_t rva = 0x3F0B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zMin"; using Fn = Fn_get_zMin; };
    ::System::Int32 get_zMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_GET_ZMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_GET_ZMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_zMin = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_zMin { static constexpr ::std::uintptr_t rva = 0x3F0B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_zMin"; using Fn = Fn_set_zMin; };
    ::System::Void set_zMin(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_SET_ZMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_SET_ZMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_xMax = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_xMax { static constexpr ::std::uintptr_t rva = 0x3F0B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_xMax"; using Fn = Fn_get_xMax; };
    ::System::Int32 get_xMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_GET_XMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_GET_XMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_xMax = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_xMax { static constexpr ::std::uintptr_t rva = 0x3F0B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_xMax"; using Fn = Fn_set_xMax; };
    ::System::Void set_xMax(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_SET_XMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_SET_XMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_yMax = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_yMax { static constexpr ::std::uintptr_t rva = 0x3F0B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_yMax"; using Fn = Fn_get_yMax; };
    ::System::Int32 get_yMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_GET_YMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_GET_YMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_yMax = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_yMax { static constexpr ::std::uintptr_t rva = 0x3F0B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_yMax"; using Fn = Fn_set_yMax; };
    ::System::Void set_yMax(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_SET_YMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_SET_YMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_zMax = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_zMax { static constexpr ::std::uintptr_t rva = 0x3F0B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zMax"; using Fn = Fn_get_zMax; };
    ::System::Int32 get_zMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_GET_ZMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_GET_ZMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_zMax = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_zMax { static constexpr ::std::uintptr_t rva = 0x3F0B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_zMax"; using Fn = Fn_set_zMax; };
    ::System::Void set_zMax(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_SET_ZMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_SET_ZMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_position = ::UnityEngine::Vector3Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Vector3Int get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_position = ::System::Void (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_set_position { static constexpr ::std::uintptr_t rva = 0x2832210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position"; using Fn = Fn_set_position; };
    ::System::Void set_position(::UnityEngine::Vector3Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_size = ::UnityEngine::Vector3Int (*)(void*, const ::MethodInfo*);
    struct Hook_get_size { static constexpr ::std::uintptr_t rva = 0x1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size"; using Fn = Fn_get_size; };
    ::UnityEngine::Vector3Int get_size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_size = ::System::Void (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*);
    struct Hook_set_size { static constexpr ::std::uintptr_t rva = 0x104260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size"; using Fn = Fn_set_size; };
    ::System::Void set_size(::UnityEngine::Vector3Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F0B140u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F0B150u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::BoundsInt, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F0B1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::BoundsInt a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::BoundsInt, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::BoundsInt a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F0B230u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BOUNDSINT_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BOUNDSINT_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoundsInt) == 0x18, "BoundsInt size mismatch");
static_assert(offsetof(BoundsInt, m_Position) == 0x0, "BoundsInt.m_Position offset mismatch");
static_assert(offsetof(BoundsInt, m_Size) == 0xC, "BoundsInt.m_Size offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
