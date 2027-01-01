#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2PROFILING_B2TRACYCZONEC_OFFSET UNITYSDK_OFFSET(0x1E812320)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2PROFILING_B2TRACYCZONENC_OFFSET UNITYSDK_OFFSET(0x1E812330)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2PROFILING_B2TRACYCZONEEND_OFFSET UNITYSDK_OFFSET(0x1E812340)
#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2PROFILING_TRACYCFRAMEMARK_OFFSET UNITYSDK_OFFSET(0x1E812350)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Profiling_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38320u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_b2TracyCZoneC = 0x1E812320u;
    static constexpr ::std::uintptr_t kRva_b2TracyCZoneNC = 0x1E812330u;
    static constexpr ::std::uintptr_t kRva_b2TracyCZoneEnd = 0x1E812340u;
    static constexpr ::std::uintptr_t kRva_TracyCFrameMark = 0x1E812350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Profiling_TypeDefinitionIndex = 38320u;
#pragma pack(push, 1)
class B2Profiling : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_b2TracyCZoneC = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TracyCZone, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HexColor, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2TracyCZoneC { static constexpr ::std::uintptr_t rva = 0x1E812320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2TracyCZoneC"; using Fn = Fn_b2TracyCZoneC; };
    static ::System::Void b2TracyCZoneC(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TracyCZone a1, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HexColor a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2PROFILING_B2TRACYCZONEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TracyCZone, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HexColor, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2PROFILING_B2TRACYCZONEC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_b2TracyCZoneNC = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TracyCZone, ::System::String*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HexColor, ::System::Boolean, const ::MethodInfo*);
    struct Hook_b2TracyCZoneNC { static constexpr ::std::uintptr_t rva = 0x1E812330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2TracyCZoneNC"; using Fn = Fn_b2TracyCZoneNC; };
    static ::System::Void b2TracyCZoneNC(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TracyCZone a1, ::System::String* a2, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HexColor a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2PROFILING_B2TRACYCZONENC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TracyCZone, ::System::String*, ::RPG::LittleGameShare::HoyoPhysics::Box2D::B2HexColor, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2PROFILING_B2TRACYCZONENC_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_b2TracyCZoneEnd = ::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TracyCZone, const ::MethodInfo*);
    struct Hook_b2TracyCZoneEnd { static constexpr ::std::uintptr_t rva = 0x1E812340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "b2TracyCZoneEnd"; using Fn = Fn_b2TracyCZoneEnd; };
    static ::System::Void b2TracyCZoneEnd(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TracyCZone a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2PROFILING_B2TRACYCZONEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::LittleGameShare::HoyoPhysics::Box2D::B2TracyCZone, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2PROFILING_B2TRACYCZONEEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TracyCFrameMark = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_TracyCFrameMark { static constexpr ::std::uintptr_t rva = 0x1E812350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TracyCFrameMark"; using Fn = Fn_TracyCFrameMark; };
    static ::System::Void TracyCFrameMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2PROFILING_TRACYCFRAMEMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2PROFILING_TRACYCFRAMEMARK_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Profiling) == 0x10, "B2Profiling size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
