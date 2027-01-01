#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define OIJHPIIBMGK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F322D30)
#define OIJHPIIBMGK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F322CF0)
#define OIJHPIIBMGK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F322E40)

namespace offsets {
struct OIJHPIIBMGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25243u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCDCCHJIBFO = 0x18u;
    static constexpr ::std::size_t kField_BLJPBPBEKJA = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_IKNEMCOPFIN = 0x30u;
    static constexpr ::std::size_t kField_EKNOCCGMJOF = 0x38u;
    static constexpr ::std::size_t kField_FFJMDIPNLII = 0x40u;
    static constexpr ::std::size_t kField_HIEKAJADECM = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F322D30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F322CF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F322E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIJHPIIBMGK_TypeDefinitionIndex = 25243u;
#pragma pack(push, 1)
class OIJHPIIBMGK : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* NCDCCHJIBFO; // 0x18
    ::RPG::GameCore::DynamicFloat* BLJPBPBEKJA; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
    ::RPG::GameCore::DynamicFloat* IKNEMCOPFIN; // 0x30
    ::RPG::GameCore::TargetEvaluator* EKNOCCGMJOF; // 0x38
    ::System::Boolean FFJMDIPNLII; // 0x40
    ::System::Boolean HIEKAJADECM; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F322D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJHPIIBMGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJHPIIBMGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OIJHPIIBMGK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F322CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OIJHPIIBMGK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJHPIIBMGK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OIJHPIIBMGK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJHPIIBMGK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OIJHPIIBMGK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F322E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OIJHPIIBMGK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIJHPIIBMGK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OIJHPIIBMGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIJHPIIBMGK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIJHPIIBMGK) == 0x48, "OIJHPIIBMGK size mismatch");
static_assert(offsetof(OIJHPIIBMGK, NCDCCHJIBFO) == 0x18, "OIJHPIIBMGK.NCDCCHJIBFO offset mismatch");
static_assert(offsetof(OIJHPIIBMGK, BLJPBPBEKJA) == 0x20, "OIJHPIIBMGK.BLJPBPBEKJA offset mismatch");
static_assert(offsetof(OIJHPIIBMGK, HILNFHCPEAD) == 0x28, "OIJHPIIBMGK.HILNFHCPEAD offset mismatch");
static_assert(offsetof(OIJHPIIBMGK, IKNEMCOPFIN) == 0x30, "OIJHPIIBMGK.IKNEMCOPFIN offset mismatch");
static_assert(offsetof(OIJHPIIBMGK, EKNOCCGMJOF) == 0x38, "OIJHPIIBMGK.EKNOCCGMJOF offset mismatch");
static_assert(offsetof(OIJHPIIBMGK, FFJMDIPNLII) == 0x40, "OIJHPIIBMGK.FFJMDIPNLII offset mismatch");
static_assert(offsetof(OIJHPIIBMGK, HIEKAJADECM) == 0x41, "OIJHPIIBMGK.HIEKAJADECM offset mismatch");
UNITYSDK_DIAG_POP
