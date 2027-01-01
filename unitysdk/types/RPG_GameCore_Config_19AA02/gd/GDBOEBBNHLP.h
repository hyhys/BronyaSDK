#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GDBOEBBNHLP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE87590)
#define GDBOEBBNHLP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE87550)
#define GDBOEBBNHLP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE875A0)

namespace offsets {
struct GDBOEBBNHLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23856u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHCBJENOJHJ = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_EMFAHIBNJMP = 0x28u;
    static constexpr ::std::size_t kField_NOEGKGICELO = 0x30u;
    static constexpr ::std::size_t kField_NLIAEJNBEKP = 0x38u;
    static constexpr ::std::size_t kField_OKFAGDPKBJA = 0x39u;
    static constexpr ::std::size_t kField_AMEKHLANFKP = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE87590u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE87550u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE875A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDBOEBBNHLP_TypeDefinitionIndex = 23856u;
#pragma pack(push, 1)
class GDBOEBBNHLP : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* AHCBJENOJHJ; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::System::String* EMFAHIBNJMP; // 0x28
    ::System::String* NOEGKGICELO; // 0x30
    ::System::Boolean NLIAEJNBEKP; // 0x38
    ::System::Boolean OKFAGDPKBJA; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::RPG::GameCore::DynamicValueContextScope AMEKHLANFKP; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE87590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDBOEBBNHLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDBOEBBNHLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GDBOEBBNHLP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE87550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GDBOEBBNHLP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDBOEBBNHLP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GDBOEBBNHLP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDBOEBBNHLP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GDBOEBBNHLP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE875A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GDBOEBBNHLP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDBOEBBNHLP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GDBOEBBNHLP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDBOEBBNHLP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDBOEBBNHLP) == 0x40, "GDBOEBBNHLP size mismatch");
static_assert(offsetof(GDBOEBBNHLP, AHCBJENOJHJ) == 0x18, "GDBOEBBNHLP.AHCBJENOJHJ offset mismatch");
static_assert(offsetof(GDBOEBBNHLP, HILNFHCPEAD) == 0x20, "GDBOEBBNHLP.HILNFHCPEAD offset mismatch");
static_assert(offsetof(GDBOEBBNHLP, EMFAHIBNJMP) == 0x28, "GDBOEBBNHLP.EMFAHIBNJMP offset mismatch");
static_assert(offsetof(GDBOEBBNHLP, NOEGKGICELO) == 0x30, "GDBOEBBNHLP.NOEGKGICELO offset mismatch");
static_assert(offsetof(GDBOEBBNHLP, NLIAEJNBEKP) == 0x38, "GDBOEBBNHLP.NLIAEJNBEKP offset mismatch");
static_assert(offsetof(GDBOEBBNHLP, OKFAGDPKBJA) == 0x39, "GDBOEBBNHLP.OKFAGDPKBJA offset mismatch");
static_assert(offsetof(GDBOEBBNHLP, AMEKHLANFKP) == 0x3C, "GDBOEBBNHLP.AMEKHLANFKP offset mismatch");
UNITYSDK_DIAG_POP
