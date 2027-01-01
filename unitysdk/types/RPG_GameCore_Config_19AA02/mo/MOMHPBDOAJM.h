#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MOMHPBDOAJM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2853E0)
#define MOMHPBDOAJM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F285180)

namespace offsets {
struct MOMHPBDOAJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15920u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIFINLKGEAC = 0x10u;
    static constexpr ::std::size_t kField_HBEDCNGOIMI = 0x18u;
    static constexpr ::std::size_t kField_LBJFALJAINI = 0x1Cu;
    static constexpr ::std::size_t kField_IECMJPALEOA = 0x20u;
    static constexpr ::std::size_t kField_OPFOHDKJNJI = 0x24u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2853E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F285180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOMHPBDOAJM_TypeDefinitionIndex = 15920u;
#pragma pack(push, 1)
class MOMHPBDOAJM : public ::Il2CppObject {
public:
    ::System::String* FIFINLKGEAC; // 0x10
    ::System::UInt32 HBEDCNGOIMI; // 0x18
    ::System::UInt32 LBJFALJAINI; // 0x1C
    ::System::UInt32 IECMJPALEOA; // 0x20
    ::System::UInt32 OPFOHDKJNJI; // 0x24
    ::RPG::Client::TextID OENAMINOLLF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2853E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOMHPBDOAJM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOMHPBDOAJM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MOMHPBDOAJM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F285180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MOMHPBDOAJM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOMHPBDOAJM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MOMHPBDOAJM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOMHPBDOAJM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOMHPBDOAJM) == 0x38, "MOMHPBDOAJM size mismatch");
static_assert(offsetof(MOMHPBDOAJM, FIFINLKGEAC) == 0x10, "MOMHPBDOAJM.FIFINLKGEAC offset mismatch");
static_assert(offsetof(MOMHPBDOAJM, HBEDCNGOIMI) == 0x18, "MOMHPBDOAJM.HBEDCNGOIMI offset mismatch");
static_assert(offsetof(MOMHPBDOAJM, LBJFALJAINI) == 0x1C, "MOMHPBDOAJM.LBJFALJAINI offset mismatch");
static_assert(offsetof(MOMHPBDOAJM, IECMJPALEOA) == 0x20, "MOMHPBDOAJM.IECMJPALEOA offset mismatch");
static_assert(offsetof(MOMHPBDOAJM, OPFOHDKJNJI) == 0x24, "MOMHPBDOAJM.OPFOHDKJNJI offset mismatch");
static_assert(offsetof(MOMHPBDOAJM, OENAMINOLLF) == 0x28, "MOMHPBDOAJM.OENAMINOLLF offset mismatch");
UNITYSDK_DIAG_POP
