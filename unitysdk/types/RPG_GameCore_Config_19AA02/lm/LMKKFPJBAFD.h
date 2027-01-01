#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LMKKFPJBAFD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1A4470)
#define LMKKFPJBAFD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1A4440)
#define LMKKFPJBAFD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1A4480)

namespace offsets {
struct LMKKFPJBAFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24469u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_IMKHIDEBGEB = 0x20u;
    static constexpr ::std::size_t kField_FNCNMCEOALF = 0x28u;
    static constexpr ::std::size_t kField_NFMKOFNEKLA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1A4470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1A4440u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1A4480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMKKFPJBAFD_TypeDefinitionIndex = 24469u;
#pragma pack(push, 1)
class LMKKFPJBAFD : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::RPG::GameCore::DynamicFloat* IMKHIDEBGEB; // 0x20
    ::RPG::GameCore::DynamicFloat* FNCNMCEOALF; // 0x28
    ::RPG::GameCore::TargetEvaluator* NFMKOFNEKLA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1A4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKKFPJBAFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKKFPJBAFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LMKKFPJBAFD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1A4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LMKKFPJBAFD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKKFPJBAFD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LMKKFPJBAFD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKKFPJBAFD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LMKKFPJBAFD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1A4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LMKKFPJBAFD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMKKFPJBAFD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LMKKFPJBAFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMKKFPJBAFD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMKKFPJBAFD) == 0x38, "LMKKFPJBAFD size mismatch");
static_assert(offsetof(LMKKFPJBAFD, HILNFHCPEAD) == 0x18, "LMKKFPJBAFD.HILNFHCPEAD offset mismatch");
static_assert(offsetof(LMKKFPJBAFD, IMKHIDEBGEB) == 0x20, "LMKKFPJBAFD.IMKHIDEBGEB offset mismatch");
static_assert(offsetof(LMKKFPJBAFD, FNCNMCEOALF) == 0x28, "LMKKFPJBAFD.FNCNMCEOALF offset mismatch");
static_assert(offsetof(LMKKFPJBAFD, NFMKOFNEKLA) == 0x30, "LMKKFPJBAFD.NFMKOFNEKLA offset mismatch");
UNITYSDK_DIAG_POP
