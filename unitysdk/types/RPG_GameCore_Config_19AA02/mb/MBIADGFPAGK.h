#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MBIADGFPAGK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1C6260)
#define MBIADGFPAGK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1C6230)
#define MBIADGFPAGK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1C6270)

namespace offsets {
struct MBIADGFPAGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24827u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_MMMKMGJLEFP = 0x20u;
    static constexpr ::std::size_t kField_BHKHHEJDHGF = 0x28u;
    static constexpr ::std::size_t kField_JPMFDBJAMNO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1C6260u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1C6230u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1C6270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBIADGFPAGK_TypeDefinitionIndex = 24827u;
#pragma pack(push, 1)
class MBIADGFPAGK : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::RPG::GameCore::DynamicFloat* MMMKMGJLEFP; // 0x20
    ::RPG::GameCore::DynamicFloat* BHKHHEJDHGF; // 0x28
    ::RPG::GameCore::DynamicFloat* JPMFDBJAMNO; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1C6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBIADGFPAGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBIADGFPAGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MBIADGFPAGK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1C6230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MBIADGFPAGK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBIADGFPAGK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MBIADGFPAGK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBIADGFPAGK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MBIADGFPAGK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1C6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MBIADGFPAGK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBIADGFPAGK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MBIADGFPAGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBIADGFPAGK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBIADGFPAGK) == 0x38, "MBIADGFPAGK size mismatch");
static_assert(offsetof(MBIADGFPAGK, HILNFHCPEAD) == 0x18, "MBIADGFPAGK.HILNFHCPEAD offset mismatch");
static_assert(offsetof(MBIADGFPAGK, MMMKMGJLEFP) == 0x20, "MBIADGFPAGK.MMMKMGJLEFP offset mismatch");
static_assert(offsetof(MBIADGFPAGK, BHKHHEJDHGF) == 0x28, "MBIADGFPAGK.BHKHHEJDHGF offset mismatch");
static_assert(offsetof(MBIADGFPAGK, JPMFDBJAMNO) == 0x30, "MBIADGFPAGK.JPMFDBJAMNO offset mismatch");
UNITYSDK_DIAG_POP
