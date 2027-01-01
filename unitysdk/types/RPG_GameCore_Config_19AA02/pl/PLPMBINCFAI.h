#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLPMBINCFAI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3AC030)
#define PLPMBINCFAI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3ABEC0)

namespace offsets {
struct PLPMBINCFAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14961u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DOPHFLLNGPJ = 0x10u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3AC030u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3ABEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLPMBINCFAI_TypeDefinitionIndex = 14961u;
#pragma pack(push, 1)
class PLPMBINCFAI : public ::Il2CppObject {
public:
    ::System::String* DOPHFLLNGPJ; // 0x10
    ::System::UInt32 LLDCHLHNADA; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3AC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPMBINCFAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPMBINCFAI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PLPMBINCFAI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3ABEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PLPMBINCFAI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLPMBINCFAI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PLPMBINCFAI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLPMBINCFAI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLPMBINCFAI) == 0x20, "PLPMBINCFAI size mismatch");
static_assert(offsetof(PLPMBINCFAI, DOPHFLLNGPJ) == 0x10, "PLPMBINCFAI.DOPHFLLNGPJ offset mismatch");
static_assert(offsetof(PLPMBINCFAI, LLDCHLHNADA) == 0x18, "PLPMBINCFAI.LLDCHLHNADA offset mismatch");
static_assert(offsetof(PLPMBINCFAI, PHFMCACHFIJ) == 0x1C, "PLPMBINCFAI.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
