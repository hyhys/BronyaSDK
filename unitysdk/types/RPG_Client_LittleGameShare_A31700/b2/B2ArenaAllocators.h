#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORS_B2CREATEARENAALLOCATOR_OFFSET UNITYSDK_OFFSET(0x1E7BEC50)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORS_B2DESTROYARENAALLOCATOR_OFFSET UNITYSDK_OFFSET(0x1E7BECC0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORS_B2GROWARENA_OFFSET UNITYSDK_OFFSET(0x1E7BEF80)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORS_B2GETARENACAPACITY_OFFSET UNITYSDK_OFFSET(0x1E7BF240)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORS_B2GETARENAALLOCATION_OFFSET UNITYSDK_OFFSET(0x1E7BF500)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORS_B2GETMAXARENAALLOCATION_OFFSET UNITYSDK_OFFSET(0x1E7BF7C0)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2ArenaAllocators_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38164u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2CreateArenaAllocator = 0x1E7BEC50u;
    static constexpr ::std::uintptr_t kRva_b2DestroyArenaAllocator = 0x1E7BECC0u;
    static constexpr ::std::uintptr_t kRva_b2GrowArena = 0x1E7BEF80u;
    static constexpr ::std::uintptr_t kRva_b2GetArenaCapacity = 0x1E7BF240u;
    static constexpr ::std::uintptr_t kRva_b2GetArenaAllocation = 0x1E7BF500u;
    static constexpr ::std::uintptr_t kRva_b2GetMaxArenaAllocation = 0x1E7BF7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2ArenaAllocators_TypeDefinitionIndex = 38164u;
#pragma pack(push, 1)
class B2ArenaAllocators : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2CreateArenaAllocator = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_b2CreateArenaAllocator { static constexpr ::std::uintptr_t rva = 0x1E7BEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateArenaAllocator"; using Fn = Fn_b2CreateArenaAllocator; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator* b2CreateArenaAllocator(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORS_B2CREATEARENAALLOCATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORS_B2CREATEARENAALLOCATOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2DestroyArenaAllocator = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator*, const ::MethodInfo*);
    struct Hook_b2DestroyArenaAllocator { static constexpr ::std::uintptr_t rva = 0x1E7BECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroyArenaAllocator"; using Fn = Fn_b2DestroyArenaAllocator; };
    static ::System::Void b2DestroyArenaAllocator(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORS_B2DESTROYARENAALLOCATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORS_B2DESTROYARENAALLOCATOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GrowArena = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator*, const ::MethodInfo*);
    struct Hook_b2GrowArena { static constexpr ::std::uintptr_t rva = 0x1E7BEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GrowArena"; using Fn = Fn_b2GrowArena; };
    static ::System::Void b2GrowArena(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORS_B2GROWARENA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORS_B2GROWARENA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GetArenaCapacity = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator*, const ::MethodInfo*);
    struct Hook_b2GetArenaCapacity { static constexpr ::std::uintptr_t rva = 0x1E7BF240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetArenaCapacity"; using Fn = Fn_b2GetArenaCapacity; };
    static ::System::Int32 b2GetArenaCapacity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORS_B2GETARENACAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORS_B2GETARENACAPACITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GetArenaAllocation = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator*, const ::MethodInfo*);
    struct Hook_b2GetArenaAllocation { static constexpr ::std::uintptr_t rva = 0x1E7BF500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetArenaAllocation"; using Fn = Fn_b2GetArenaAllocation; };
    static ::System::Int32 b2GetArenaAllocation(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORS_B2GETARENAALLOCATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORS_B2GETARENAALLOCATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GetMaxArenaAllocation = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator*, const ::MethodInfo*);
    struct Hook_b2GetMaxArenaAllocation { static constexpr ::std::uintptr_t rva = 0x1E7BF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetMaxArenaAllocation"; using Fn = Fn_b2GetMaxArenaAllocation; };
    static ::System::Int32 b2GetMaxArenaAllocation(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORS_B2GETMAXARENAALLOCATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2ArenaAllocator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2ARENAALLOCATORS_B2GETMAXARENAALLOCATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2ArenaAllocators) == 0x10, "B2ArenaAllocators size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
