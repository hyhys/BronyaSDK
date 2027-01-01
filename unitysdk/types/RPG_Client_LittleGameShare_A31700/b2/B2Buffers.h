#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BUFFERS_B2GETBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x1E7CFD30)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BUFFERS_B2SETALLOCATOR_OFFSET UNITYSDK_OFFSET(0x1E7CFD70)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Buffers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38190u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_b2_allocFcn = 0x6A900u;
    static constexpr ::std::uint32_t kStatic_b2_freeFcn = 0x6A908u;
    static constexpr ::std::uint32_t kStatic_b2_byteCount = 0x152C0u;
    static constexpr ::std::uintptr_t kRva_b2GetByteCount = 0x1E7CFD30u;
    static constexpr ::std::uintptr_t kRva_b2SetAllocator = 0x1E7CFD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Buffers_TypeDefinitionIndex = 38190u;
#pragma pack(push, 1)
class B2Buffers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2AllocFcn** StaticGet_b2_allocFcn() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2AllocFcn**>(::Il2CppClass::GetStaticFieldFromIndex(B2Buffers_TypeDefinitionIndex, 0x6A900u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FreeFcn** StaticGet_b2_freeFcn() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FreeFcn**>(::Il2CppClass::GetStaticFieldFromIndex(B2Buffers_TypeDefinitionIndex, 0x6A908u));
    }
    [[nodiscard]] static ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt* StaticGet_b2_byteCount() noexcept {
        return reinterpret_cast<::RPG::LittleGameShare::HoyoPhysics::Box2D::B2AtomicInt*>(::Il2CppClass::GetStaticFieldFromIndex(B2Buffers_TypeDefinitionIndex, 0x152C0u));
    }
    using Fn_b2GetByteCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_b2GetByteCount { static constexpr ::std::uintptr_t rva = 0x1E7CFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2GetByteCount"; using Fn = Fn_b2GetByteCount; };
    static ::System::Int32 b2GetByteCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BUFFERS_B2GETBYTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BUFFERS_B2GETBYTECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_b2SetAllocator = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::b2AllocFcn*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FreeFcn*, const ::MethodInfo*);
    struct Hook_b2SetAllocator { static constexpr ::std::uintptr_t rva = 0x1E7CFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2SetAllocator"; using Fn = Fn_b2SetAllocator; };
    static ::System::Void b2SetAllocator(::RPG::LittleGameShare::HoyoPhysics::Box2D::b2AllocFcn* a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FreeFcn* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BUFFERS_B2SETALLOCATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::b2AllocFcn*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::b2FreeFcn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2BUFFERS_B2SETALLOCATOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Buffers) == 0x10, "B2Buffers size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
