#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NPLNOOJIGOP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2E2E00)
#define NPLNOOJIGOP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2E2DD0)
#define NPLNOOJIGOP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2E2E10)

namespace offsets {
struct NPLNOOJIGOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20841u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEBKPBMKMKH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2E2E00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2E2DD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2E2E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPLNOOJIGOP_TypeDefinitionIndex = 20841u;
#pragma pack(push, 1)
class NPLNOOJIGOP : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean FEBKPBMKMKH; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2E2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPLNOOJIGOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPLNOOJIGOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NPLNOOJIGOP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2E2DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NPLNOOJIGOP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPLNOOJIGOP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NPLNOOJIGOP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPLNOOJIGOP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NPLNOOJIGOP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2E2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NPLNOOJIGOP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPLNOOJIGOP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NPLNOOJIGOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPLNOOJIGOP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPLNOOJIGOP) == 0x20, "NPLNOOJIGOP size mismatch");
static_assert(offsetof(NPLNOOJIGOP, FEBKPBMKMKH) == 0x18, "NPLNOOJIGOP.FEBKPBMKMKH offset mismatch");
UNITYSDK_DIAG_POP
