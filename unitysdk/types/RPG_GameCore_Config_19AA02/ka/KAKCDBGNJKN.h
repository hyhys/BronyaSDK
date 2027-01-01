#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bn/BNCHFPFHIJL.h"

#define KAKCDBGNJKN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0DB040)
#define KAKCDBGNJKN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0DAD20)
#define KAKCDBGNJKN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0DAF70)

namespace offsets {
struct KAKCDBGNJKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24422u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIBLNHPLJIG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0DB040u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0DAD20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0DAF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAKCDBGNJKN_TypeDefinitionIndex = 24422u;
#pragma pack(push, 1)
class KAKCDBGNJKN : public ::BNCHFPFHIJL {
public:
    ::PEMAHMMMPIF* EIBLNHPLJIG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0DB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKCDBGNJKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKCDBGNJKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KAKCDBGNJKN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0DAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KAKCDBGNJKN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKCDBGNJKN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KAKCDBGNJKN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKCDBGNJKN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KAKCDBGNJKN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0DAF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KAKCDBGNJKN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAKCDBGNJKN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KAKCDBGNJKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAKCDBGNJKN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAKCDBGNJKN) == 0x20, "KAKCDBGNJKN size mismatch");
static_assert(offsetof(KAKCDBGNJKN, EIBLNHPLJIG) == 0x18, "KAKCDBGNJKN.EIBLNHPLJIG offset mismatch");
UNITYSDK_DIAG_POP
