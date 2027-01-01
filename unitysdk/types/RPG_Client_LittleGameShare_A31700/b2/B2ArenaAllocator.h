#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7BEB20)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATOR_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1E7BEB00)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATOR_RESIZE_OFFSET UNITYSDK_OFFSET(0x1E7BEB60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATOR_ASSPAN_OFFSET UNITYSDK_OFFSET(0x1E7BEBE0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ArenaAllocator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38160u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__allocators = 0x10u;
    static constexpr ::std::size_t kField__lookup = 0x18u;
    static constexpr ::std::size_t kField__lock = 0x20u;
    static constexpr ::std::size_t kField__capacity = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7BEB20u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x1E7BEB00u;
    static constexpr ::std::uintptr_t kRva_Resize = 0x1E7BEB60u;
    static constexpr ::std::uintptr_t kRva_AsSpan = 0x1E7BEBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ArenaAllocator_TypeDefinitionIndex = 38160u;
#pragma pack(push, 1)
class B2ArenaAllocator : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::IB2ArenaAllocatable*>* _allocators; // 0x10
    ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::IB2ArenaAllocatable*>* _lookup; // 0x18
    ::Il2CppObject* _lock; // 0x20
    ::System::Int32 _capacity; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7BEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x1E7BEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATOR_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATOR_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Resize = ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::IB2ArenaAllocatable*>* (*)(::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::IB2ArenaAllocatable*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Resize { static constexpr ::std::uintptr_t rva = 0x1E7BEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resize"; using Fn = Fn_Resize; };
    static ::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::IB2ArenaAllocatable*>* Resize(::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::IB2ArenaAllocatable*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATOR_RESIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::IB2ArenaAllocatable*>* (*)(::Il2CppArray<::RPG::LittleGameShare::HoyoPhysics::Box2D::IB2ArenaAllocatable*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATOR_RESIZE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AsSpan = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AsSpan { static constexpr ::std::uintptr_t rva = 0x1E7BEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsSpan"; using Fn = Fn_AsSpan; };
    ::Il2CppObject* AsSpan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATOR_ASSPAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATOR_ASSPAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ArenaAllocator) == 0x30, "B2ArenaAllocator size mismatch");
static_assert(offsetof(B2ArenaAllocator, _allocators) == 0x10, "B2ArenaAllocator._allocators offset mismatch");
static_assert(offsetof(B2ArenaAllocator, _lookup) == 0x18, "B2ArenaAllocator._lookup offset mismatch");
static_assert(offsetof(B2ArenaAllocator, _lock) == 0x20, "B2ArenaAllocator._lock offset mismatch");
static_assert(offsetof(B2ArenaAllocator, _capacity) == 0x28, "B2ArenaAllocator._capacity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
