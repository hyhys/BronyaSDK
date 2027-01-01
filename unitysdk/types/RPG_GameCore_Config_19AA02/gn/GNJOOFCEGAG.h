#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseTypeKind.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GNJOOFCEGAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EECB120)
#define GNJOOFCEGAG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EECB0C0)
#define GNJOOFCEGAG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EECB160)

namespace offsets {
struct GNJOOFCEGAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23623u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEONKIFKHLF = 0x18u;
    static constexpr ::std::size_t kField_FHLJGDGMMHK = 0x20u;
    static constexpr ::std::size_t kField_HFOFGODKAMN = 0x28u;
    static constexpr ::std::size_t kField_EIEEPCFDPJD = 0x30u;
    static constexpr ::std::size_t kField_LKLNGCCIMEM = 0x34u;
    static constexpr ::std::size_t kField_AACPFDGGGDE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EECB120u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EECB0C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EECB160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNJOOFCEGAG_TypeDefinitionIndex = 23623u;
#pragma pack(push, 1)
class GNJOOFCEGAG : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* DEONKIFKHLF; // 0x18
    ::System::String* FHLJGDGMMHK; // 0x20
    ::RPG::GameCore::TargetEvaluator* HFOFGODKAMN; // 0x28
    ::RPG::GameCore::AvatarBaseTypeKind EIEEPCFDPJD; // 0x30
    ::RPG::GameCore::AvatarBaseTypeMask LKLNGCCIMEM; // 0x34
    ::System::Boolean AACPFDGGGDE; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EECB120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJOOFCEGAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJOOFCEGAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GNJOOFCEGAG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EECB0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GNJOOFCEGAG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJOOFCEGAG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GNJOOFCEGAG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJOOFCEGAG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GNJOOFCEGAG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EECB160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GNJOOFCEGAG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNJOOFCEGAG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GNJOOFCEGAG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNJOOFCEGAG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNJOOFCEGAG) == 0x40, "GNJOOFCEGAG size mismatch");
static_assert(offsetof(GNJOOFCEGAG, DEONKIFKHLF) == 0x18, "GNJOOFCEGAG.DEONKIFKHLF offset mismatch");
static_assert(offsetof(GNJOOFCEGAG, FHLJGDGMMHK) == 0x20, "GNJOOFCEGAG.FHLJGDGMMHK offset mismatch");
static_assert(offsetof(GNJOOFCEGAG, HFOFGODKAMN) == 0x28, "GNJOOFCEGAG.HFOFGODKAMN offset mismatch");
static_assert(offsetof(GNJOOFCEGAG, EIEEPCFDPJD) == 0x30, "GNJOOFCEGAG.EIEEPCFDPJD offset mismatch");
static_assert(offsetof(GNJOOFCEGAG, LKLNGCCIMEM) == 0x34, "GNJOOFCEGAG.LKLNGCCIMEM offset mismatch");
static_assert(offsetof(GNJOOFCEGAG, AACPFDGGGDE) == 0x38, "GNJOOFCEGAG.AACPFDGGGDE offset mismatch");
UNITYSDK_DIAG_POP
