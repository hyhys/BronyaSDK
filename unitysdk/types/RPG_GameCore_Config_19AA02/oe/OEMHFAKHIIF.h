#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define OEMHFAKHIIF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2FFA00)
#define OEMHFAKHIIF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2FF9C0)
#define OEMHFAKHIIF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2FFA10)

namespace offsets {
struct OEMHFAKHIIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20923u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAJHCEKHNBH = 0x18u;
    static constexpr ::std::size_t kField_AGFMMBCEPAO = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2FFA00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2FF9C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2FFA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEMHFAKHIIF_TypeDefinitionIndex = 20923u;
#pragma pack(push, 1)
class OEMHFAKHIIF : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single DAJHCEKHNBH; // 0x18
    ::System::Int32 AGFMMBCEPAO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2FFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMHFAKHIIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMHFAKHIIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OEMHFAKHIIF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2FF9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OEMHFAKHIIF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMHFAKHIIF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OEMHFAKHIIF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMHFAKHIIF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OEMHFAKHIIF*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2FFA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OEMHFAKHIIF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEMHFAKHIIF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OEMHFAKHIIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEMHFAKHIIF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEMHFAKHIIF) == 0x20, "OEMHFAKHIIF size mismatch");
static_assert(offsetof(OEMHFAKHIIF, DAJHCEKHNBH) == 0x18, "OEMHFAKHIIF.DAJHCEKHNBH offset mismatch");
static_assert(offsetof(OEMHFAKHIIF, AGFMMBCEPAO) == 0x1C, "OEMHFAKHIIF.AGFMMBCEPAO offset mismatch");
UNITYSDK_DIAG_POP
