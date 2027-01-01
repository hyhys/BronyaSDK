#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIMICNMKBBF_EFMKONMGMNA_OFFSET UNITYSDK_OFFSET(0x1E44F140)
#define HIMICNMKBBF_GOEAPGOAIEB_OFFSET UNITYSDK_OFFSET(0x1E44F190)
#define HIMICNMKBBF_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0x1E44F400)

namespace offsets {
struct HIMICNMKBBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43148u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EFMKONMGMNA = 0x1E44F140u;
    static constexpr ::std::uintptr_t kRva_GOEAPGOAIEB = 0x1E44F190u;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0x1E44F400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIMICNMKBBF_TypeDefinitionIndex = 43148u;
#pragma pack(push, 1)
class HIMICNMKBBF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EFMKONMGMNA = ::FDJHLKGICBK* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_EFMKONMGMNA { static constexpr ::std::uintptr_t rva = 0x1E44F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFMKONMGMNA"; using Fn = Fn_EFMKONMGMNA; };
    static ::FDJHLKGICBK* EFMKONMGMNA(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIMICNMKBBF_EFMKONMGMNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDJHLKGICBK* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIMICNMKBBF_EFMKONMGMNA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GOEAPGOAIEB = ::BCBCMKOOEJC* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GOEAPGOAIEB { static constexpr ::std::uintptr_t rva = 0x1E44F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOEAPGOAIEB"; using Fn = Fn_GOEAPGOAIEB; };
    static ::BCBCMKOOEJC* GOEAPGOAIEB(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIMICNMKBBF_GOEAPGOAIEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCBCMKOOEJC* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIMICNMKBBF_GOEAPGOAIEB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OHCJOIANPFG = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0x1E44F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    static ::System::Void OHCJOIANPFG(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIMICNMKBBF_OHCJOIANPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIMICNMKBBF_OHCJOIANPFG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIMICNMKBBF) == 0x10, "HIMICNMKBBF size mismatch");
UNITYSDK_DIAG_POP
