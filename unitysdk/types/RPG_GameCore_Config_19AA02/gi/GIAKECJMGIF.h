#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIAKECJMGIF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEAA010)
#define GIAKECJMGIF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEA9F20)

namespace offsets {
struct GIAKECJMGIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14616u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDBJDAOOCOH = 0x10u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEAA010u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEA9F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIAKECJMGIF_TypeDefinitionIndex = 14616u;
#pragma pack(push, 1)
class GIAKECJMGIF : public ::Il2CppObject {
public:
    ::System::UInt32 GDBJDAOOCOH; // 0x10
    ::System::UInt32 LLDCHLHNADA; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEAA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIAKECJMGIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIAKECJMGIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GIAKECJMGIF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEA9F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GIAKECJMGIF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIAKECJMGIF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GIAKECJMGIF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIAKECJMGIF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIAKECJMGIF) == 0x18, "GIAKECJMGIF size mismatch");
static_assert(offsetof(GIAKECJMGIF, GDBJDAOOCOH) == 0x10, "GIAKECJMGIF.GDBJDAOOCOH offset mismatch");
static_assert(offsetof(GIAKECJMGIF, LLDCHLHNADA) == 0x14, "GIAKECJMGIF.LLDCHLHNADA offset mismatch");
UNITYSDK_DIAG_POP
