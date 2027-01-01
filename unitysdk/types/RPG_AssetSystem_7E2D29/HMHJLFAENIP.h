#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMHJLFAENIP_EFMKONMGMNA_OFFSET UNITYSDK_OFFSET(0x1E450CA0)
#define HMHJLFAENIP_GFAPPHIMDKG_OFFSET UNITYSDK_OFFSET(0x1E4516B0)
#define HMHJLFAENIP_CHBAHPLHDMD_OFFSET UNITYSDK_OFFSET(0x1E4517A0)
#define HMHJLFAENIP_IFCIIIDCNIH_OFFSET UNITYSDK_OFFSET(0x1E451890)
#define HMHJLFAENIP_KPIHIPNOONP_OFFSET UNITYSDK_OFFSET(0x1E4518E0)
#define HMHJLFAENIP_CCKBBADDOLJ_OFFSET UNITYSDK_OFFSET(0x1E450D50)
#define HMHJLFAENIP_GOFFPFCFOAC_OFFSET UNITYSDK_OFFSET(0x1E451380)

namespace offsets {
struct HMHJLFAENIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43094u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EFMKONMGMNA = 0x1E450CA0u;
    static constexpr ::std::uintptr_t kRva_GFAPPHIMDKG = 0x1E4516B0u;
    static constexpr ::std::uintptr_t kRva_CHBAHPLHDMD = 0x1E4517A0u;
    static constexpr ::std::uintptr_t kRva_IFCIIIDCNIH = 0x1E451890u;
    static constexpr ::std::uintptr_t kRva_KPIHIPNOONP = 0x1E4518E0u;
    static constexpr ::std::uintptr_t kRva_CCKBBADDOLJ = 0x1E450D50u;
    static constexpr ::std::uintptr_t kRva_GOFFPFCFOAC = 0x1E451380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMHJLFAENIP_TypeDefinitionIndex = 43094u;
#pragma pack(push, 1)
class HMHJLFAENIP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EFMKONMGMNA = ::HPCHMNEMDIF* (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EFMKONMGMNA { static constexpr ::std::uintptr_t rva = 0x1E450CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFMKONMGMNA"; using Fn = Fn_EFMKONMGMNA; };
    static ::HPCHMNEMDIF* EFMKONMGMNA(::System::String* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHJLFAENIP_EFMKONMGMNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPCHMNEMDIF* (*)(::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHJLFAENIP_EFMKONMGMNA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GFAPPHIMDKG = ::HPCHMNEMDIF* (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GFAPPHIMDKG { static constexpr ::std::uintptr_t rva = 0x1E4516B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFAPPHIMDKG"; using Fn = Fn_GFAPPHIMDKG; };
    static ::HPCHMNEMDIF* GFAPPHIMDKG(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHJLFAENIP_GFAPPHIMDKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPCHMNEMDIF* (*)(::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHJLFAENIP_GFAPPHIMDKG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CHBAHPLHDMD = ::HPCHMNEMDIF* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CHBAHPLHDMD { static constexpr ::std::uintptr_t rva = 0x1E4517A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHBAHPLHDMD"; using Fn = Fn_CHBAHPLHDMD; };
    static ::HPCHMNEMDIF* CHBAHPLHDMD(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHJLFAENIP_CHBAHPLHDMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPCHMNEMDIF* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHJLFAENIP_CHBAHPLHDMD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IFCIIIDCNIH = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IFCIIIDCNIH { static constexpr ::std::uintptr_t rva = 0x1E451890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFCIIIDCNIH"; using Fn = Fn_IFCIIIDCNIH; };
    static ::System::Void IFCIIIDCNIH(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHJLFAENIP_IFCIIIDCNIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHJLFAENIP_IFCIIIDCNIH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KPIHIPNOONP = ::System::Boolean (*)(::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_KPIHIPNOONP { static constexpr ::std::uintptr_t rva = 0x1E4518E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPIHIPNOONP"; using Fn = Fn_KPIHIPNOONP; };
    static ::System::Boolean KPIHIPNOONP(::System::String* a1, ::Il2CppObject* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHJLFAENIP_KPIHIPNOONP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHJLFAENIP_KPIHIPNOONP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CCKBBADDOLJ = ::HPCHMNEMDIF* (*)(::System::String*, ::BIJCAGLKGCO__eFileLoaderPosType, const ::MethodInfo*);
    struct Hook_CCKBBADDOLJ { static constexpr ::std::uintptr_t rva = 0x1E450D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCKBBADDOLJ"; using Fn = Fn_CCKBBADDOLJ; };
    static ::HPCHMNEMDIF* CCKBBADDOLJ(::System::String* a1, ::BIJCAGLKGCO__eFileLoaderPosType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHJLFAENIP_CCKBBADDOLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPCHMNEMDIF* (*)(::System::String*, ::BIJCAGLKGCO__eFileLoaderPosType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHJLFAENIP_CCKBBADDOLJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GOFFPFCFOAC = ::HPCHMNEMDIF* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GOFFPFCFOAC { static constexpr ::std::uintptr_t rva = 0x1E451380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOFFPFCFOAC"; using Fn = Fn_GOFFPFCFOAC; };
    static ::HPCHMNEMDIF* GOFFPFCFOAC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHJLFAENIP_GOFFPFCFOAC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPCHMNEMDIF* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHJLFAENIP_GOFFPFCFOAC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMHJLFAENIP) == 0x10, "HMHJLFAENIP size mismatch");
UNITYSDK_DIAG_POP
