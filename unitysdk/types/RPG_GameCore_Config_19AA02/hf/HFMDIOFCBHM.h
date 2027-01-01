#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HFMDIOFCBHM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF03630)
#define HFMDIOFCBHM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF03480)

namespace offsets {
struct HFMDIOFCBHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13509u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEGADPFLPGM = 0x10u;
    static constexpr ::std::size_t kField_AALPICLABCO = 0x18u;
    static constexpr ::std::size_t kField_DPPCACLHEIL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF03630u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF03480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFMDIOFCBHM_TypeDefinitionIndex = 13509u;
#pragma pack(push, 1)
class HFMDIOFCBHM : public ::Il2CppObject {
public:
    ::System::String* CEGADPFLPGM; // 0x10
    ::RPG::GameCore::FixPoint AALPICLABCO; // 0x18
    ::System::UInt32 DPPCACLHEIL; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF03630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFMDIOFCBHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFMDIOFCBHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HFMDIOFCBHM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF03480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HFMDIOFCBHM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFMDIOFCBHM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HFMDIOFCBHM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFMDIOFCBHM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFMDIOFCBHM) == 0x28, "HFMDIOFCBHM size mismatch");
static_assert(offsetof(HFMDIOFCBHM, CEGADPFLPGM) == 0x10, "HFMDIOFCBHM.CEGADPFLPGM offset mismatch");
static_assert(offsetof(HFMDIOFCBHM, AALPICLABCO) == 0x18, "HFMDIOFCBHM.AALPICLABCO offset mismatch");
static_assert(offsetof(HFMDIOFCBHM, DPPCACLHEIL) == 0x20, "HFMDIOFCBHM.DPPCACLHEIL offset mismatch");
UNITYSDK_DIAG_POP
