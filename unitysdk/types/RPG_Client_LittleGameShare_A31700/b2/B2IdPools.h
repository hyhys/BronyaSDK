#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2GETIDCOUNT_OFFSET UNITYSDK_OFFSET(0x1E801D60)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2GETIDCAPACITY_OFFSET UNITYSDK_OFFSET(0x1E801D80)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2GETIDBYTES_OFFSET UNITYSDK_OFFSET(0x1E801DA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2CREATEIDPOOL_OFFSET UNITYSDK_OFFSET(0x1E801EA0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2DESTROYIDPOOL_OFFSET UNITYSDK_OFFSET(0x1E8021E0)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2ALLOCID_OFFSET UNITYSDK_OFFSET(0x1E7C5E30)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2FREEID_OFFSET UNITYSDK_OFFSET(0x1E7C7080)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2VALIDATEFREEID_OFFSET UNITYSDK_OFFSET(0x1E802270)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2VALIDATEUSEDID_OFFSET UNITYSDK_OFFSET(0x1E802280)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2IdPools_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38276u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2GetIdCount = 0x1E801D60u;
    static constexpr ::std::uintptr_t kRva_b2GetIdCapacity = 0x1E801D80u;
    static constexpr ::std::uintptr_t kRva_b2GetIdBytes = 0x1E801DA0u;
    static constexpr ::std::uintptr_t kRva_b2CreateIdPool = 0x1E801EA0u;
    static constexpr ::std::uintptr_t kRva_b2DestroyIdPool = 0x1E8021E0u;
    static constexpr ::std::uintptr_t kRva_b2AllocId = 0x1E7C5E30u;
    static constexpr ::std::uintptr_t kRva_b2FreeId = 0x1E7C7080u;
    static constexpr ::std::uintptr_t kRva_b2ValidateFreeId = 0x1E802270u;
    static constexpr ::std::uintptr_t kRva_b2ValidateUsedId = 0x1E802280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2IdPools_TypeDefinitionIndex = 38276u;
#pragma pack(push, 1)
class B2IdPools : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2GetIdCount = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool*, const ::MethodInfo*);
    struct Hook_b2GetIdCount { static constexpr ::std::uintptr_t rva = 0x1E801D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetIdCount"; using Fn = Fn_b2GetIdCount; };
    static ::System::Int32 b2GetIdCount(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2GETIDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2GETIDCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GetIdCapacity = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool*, const ::MethodInfo*);
    struct Hook_b2GetIdCapacity { static constexpr ::std::uintptr_t rva = 0x1E801D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetIdCapacity"; using Fn = Fn_b2GetIdCapacity; };
    static ::System::Int32 b2GetIdCapacity(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2GETIDCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2GETIDCAPACITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2GetIdBytes = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool*, const ::MethodInfo*);
    struct Hook_b2GetIdBytes { static constexpr ::std::uintptr_t rva = 0x1E801DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetIdBytes"; using Fn = Fn_b2GetIdBytes; };
    static ::System::Int32 b2GetIdBytes(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2GETIDBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2GETIDBYTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2CreateIdPool = ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool* (*)(const ::MethodInfo*);
    struct Hook_b2CreateIdPool { static constexpr ::std::uintptr_t rva = 0x1E801EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2CreateIdPool"; using Fn = Fn_b2CreateIdPool; };
    static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool* b2CreateIdPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2CREATEIDPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2CREATEIDPOOL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2DestroyIdPool = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool**, const ::MethodInfo*);
    struct Hook_b2DestroyIdPool { static constexpr ::std::uintptr_t rva = 0x1E8021E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2DestroyIdPool"; using Fn = Fn_b2DestroyIdPool; };
    static ::System::Void b2DestroyIdPool(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2DESTROYIDPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2DESTROYIDPOOL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2AllocId = ::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool*, const ::MethodInfo*);
    struct Hook_b2AllocId { static constexpr ::std::uintptr_t rva = 0x1E7C5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2AllocId"; using Fn = Fn_b2AllocId; };
    static ::System::Int32 b2AllocId(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2ALLOCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2ALLOCID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_b2FreeId = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2FreeId { static constexpr ::std::uintptr_t rva = 0x1E7C7080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2FreeId"; using Fn = Fn_b2FreeId; };
    static ::System::Void b2FreeId(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2FREEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2FREEID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ValidateFreeId = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2ValidateFreeId { static constexpr ::std::uintptr_t rva = 0x1E802270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ValidateFreeId"; using Fn = Fn_b2ValidateFreeId; };
    static ::System::Void b2ValidateFreeId(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2VALIDATEFREEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2VALIDATEFREEID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_b2ValidateUsedId = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool*, ::System::Int32, const ::MethodInfo*);
    struct Hook_b2ValidateUsedId { static constexpr ::std::uintptr_t rva = 0x1E802280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2ValidateUsedId"; using Fn = Fn_b2ValidateUsedId; };
    static ::System::Void b2ValidateUsedId(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2VALIDATEUSEDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2IdPool*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOLS_B2VALIDATEUSEDID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2IdPools) == 0x10, "B2IdPools size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
