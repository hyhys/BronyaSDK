#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOKFCBEPNNA_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECFE480)
#define AOKFCBEPNNA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECFE360)

namespace offsets {
struct AOKFCBEPNNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14697u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x10u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECFE480u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECFE360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOKFCBEPNNA_TypeDefinitionIndex = 14697u;
#pragma pack(push, 1)
class AOKFCBEPNNA : public ::Il2CppObject {
public:
    ::System::String* BFLIFKBEOPJ; // 0x10
    ::System::Int32 MNDFOPKBHKP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECFE480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKFCBEPNNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKFCBEPNNA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AOKFCBEPNNA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECFE360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AOKFCBEPNNA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKFCBEPNNA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AOKFCBEPNNA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKFCBEPNNA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOKFCBEPNNA) == 0x20, "AOKFCBEPNNA size mismatch");
static_assert(offsetof(AOKFCBEPNNA, BFLIFKBEOPJ) == 0x10, "AOKFCBEPNNA.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(AOKFCBEPNNA, MNDFOPKBHKP) == 0x18, "AOKFCBEPNNA.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
