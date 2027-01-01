#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComicDessertFeverStyle.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define CJGONIGMDJC_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD755B0)
#define CJGONIGMDJC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD75560)
#define CJGONIGMDJC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD755D0)

namespace offsets {
struct CJGONIGMDJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22547u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAEOAIDPIDB = 0x18u;
    static constexpr ::std::size_t kField_CDHNAMIOIMH = 0x1Cu;
    static constexpr ::std::size_t kField_GJBPNHAMAKO = 0x20u;
    static constexpr ::std::size_t kField_JMJBLGPEEGG = 0x24u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD755B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD75560u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD755D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJGONIGMDJC_TypeDefinitionIndex = 22547u;
#pragma pack(push, 1)
class CJGONIGMDJC : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single EAEOAIDPIDB; // 0x18
    ::System::Single CDHNAMIOIMH; // 0x1C
    ::RPG::GameCore::ComicDessertFeverStyle GJBPNHAMAKO; // 0x20
    ::System::Int32 JMJBLGPEEGG; // 0x24
    ::System::Single IEHPFADHJFD; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD755B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGONIGMDJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGONIGMDJC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CJGONIGMDJC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD75560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CJGONIGMDJC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGONIGMDJC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CJGONIGMDJC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGONIGMDJC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CJGONIGMDJC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD755D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CJGONIGMDJC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJGONIGMDJC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CJGONIGMDJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJGONIGMDJC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJGONIGMDJC) == 0x30, "CJGONIGMDJC size mismatch");
static_assert(offsetof(CJGONIGMDJC, EAEOAIDPIDB) == 0x18, "CJGONIGMDJC.EAEOAIDPIDB offset mismatch");
static_assert(offsetof(CJGONIGMDJC, CDHNAMIOIMH) == 0x1C, "CJGONIGMDJC.CDHNAMIOIMH offset mismatch");
static_assert(offsetof(CJGONIGMDJC, GJBPNHAMAKO) == 0x20, "CJGONIGMDJC.GJBPNHAMAKO offset mismatch");
static_assert(offsetof(CJGONIGMDJC, JMJBLGPEEGG) == 0x24, "CJGONIGMDJC.JMJBLGPEEGG offset mismatch");
static_assert(offsetof(CJGONIGMDJC, IEHPFADHJFD) == 0x28, "CJGONIGMDJC.IEHPFADHJFD offset mismatch");
UNITYSDK_DIAG_POP
