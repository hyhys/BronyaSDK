#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define PGFAJJBCMDK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F386760)
#define PGFAJJBCMDK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F386720)
#define PGFAJJBCMDK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F386770)

namespace offsets {
struct PGFAJJBCMDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24665u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F386760u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F386720u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F386770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGFAJJBCMDK_TypeDefinitionIndex = 24665u;
#pragma pack(push, 1)
class PGFAJJBCMDK : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean MOKNCFJICIC; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F386760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGFAJJBCMDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGFAJJBCMDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PGFAJJBCMDK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F386720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PGFAJJBCMDK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGFAJJBCMDK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PGFAJJBCMDK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGFAJJBCMDK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PGFAJJBCMDK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F386770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PGFAJJBCMDK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGFAJJBCMDK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PGFAJJBCMDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGFAJJBCMDK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGFAJJBCMDK) == 0x20, "PGFAJJBCMDK size mismatch");
static_assert(offsetof(PGFAJJBCMDK, MOKNCFJICIC) == 0x18, "PGFAJJBCMDK.MOKNCFJICIC offset mismatch");
UNITYSDK_DIAG_POP
