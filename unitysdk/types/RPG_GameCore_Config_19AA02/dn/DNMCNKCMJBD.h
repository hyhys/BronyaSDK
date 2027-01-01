#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DNMCNKCMJBD_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED95610)
#define DNMCNKCMJBD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED955E0)
#define DNMCNKCMJBD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED95620)

namespace offsets {
struct DNMCNKCMJBD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24828u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFEANGGPLGP = 0x18u;
    static constexpr ::std::size_t kField_NHMCBAJHOLP = 0x20u;
    static constexpr ::std::size_t kField_FHLJGDGMMHK = 0x28u;
    static constexpr ::std::size_t kField_DPJIJDKJFJL = 0x30u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x38u;
    static constexpr ::std::size_t kField_AMEKHLANFKP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED95610u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED955E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED95620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNMCNKCMJBD_TypeDefinitionIndex = 24828u;
#pragma pack(push, 1)
class DNMCNKCMJBD : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* KFEANGGPLGP; // 0x18
    ::System::String* NHMCBAJHOLP; // 0x20
    ::System::String* FHLJGDGMMHK; // 0x28
    ::System::String* DPJIJDKJFJL; // 0x30
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x38
    ::RPG::GameCore::DynamicValueContextScope AMEKHLANFKP; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED95610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMCNKCMJBD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMCNKCMJBD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DNMCNKCMJBD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED955E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DNMCNKCMJBD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMCNKCMJBD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DNMCNKCMJBD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMCNKCMJBD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DNMCNKCMJBD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED95620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DNMCNKCMJBD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMCNKCMJBD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DNMCNKCMJBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMCNKCMJBD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNMCNKCMJBD) == 0x48, "DNMCNKCMJBD size mismatch");
static_assert(offsetof(DNMCNKCMJBD, KFEANGGPLGP) == 0x18, "DNMCNKCMJBD.KFEANGGPLGP offset mismatch");
static_assert(offsetof(DNMCNKCMJBD, NHMCBAJHOLP) == 0x20, "DNMCNKCMJBD.NHMCBAJHOLP offset mismatch");
static_assert(offsetof(DNMCNKCMJBD, FHLJGDGMMHK) == 0x28, "DNMCNKCMJBD.FHLJGDGMMHK offset mismatch");
static_assert(offsetof(DNMCNKCMJBD, DPJIJDKJFJL) == 0x30, "DNMCNKCMJBD.DPJIJDKJFJL offset mismatch");
static_assert(offsetof(DNMCNKCMJBD, HILNFHCPEAD) == 0x38, "DNMCNKCMJBD.HILNFHCPEAD offset mismatch");
static_assert(offsetof(DNMCNKCMJBD, AMEKHLANFKP) == 0x40, "DNMCNKCMJBD.AMEKHLANFKP offset mismatch");
UNITYSDK_DIAG_POP
