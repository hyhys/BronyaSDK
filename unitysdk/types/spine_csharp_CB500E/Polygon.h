#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SPINE_POLYGON_CTOR_OFFSET UNITYSDK_OFFSET(0x20E56AE0)
#define SPINE_POLYGON_GET_VERTICES_OFFSET UNITYSDK_OFFSET(0x20E56AA0)
#define SPINE_POLYGON_SET_VERTICES_OFFSET UNITYSDK_OFFSET(0x20E56AB0)
#define SPINE_POLYGON_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x20E56AC0)
#define SPINE_POLYGON_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x20E56AD0)

namespace Spine {
namespace offsets {
struct Polygon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41278u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Vertices_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Count_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E56AE0u;
    static constexpr ::std::uintptr_t kRva_get_Vertices = 0x20E56AA0u;
    static constexpr ::std::uintptr_t kRva_set_Vertices = 0x20E56AB0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x20E56AC0u;
    static constexpr ::std::uintptr_t kRva_set_Count = 0x20E56AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Polygon_TypeDefinitionIndex = 41278u;
#pragma pack(push, 1)
class Polygon : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* m_Vertices_k_u_BackingField; // 0x10
    ::System::Int32 m_Count_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E56AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POLYGON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POLYGON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Vertices = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Vertices { static constexpr ::std::uintptr_t rva = 0x20E56AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Vertices"; using Fn = Fn_get_Vertices; };
    ::Il2CppArray<::System::Single>* get_Vertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POLYGON_GET_VERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POLYGON_GET_VERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Vertices = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_set_Vertices { static constexpr ::std::uintptr_t rva = 0x20E56AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Vertices"; using Fn = Fn_set_Vertices; };
    ::System::Void set_Vertices(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POLYGON_SET_VERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POLYGON_SET_VERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x20E56AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POLYGON_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POLYGON_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Count = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Count { static constexpr ::std::uintptr_t rva = 0x20E56AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Count"; using Fn = Fn_set_Count; };
    ::System::Void set_Count(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_POLYGON_SET_COUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_POLYGON_SET_COUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Polygon) == 0x20, "Polygon size mismatch");
static_assert(offsetof(Polygon, m_Vertices_k_u_BackingField) == 0x10, "Polygon.m_Vertices_k_u_BackingField offset mismatch");
static_assert(offsetof(Polygon, m_Count_k_u_BackingField) == 0x18, "Polygon.m_Count_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
