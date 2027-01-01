#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"

#define EAEBHLNALON_FGKLJKEKAKE_OFFSET UNITYSDK_OFFSET(0x14AFE820)

namespace offsets {
struct EAEBHLNALON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80453u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FGKLJKEKAKE = 0x14AFE820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAEBHLNALON_TypeDefinitionIndex = 80453u;
#pragma pack(push, 1)
class EAEBHLNALON : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FGKLJKEKAKE = ::System::Boolean (*)(::PEEDLCHFAFL*, ::NDDFLGNNMDK*, ::System::UInt32, ::RPG::Client::LittleGame::FiveDim::SurfaceBorderType, ::KLNKLOMDIIC, ::System::Single, ::KLNKLOMDIIC*, ::System::UInt32*, ::RPG::Client::LittleGame::FiveDim::SwitchSurfaceType*, const ::MethodInfo*);
    struct Hook_FGKLJKEKAKE { static constexpr ::std::uintptr_t rva = 0x14AFE820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGKLJKEKAKE"; using Fn = Fn_FGKLJKEKAKE; };
    static ::System::Boolean FGKLJKEKAKE(::PEEDLCHFAFL* a1, ::NDDFLGNNMDK* a2, ::System::UInt32 a3, ::RPG::Client::LittleGame::FiveDim::SurfaceBorderType a4, ::KLNKLOMDIIC a5, ::System::Single a6, ::KLNKLOMDIIC* a7, ::System::UInt32* a8, ::RPG::Client::LittleGame::FiveDim::SwitchSurfaceType* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEBHLNALON_FGKLJKEKAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PEEDLCHFAFL*, ::NDDFLGNNMDK*, ::System::UInt32, ::RPG::Client::LittleGame::FiveDim::SurfaceBorderType, ::KLNKLOMDIIC, ::System::Single, ::KLNKLOMDIIC*, ::System::UInt32*, ::RPG::Client::LittleGame::FiveDim::SwitchSurfaceType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEBHLNALON_FGKLJKEKAKE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAEBHLNALON) == 0x10, "EAEBHLNALON size mismatch");
UNITYSDK_DIAG_POP
