#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define NMDBHCPCNHK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2D0E80)
#define NMDBHCPCNHK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2D0E50)
#define NMDBHCPCNHK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2D0E90)

namespace offsets {
struct NMDBHCPCNHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23498u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KEFNJGCFHGH = 0x18u;
    static constexpr ::std::size_t kField_PFDLMJILKBK = 0x20u;
    static constexpr ::std::size_t kField_AHEEAFKFALM = 0x28u;
    static constexpr ::std::size_t kField_HIDPIGLKPFB = 0x29u;
    static constexpr ::std::size_t kField_CLJEBKODGHK = 0x2Au;
    static constexpr ::std::size_t kField_MHKKCHLPABL = 0x2Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2D0E80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2D0E50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2D0E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMDBHCPCNHK_TypeDefinitionIndex = 23498u;
#pragma pack(push, 1)
class NMDBHCPCNHK : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::String* KEFNJGCFHGH; // 0x18
    ::System::String* PFDLMJILKBK; // 0x20
    ::System::Boolean AHEEAFKFALM; // 0x28
    ::System::Boolean HIDPIGLKPFB; // 0x29
    ::System::Boolean CLJEBKODGHK; // 0x2A
    ::System::Boolean MHKKCHLPABL; // 0x2B
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2D0E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMDBHCPCNHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMDBHCPCNHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NMDBHCPCNHK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2D0E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NMDBHCPCNHK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMDBHCPCNHK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NMDBHCPCNHK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMDBHCPCNHK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NMDBHCPCNHK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2D0E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NMDBHCPCNHK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMDBHCPCNHK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NMDBHCPCNHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMDBHCPCNHK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMDBHCPCNHK) == 0x30, "NMDBHCPCNHK size mismatch");
static_assert(offsetof(NMDBHCPCNHK, KEFNJGCFHGH) == 0x18, "NMDBHCPCNHK.KEFNJGCFHGH offset mismatch");
static_assert(offsetof(NMDBHCPCNHK, PFDLMJILKBK) == 0x20, "NMDBHCPCNHK.PFDLMJILKBK offset mismatch");
static_assert(offsetof(NMDBHCPCNHK, AHEEAFKFALM) == 0x28, "NMDBHCPCNHK.AHEEAFKFALM offset mismatch");
static_assert(offsetof(NMDBHCPCNHK, HIDPIGLKPFB) == 0x29, "NMDBHCPCNHK.HIDPIGLKPFB offset mismatch");
static_assert(offsetof(NMDBHCPCNHK, CLJEBKODGHK) == 0x2A, "NMDBHCPCNHK.CLJEBKODGHK offset mismatch");
static_assert(offsetof(NMDBHCPCNHK, MHKKCHLPABL) == 0x2B, "NMDBHCPCNHK.MHKKCHLPABL offset mismatch");
UNITYSDK_DIAG_POP
