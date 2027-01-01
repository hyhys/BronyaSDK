#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lc/LCCMNACCAMH.h"

#define PFFJCPFPPHG_CTOR_OFFSET UNITYSDK_OFFSET(0xD340A10)
#define PFFJCPFPPHG_DINCADBEGGE_OFFSET UNITYSDK_OFFSET(0xD340CA0)

namespace offsets {
struct PFFJCPFPPHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72481u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD340A10u;
    static constexpr ::std::uintptr_t kRva_DINCADBEGGE = 0xD340CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFFJCPFPPHG_TypeDefinitionIndex = 72481u;
#pragma pack(push, 1)
class PFFJCPFPPHG : public ::LCCMNACCAMH {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::LevelPedestrianV2IntersectionAreaInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD340A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::LevelPedestrianV2IntersectionAreaInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFFJCPFPPHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelPedestrianV2IntersectionAreaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFFJCPFPPHG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DINCADBEGGE = ::System::Boolean (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*);
    struct Hook_DINCADBEGGE { static constexpr ::std::uintptr_t rva = 0xD340CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DINCADBEGGE"; using Fn = Fn_DINCADBEGGE; };
    ::System::Boolean DINCADBEGGE(::LAJCPEFEOPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFFJCPFPPHG_DINCADBEGGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFFJCPFPPHG_DINCADBEGGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFFJCPFPPHG) == 0x60, "PFFJCPFPPHG size mismatch");
UNITYSDK_DIAG_POP
