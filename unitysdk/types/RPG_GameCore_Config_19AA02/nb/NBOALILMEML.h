#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NBOALILMEML_CTOR_OFFSET UNITYSDK_OFFSET(0x1F29A780)
#define NBOALILMEML_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F29A750)
#define NBOALILMEML_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F29A790)

namespace offsets {
struct NBOALILMEML_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21221u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKBMJFBJOFH = 0x18u;
    static constexpr ::std::size_t kField_DLPKOCANCMM = 0x1Cu;
    static constexpr ::std::size_t kField_EKGDOELGLFK = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F29A780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F29A750u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F29A790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBOALILMEML_TypeDefinitionIndex = 21221u;
#pragma pack(push, 1)
class NBOALILMEML : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single CKBMJFBJOFH; // 0x18
    ::System::Boolean DLPKOCANCMM; // 0x1C
    ::System::Boolean EKGDOELGLFK; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F29A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOALILMEML_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOALILMEML_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NBOALILMEML**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F29A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NBOALILMEML** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOALILMEML_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NBOALILMEML**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOALILMEML_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NBOALILMEML*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F29A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NBOALILMEML* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBOALILMEML_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NBOALILMEML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBOALILMEML_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBOALILMEML) == 0x20, "NBOALILMEML size mismatch");
static_assert(offsetof(NBOALILMEML, CKBMJFBJOFH) == 0x18, "NBOALILMEML.CKBMJFBJOFH offset mismatch");
static_assert(offsetof(NBOALILMEML, DLPKOCANCMM) == 0x1C, "NBOALILMEML.DLPKOCANCMM offset mismatch");
static_assert(offsetof(NBOALILMEML, EKGDOELGLFK) == 0x1D, "NBOALILMEML.EKGDOELGLFK offset mismatch");
UNITYSDK_DIAG_POP
