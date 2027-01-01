#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hg/HGGPGICGHCL.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NBLICBHDAFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F299510)
#define NBLICBHDAFM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2994E0)
#define NBLICBHDAFM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F299520)

namespace offsets {
struct NBLICBHDAFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20886u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHLJGDGMMHK = 0x18u;
    static constexpr ::std::size_t kField_AMEKHLANFKP = 0x20u;
    static constexpr ::std::size_t kField_MMNJODIJPOE = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F299510u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2994E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F299520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBLICBHDAFM_TypeDefinitionIndex = 20886u;
#pragma pack(push, 1)
class NBLICBHDAFM : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* FHLJGDGMMHK; // 0x18
    ::RPG::GameCore::DynamicValueContextScope AMEKHLANFKP; // 0x20
    ::HGGPGICGHCL MMNJODIJPOE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F299510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBLICBHDAFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBLICBHDAFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NBLICBHDAFM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2994E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NBLICBHDAFM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBLICBHDAFM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NBLICBHDAFM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBLICBHDAFM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NBLICBHDAFM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F299520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NBLICBHDAFM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBLICBHDAFM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NBLICBHDAFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBLICBHDAFM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBLICBHDAFM) == 0x28, "NBLICBHDAFM size mismatch");
static_assert(offsetof(NBLICBHDAFM, FHLJGDGMMHK) == 0x18, "NBLICBHDAFM.FHLJGDGMMHK offset mismatch");
static_assert(offsetof(NBLICBHDAFM, AMEKHLANFKP) == 0x20, "NBLICBHDAFM.AMEKHLANFKP offset mismatch");
static_assert(offsetof(NBLICBHDAFM, MMNJODIJPOE) == 0x24, "NBLICBHDAFM.MMNJODIJPOE offset mismatch");
UNITYSDK_DIAG_POP
