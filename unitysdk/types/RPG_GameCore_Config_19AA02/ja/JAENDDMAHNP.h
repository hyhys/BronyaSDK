#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/eo/EOCNNALBNJD.h"

#define JAENDDMAHNP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EFA50C0)
#define JAENDDMAHNP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EFA4F00)

namespace offsets {
struct JAENDDMAHNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14922u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACJDHMPPCCI = 0x10u;
    static constexpr ::std::size_t kField_CMNOEFFFNPE = 0x18u;
    static constexpr ::std::size_t kField_PBLDLDIEFNC = 0x1Cu;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EFA50C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EFA4F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAENDDMAHNP_TypeDefinitionIndex = 14922u;
#pragma pack(push, 1)
class JAENDDMAHNP : public ::Il2CppObject {
public:
    ::System::String* ACJDHMPPCCI; // 0x10
    ::System::UInt32 CMNOEFFFNPE; // 0x18
    ::System::UInt32 PBLDLDIEFNC; // 0x1C
    ::EOCNNALBNJD GMPGDEINODK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EFA50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAENDDMAHNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAENDDMAHNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JAENDDMAHNP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EFA4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JAENDDMAHNP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAENDDMAHNP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JAENDDMAHNP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAENDDMAHNP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAENDDMAHNP) == 0x28, "JAENDDMAHNP size mismatch");
static_assert(offsetof(JAENDDMAHNP, ACJDHMPPCCI) == 0x10, "JAENDDMAHNP.ACJDHMPPCCI offset mismatch");
static_assert(offsetof(JAENDDMAHNP, CMNOEFFFNPE) == 0x18, "JAENDDMAHNP.CMNOEFFFNPE offset mismatch");
static_assert(offsetof(JAENDDMAHNP, PBLDLDIEFNC) == 0x1C, "JAENDDMAHNP.PBLDLDIEFNC offset mismatch");
static_assert(offsetof(JAENDDMAHNP, GMPGDEINODK) == 0x20, "JAENDDMAHNP.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
