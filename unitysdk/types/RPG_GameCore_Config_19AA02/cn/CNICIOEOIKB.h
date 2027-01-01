#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define CNICIOEOIKB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD8DC80)
#define CNICIOEOIKB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD8DC50)
#define CNICIOEOIKB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD8DC90)

namespace offsets {
struct CNICIOEOIKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22422u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNMHMECGDAK = 0x18u;
    static constexpr ::std::size_t kField_MOKNCFJICIC = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD8DC80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD8DC50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD8DC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNICIOEOIKB_TypeDefinitionIndex = 22422u;
#pragma pack(push, 1)
class CNICIOEOIKB : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* MNMHMECGDAK; // 0x18
    ::System::Boolean MOKNCFJICIC; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD8DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNICIOEOIKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNICIOEOIKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CNICIOEOIKB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD8DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CNICIOEOIKB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNICIOEOIKB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CNICIOEOIKB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNICIOEOIKB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CNICIOEOIKB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD8DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CNICIOEOIKB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNICIOEOIKB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CNICIOEOIKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNICIOEOIKB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNICIOEOIKB) == 0x28, "CNICIOEOIKB size mismatch");
static_assert(offsetof(CNICIOEOIKB, MNMHMECGDAK) == 0x18, "CNICIOEOIKB.MNMHMECGDAK offset mismatch");
static_assert(offsetof(CNICIOEOIKB, MOKNCFJICIC) == 0x20, "CNICIOEOIKB.MOKNCFJICIC offset mismatch");
UNITYSDK_DIAG_POP
