#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateClazzType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MCMGOPIDDMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1D1630)
#define MCMGOPIDDMJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1D1310)

namespace offsets {
struct MCMGOPIDDMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11912u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOGDKNENKMB = 0x10u;
    static constexpr ::std::size_t kField_FLLGGNAPJOI = 0x18u;
    static constexpr ::std::size_t kField_KILFKBDMJGI = 0x20u;
    static constexpr ::std::size_t kField_DOBKKDIECDO = 0x28u;
    static constexpr ::std::size_t kField_BKKAOIBLCJG = 0x2Cu;
    static constexpr ::std::size_t kField_KJKMDFEJIJJ = 0x30u;
    static constexpr ::std::size_t kField_EMFGEFNHOIB = 0x34u;
    static constexpr ::std::size_t kField_PMGABBELKNG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1D1630u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1D1310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCMGOPIDDMJ_TypeDefinitionIndex = 11912u;
#pragma pack(push, 1)
class MCMGOPIDDMJ : public ::Il2CppObject {
public:
    ::System::String* HOGDKNENKMB; // 0x10
    ::System::String* FLLGGNAPJOI; // 0x18
    ::System::String* KILFKBDMJGI; // 0x20
    ::System::UInt32 DOBKKDIECDO; // 0x28
    ::RPG::GameCore::FateClazzType BKKAOIBLCJG; // 0x2C
    ::System::UInt32 KJKMDFEJIJJ; // 0x30
    ::System::UInt32 EMFGEFNHOIB; // 0x34
    ::RPG::Client::TextID PMGABBELKNG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1D1630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMGOPIDDMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMGOPIDDMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MCMGOPIDDMJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1D1310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MCMGOPIDDMJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCMGOPIDDMJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MCMGOPIDDMJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCMGOPIDDMJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCMGOPIDDMJ) == 0x48, "MCMGOPIDDMJ size mismatch");
static_assert(offsetof(MCMGOPIDDMJ, HOGDKNENKMB) == 0x10, "MCMGOPIDDMJ.HOGDKNENKMB offset mismatch");
static_assert(offsetof(MCMGOPIDDMJ, FLLGGNAPJOI) == 0x18, "MCMGOPIDDMJ.FLLGGNAPJOI offset mismatch");
static_assert(offsetof(MCMGOPIDDMJ, KILFKBDMJGI) == 0x20, "MCMGOPIDDMJ.KILFKBDMJGI offset mismatch");
static_assert(offsetof(MCMGOPIDDMJ, DOBKKDIECDO) == 0x28, "MCMGOPIDDMJ.DOBKKDIECDO offset mismatch");
static_assert(offsetof(MCMGOPIDDMJ, BKKAOIBLCJG) == 0x2C, "MCMGOPIDDMJ.BKKAOIBLCJG offset mismatch");
static_assert(offsetof(MCMGOPIDDMJ, KJKMDFEJIJJ) == 0x30, "MCMGOPIDDMJ.KJKMDFEJIJJ offset mismatch");
static_assert(offsetof(MCMGOPIDDMJ, EMFGEFNHOIB) == 0x34, "MCMGOPIDDMJ.EMFGEFNHOIB offset mismatch");
static_assert(offsetof(MCMGOPIDDMJ, PMGABBELKNG) == 0x38, "MCMGOPIDDMJ.PMGABBELKNG offset mismatch");
UNITYSDK_DIAG_POP
