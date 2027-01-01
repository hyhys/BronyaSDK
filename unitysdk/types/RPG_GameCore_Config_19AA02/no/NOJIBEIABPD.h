#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NOJIBEIABPD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2DD740)
#define NOJIBEIABPD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2DD710)
#define NOJIBEIABPD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2DD750)

namespace offsets {
struct NOJIBEIABPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22519u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2DD740u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2DD710u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2DD750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOJIBEIABPD_TypeDefinitionIndex = 22519u;
#pragma pack(push, 1)
class NOJIBEIABPD : public ::RPG::GameCore::TaskConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2DD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOJIBEIABPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOJIBEIABPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NOJIBEIABPD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2DD710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NOJIBEIABPD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOJIBEIABPD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NOJIBEIABPD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOJIBEIABPD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NOJIBEIABPD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2DD750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NOJIBEIABPD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOJIBEIABPD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NOJIBEIABPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOJIBEIABPD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOJIBEIABPD) == 0x18, "NOJIBEIABPD size mismatch");
UNITYSDK_DIAG_POP
