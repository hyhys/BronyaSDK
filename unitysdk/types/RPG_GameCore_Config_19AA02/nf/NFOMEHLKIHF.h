#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NFOMEHLKIHF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2AE890)
#define NFOMEHLKIHF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2AE860)
#define NFOMEHLKIHF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2AE8A0)

namespace offsets {
struct NFOMEHLKIHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10614u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICJFBLNANEP = 0x18u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2AE890u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2AE860u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2AE8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFOMEHLKIHF_TypeDefinitionIndex = 10614u;
#pragma pack(push, 1)
class NFOMEHLKIHF : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 ICJFBLNANEP; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::FixPoint IEHPFADHJFD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2AE890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFOMEHLKIHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFOMEHLKIHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NFOMEHLKIHF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2AE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NFOMEHLKIHF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFOMEHLKIHF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NFOMEHLKIHF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFOMEHLKIHF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NFOMEHLKIHF*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2AE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NFOMEHLKIHF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFOMEHLKIHF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NFOMEHLKIHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFOMEHLKIHF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFOMEHLKIHF) == 0x28, "NFOMEHLKIHF size mismatch");
static_assert(offsetof(NFOMEHLKIHF, ICJFBLNANEP) == 0x18, "NFOMEHLKIHF.ICJFBLNANEP offset mismatch");
static_assert(offsetof(NFOMEHLKIHF, IEHPFADHJFD) == 0x20, "NFOMEHLKIHF.IEHPFADHJFD offset mismatch");
UNITYSDK_DIAG_POP
