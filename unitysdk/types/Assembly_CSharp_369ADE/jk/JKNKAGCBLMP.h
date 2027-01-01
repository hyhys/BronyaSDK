#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JKNKAGCBLMP_CTOR_OFFSET UNITYSDK_OFFSET(0xC13F160)
#define JKNKAGCBLMP_LNGKNPJIOML_OFFSET UNITYSDK_OFFSET(0xC13EDD0)
#define JKNKAGCBLMP_PLBPDOJAGKM_OFFSET UNITYSDK_OFFSET(0xC13EF90)
#define JKNKAGCBLMP_ELGEINNEFDP_OFFSET UNITYSDK_OFFSET(0xC13F060)

namespace offsets {
struct JKNKAGCBLMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75297u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BMMBDPIHHON = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC13F160u;
    static constexpr ::std::uintptr_t kRva_LNGKNPJIOML = 0xC13EDD0u;
    static constexpr ::std::uintptr_t kRva_PLBPDOJAGKM = 0xC13EF90u;
    static constexpr ::std::uintptr_t kRva_ELGEINNEFDP = 0xC13F060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKNKAGCBLMP_TypeDefinitionIndex = 75297u;
#pragma pack(push, 1)
class JKNKAGCBLMP : public ::Il2CppObject {
public:
    ::Il2CppList<::FFKDIBNNCDA>* BMMBDPIHHON; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC13F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNKAGCBLMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNKAGCBLMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNGKNPJIOML = ::System::Void (*)(void*, ::Il2CppList<::NBHCDAEKHGJ*>*, const ::MethodInfo*);
    struct Hook_LNGKNPJIOML { static constexpr ::std::uintptr_t rva = 0xC13EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNGKNPJIOML"; using Fn = Fn_LNGKNPJIOML; };
    ::System::Void LNGKNPJIOML(::Il2CppList<::NBHCDAEKHGJ*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNKAGCBLMP_LNGKNPJIOML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NBHCDAEKHGJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNKAGCBLMP_LNGKNPJIOML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLBPDOJAGKM = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_PLBPDOJAGKM { static constexpr ::std::uintptr_t rva = 0xC13EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLBPDOJAGKM"; using Fn = Fn_PLBPDOJAGKM; };
    ::RPG::GameCore::FixPoint PLBPDOJAGKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNKAGCBLMP_PLBPDOJAGKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNKAGCBLMP_PLBPDOJAGKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ELGEINNEFDP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_ELGEINNEFDP { static constexpr ::std::uintptr_t rva = 0xC13F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELGEINNEFDP"; using Fn = Fn_ELGEINNEFDP; };
    ::RPG::GameCore::FixPoint ELGEINNEFDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNKAGCBLMP_ELGEINNEFDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNKAGCBLMP_ELGEINNEFDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKNKAGCBLMP) == 0x18, "JKNKAGCBLMP size mismatch");
static_assert(offsetof(JKNKAGCBLMP, BMMBDPIHHON) == 0x10, "JKNKAGCBLMP.BMMBDPIHHON offset mismatch");
UNITYSDK_DIAG_POP
