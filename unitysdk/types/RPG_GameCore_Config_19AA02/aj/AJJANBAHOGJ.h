#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComicDessertTalkBubbleType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define AJJANBAHOGJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECE0720)
#define AJJANBAHOGJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECE06F0)
#define AJJANBAHOGJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECE0730)

namespace offsets {
struct AJJANBAHOGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22530u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_DLHPOHJGBGI = 0x20u;
    static constexpr ::std::size_t kField_NMMKDFFHOLL = 0x28u;
    static constexpr ::std::size_t kField_KFEGFMDEHIA = 0x30u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECE0720u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECE06F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECE0730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJJANBAHOGJ_TypeDefinitionIndex = 22530u;
#pragma pack(push, 1)
class AJJANBAHOGJ : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::RPG::GameCore::DynamicString* DLHPOHJGBGI; // 0x20
    ::System::String* NMMKDFFHOLL; // 0x28
    ::RPG::GameCore::ComicDessertTalkBubbleType KFEGFMDEHIA; // 0x30
    ::System::Single IEHPFADHJFD; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECE0720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJANBAHOGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJANBAHOGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AJJANBAHOGJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECE06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AJJANBAHOGJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJANBAHOGJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AJJANBAHOGJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJANBAHOGJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::AJJANBAHOGJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECE0730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AJJANBAHOGJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJANBAHOGJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AJJANBAHOGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJANBAHOGJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJJANBAHOGJ) == 0x38, "AJJANBAHOGJ size mismatch");
static_assert(offsetof(AJJANBAHOGJ, HILNFHCPEAD) == 0x18, "AJJANBAHOGJ.HILNFHCPEAD offset mismatch");
static_assert(offsetof(AJJANBAHOGJ, DLHPOHJGBGI) == 0x20, "AJJANBAHOGJ.DLHPOHJGBGI offset mismatch");
static_assert(offsetof(AJJANBAHOGJ, NMMKDFFHOLL) == 0x28, "AJJANBAHOGJ.NMMKDFFHOLL offset mismatch");
static_assert(offsetof(AJJANBAHOGJ, KFEGFMDEHIA) == 0x30, "AJJANBAHOGJ.KFEGFMDEHIA offset mismatch");
static_assert(offsetof(AJJANBAHOGJ, IEHPFADHJFD) == 0x34, "AJJANBAHOGJ.IEHPFADHJFD offset mismatch");
UNITYSDK_DIAG_POP
