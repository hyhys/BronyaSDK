#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pp/PPEffectFilterPriority.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pp/PPEffectFilterPriorityGroup.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FFCMNDPOADN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE3B060)
#define FFCMNDPOADN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE3B010)
#define FFCMNDPOADN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE3B080)

namespace offsets {
struct FFCMNDPOADN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22493u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CDMFNHJGGKF = 0x18u;
    static constexpr ::std::size_t kField_KFLFCJLBCBC = 0x20u;
    static constexpr ::std::size_t kField_OMJNGMHJPBD = 0x24u;
    static constexpr ::std::size_t kField_IIPKCANDFBK = 0x28u;
    static constexpr ::std::size_t kField_JGNDPDFEBBO = 0x2Cu;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x30u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x34u;
    static constexpr ::std::size_t kField_FIKBKDJAFON = 0x38u;
    static constexpr ::std::size_t kField_IOBJFEJFLJP = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE3B060u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE3B010u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE3B080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFCMNDPOADN_TypeDefinitionIndex = 22493u;
#pragma pack(push, 1)
class FFCMNDPOADN : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* CDMFNHJGGKF; // 0x18
    ::System::Single KFLFCJLBCBC; // 0x20
    ::RPG::GameCore::PPEffectFilterPriorityGroup OMJNGMHJPBD; // 0x24
    ::System::Single IIPKCANDFBK; // 0x28
    ::System::Single JGNDPDFEBBO; // 0x2C
    ::System::Single IEHPFADHJFD; // 0x30
    ::RPG::GameCore::PPEffectFilterPriority NALMBOOCCIN; // 0x34
    ::System::Boolean FIKBKDJAFON; // 0x38
    ::System::Boolean IOBJFEJFLJP; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE3B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCMNDPOADN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCMNDPOADN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FFCMNDPOADN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE3B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FFCMNDPOADN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCMNDPOADN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FFCMNDPOADN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCMNDPOADN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FFCMNDPOADN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE3B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FFCMNDPOADN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFCMNDPOADN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FFCMNDPOADN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFCMNDPOADN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFCMNDPOADN) == 0x40, "FFCMNDPOADN size mismatch");
static_assert(offsetof(FFCMNDPOADN, CDMFNHJGGKF) == 0x18, "FFCMNDPOADN.CDMFNHJGGKF offset mismatch");
static_assert(offsetof(FFCMNDPOADN, KFLFCJLBCBC) == 0x20, "FFCMNDPOADN.KFLFCJLBCBC offset mismatch");
static_assert(offsetof(FFCMNDPOADN, OMJNGMHJPBD) == 0x24, "FFCMNDPOADN.OMJNGMHJPBD offset mismatch");
static_assert(offsetof(FFCMNDPOADN, IIPKCANDFBK) == 0x28, "FFCMNDPOADN.IIPKCANDFBK offset mismatch");
static_assert(offsetof(FFCMNDPOADN, JGNDPDFEBBO) == 0x2C, "FFCMNDPOADN.JGNDPDFEBBO offset mismatch");
static_assert(offsetof(FFCMNDPOADN, IEHPFADHJFD) == 0x30, "FFCMNDPOADN.IEHPFADHJFD offset mismatch");
static_assert(offsetof(FFCMNDPOADN, NALMBOOCCIN) == 0x34, "FFCMNDPOADN.NALMBOOCCIN offset mismatch");
static_assert(offsetof(FFCMNDPOADN, FIKBKDJAFON) == 0x38, "FFCMNDPOADN.FIKBKDJAFON offset mismatch");
static_assert(offsetof(FFCMNDPOADN, IOBJFEJFLJP) == 0x39, "FFCMNDPOADN.IOBJFEJFLJP offset mismatch");
UNITYSDK_DIAG_POP
