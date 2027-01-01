#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FBOEHKGOHDI_CCTOR_OFFSET UNITYSDK_OFFSET(0x170E1430)
#define FBOEHKGOHDI_JMFGJFOAJFG_OFFSET UNITYSDK_OFFSET(0x170E1480)

namespace offsets {
struct FBOEHKGOHDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56075u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NOAMHEEOGHP = 0x1FBF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x170E1430u;
    static constexpr ::std::uintptr_t kRva_JMFGJFOAJFG = 0x170E1480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBOEHKGOHDI_TypeDefinitionIndex = 56075u;
#pragma pack(push, 1)
class FBOEHKGOHDI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::RtModifierEventScope>** StaticGet_NOAMHEEOGHP() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::RtModifierEventScope>**>(::Il2CppClass::GetStaticFieldFromIndex(FBOEHKGOHDI_TypeDefinitionIndex, 0x1FBF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x170E1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBOEHKGOHDI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBOEHKGOHDI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JMFGJFOAJFG = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JMFGJFOAJFG { static constexpr ::std::uintptr_t rva = 0x170E1480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMFGJFOAJFG"; using Fn = Fn_JMFGJFOAJFG; };
    static ::System::Void JMFGJFOAJFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBOEHKGOHDI_JMFGJFOAJFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBOEHKGOHDI_JMFGJFOAJFG_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBOEHKGOHDI) == 0x10, "FBOEHKGOHDI size mismatch");
UNITYSDK_DIAG_POP
