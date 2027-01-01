#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MCIJBGCGKIJ_FKIHEOAFGLE_OFFSET UNITYSDK_OFFSET(0x1F1D0A80)
#define MCIJBGCGKIJ_NLDJECBDCOL_OFFSET UNITYSDK_OFFSET(0x1F1D0AE0)

namespace offsets {
struct MCIJBGCGKIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11143u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FKIHEOAFGLE = 0x1F1D0A80u;
    static constexpr ::std::uintptr_t kRva_NLDJECBDCOL = 0x1F1D0AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCIJBGCGKIJ_TypeDefinitionIndex = 11143u;
#pragma pack(push, 1)
class MCIJBGCGKIJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FKIHEOAFGLE = ::System::Boolean (*)(::RPG::GameCore::DynamicFloat*, const ::MethodInfo*);
    struct Hook_FKIHEOAFGLE { static constexpr ::std::uintptr_t rva = 0x1F1D0A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKIHEOAFGLE"; using Fn = Fn_FKIHEOAFGLE; };
    static ::System::Boolean FKIHEOAFGLE(::RPG::GameCore::DynamicFloat* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCIJBGCGKIJ_FKIHEOAFGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::DynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCIJBGCGKIJ_FKIHEOAFGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NLDJECBDCOL = ::System::Void (*)(::RPG::GameCore::FixPoint*, ::RPG::GameCore::PropertyAdsorptionConfig*, const ::MethodInfo*);
    struct Hook_NLDJECBDCOL { static constexpr ::std::uintptr_t rva = 0x1F1D0AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDJECBDCOL"; using Fn = Fn_NLDJECBDCOL; };
    static ::System::Void NLDJECBDCOL(::RPG::GameCore::FixPoint* a1, ::RPG::GameCore::PropertyAdsorptionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCIJBGCGKIJ_NLDJECBDCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::FixPoint*, ::RPG::GameCore::PropertyAdsorptionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCIJBGCGKIJ_NLDJECBDCOL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCIJBGCGKIJ) == 0x10, "MCIJBGCGKIJ size mismatch");
UNITYSDK_DIAG_POP
