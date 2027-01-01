#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E801D50)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOL_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E801D40)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2IdPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38275u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_freeArray = 0x10u;
    static constexpr ::std::size_t kField_nextIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E801D50u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E801D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2IdPool_TypeDefinitionIndex = 38275u;
#pragma pack(push, 1)
class B2IdPool : public ::Il2CppObject {
public:
    ::std::uint8_t freeArray[0x10]; // 0x10 (opaque: RPG.LittleGameShare.HoyoPhysics.Box2D.B2Array<System.Int32>)
    ::System::Int32 nextIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E801D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E801D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2IDPOOL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2IdPool) == 0x28, "B2IdPool size mismatch");
static_assert(offsetof(B2IdPool, freeArray) == 0x10, "B2IdPool.freeArray offset mismatch");
static_assert(offsetof(B2IdPool, nextIndex) == 0x20, "B2IdPool.nextIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
