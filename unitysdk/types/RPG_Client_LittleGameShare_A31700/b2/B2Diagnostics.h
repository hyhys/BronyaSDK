#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DIAGNOSTICS_B2_ASSERT_OFFSET UNITYSDK_OFFSET(0x1E7E9E70)

namespace RPG::LittleGameShare::HoyoPhysics::Box2D {
namespace offsets {
struct B2Diagnostics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38244u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_B2_ASSERT = 0x1E7E9E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B2Diagnostics_TypeDefinitionIndex = 38244u;
#pragma pack(push, 1)
class B2Diagnostics : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_B2_ASSERT = ::System::Void (*)(::System::Boolean, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_B2_ASSERT { static constexpr ::std::uintptr_t rva = 0x1E7E9E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "B2_ASSERT"; using Fn = Fn_B2_ASSERT; };
    static ::System::Void B2_ASSERT(::System::Boolean a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DIAGNOSTICS_B2_ASSERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_LITTLEGAMESHARE_HOYOPHYSICS_BOX2D_B2DIAGNOSTICS_B2_ASSERT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B2Diagnostics) == 0x10, "B2Diagnostics size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::LittleGameShare::HoyoPhysics::Box2D
