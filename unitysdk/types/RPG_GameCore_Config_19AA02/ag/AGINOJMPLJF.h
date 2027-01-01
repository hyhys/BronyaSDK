#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpecialStateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define AGINOJMPLJF_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECD0410)
#define AGINOJMPLJF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECD03B0)
#define AGINOJMPLJF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECD0450)

namespace offsets {
struct AGINOJMPLJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21173u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_OFJJBPMHEJD = 0x20u;
    static constexpr ::std::size_t kField_CMBLAFNGAOB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECD0410u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECD03B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECD0450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGINOJMPLJF_TypeDefinitionIndex = 21173u;
#pragma pack(push, 1)
class AGINOJMPLJF : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OFJJBPMHEJD; // 0x20
    ::RPG::GameCore::SpecialStateType CMBLAFNGAOB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECD0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGINOJMPLJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGINOJMPLJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AGINOJMPLJF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECD03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AGINOJMPLJF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGINOJMPLJF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AGINOJMPLJF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGINOJMPLJF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::AGINOJMPLJF*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECD0450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AGINOJMPLJF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGINOJMPLJF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AGINOJMPLJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGINOJMPLJF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGINOJMPLJF) == 0x30, "AGINOJMPLJF size mismatch");
static_assert(offsetof(AGINOJMPLJF, HILNFHCPEAD) == 0x18, "AGINOJMPLJF.HILNFHCPEAD offset mismatch");
static_assert(offsetof(AGINOJMPLJF, OFJJBPMHEJD) == 0x20, "AGINOJMPLJF.OFJJBPMHEJD offset mismatch");
static_assert(offsetof(AGINOJMPLJF, CMBLAFNGAOB) == 0x28, "AGINOJMPLJF.CMBLAFNGAOB offset mismatch");
UNITYSDK_DIAG_POP
