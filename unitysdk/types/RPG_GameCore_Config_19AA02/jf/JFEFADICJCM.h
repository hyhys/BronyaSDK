#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define JFEFADICJCM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F09DC30)
#define JFEFADICJCM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F09DC00)
#define JFEFADICJCM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F09DC40)

namespace offsets {
struct JFEFADICJCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22424u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOLBCGBEBPG = 0x18u;
    static constexpr ::std::size_t kField_MNMHMECGDAK = 0x20u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F09DC30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F09DC00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F09DC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFEFADICJCM_TypeDefinitionIndex = 22424u;
#pragma pack(push, 1)
class JFEFADICJCM : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::String*>* BOLBCGBEBPG; // 0x18
    ::RPG::GameCore::DynamicString* MNMHMECGDAK; // 0x20
    ::System::Boolean MOKNCFJICIC; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F09DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFEFADICJCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFEFADICJCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JFEFADICJCM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F09DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JFEFADICJCM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFEFADICJCM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JFEFADICJCM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFEFADICJCM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JFEFADICJCM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F09DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JFEFADICJCM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFEFADICJCM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JFEFADICJCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFEFADICJCM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFEFADICJCM) == 0x30, "JFEFADICJCM size mismatch");
static_assert(offsetof(JFEFADICJCM, BOLBCGBEBPG) == 0x18, "JFEFADICJCM.BOLBCGBEBPG offset mismatch");
static_assert(offsetof(JFEFADICJCM, MNMHMECGDAK) == 0x20, "JFEFADICJCM.MNMHMECGDAK offset mismatch");
static_assert(offsetof(JFEFADICJCM, MOKNCFJICIC) == 0x28, "JFEFADICJCM.MOKNCFJICIC offset mismatch");
UNITYSDK_DIAG_POP
