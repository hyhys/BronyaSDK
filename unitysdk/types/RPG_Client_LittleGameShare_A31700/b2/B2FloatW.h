#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2FLOATW_CTOR_OFFSET UNITYSDK_OFFSET(0x1CE0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2FLOATW_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EC9600)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2FLOATW_ASSPAN_OFFSET UNITYSDK_OFFSET(0x3EC9680)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2FloatW_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38268u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_X = 0x0u;
    static constexpr ::std::size_t kField_Y = 0x4u;
    static constexpr ::std::size_t kField_Z = 0x8u;
    static constexpr ::std::size_t kField_W = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1CE0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3EC9600u;
    static constexpr ::std::uintptr_t kRva_AsSpan = 0x3EC9680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2FloatW_TypeDefinitionIndex = 38268u;
#pragma pack(push, 1)
struct B2FloatW {
    ::System::Single X; // 0x0
    ::System::Single Y; // 0x4
    ::System::Single Z; // 0x8
    ::System::Single W; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2FLOATW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2FLOATW_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Item = ::System::Single* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3EC9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Single* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2FLOATW_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Single* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2FLOATW_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsSpan = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AsSpan { static constexpr ::std::uintptr_t rva = 0x3EC9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsSpan"; using Fn = Fn_AsSpan; };
    ::Il2CppObject* AsSpan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2FLOATW_ASSPAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2FLOATW_ASSPAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2FloatW) == 0x10, "B2FloatW size mismatch");
static_assert(offsetof(B2FloatW, X) == 0x0, "B2FloatW.X offset mismatch");
static_assert(offsetof(B2FloatW, Y) == 0x4, "B2FloatW.Y offset mismatch");
static_assert(offsetof(B2FloatW, Z) == 0x8, "B2FloatW.Z offset mismatch");
static_assert(offsetof(B2FloatW, W) == 0xC, "B2FloatW.W offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
