#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOBAIBBHDEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECFB680)
#define AOBAIBBHDEL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECFB560)

namespace offsets {
struct AOBAIBBHDEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14135u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEBLMLAEFHO = 0x10u;
    static constexpr ::std::size_t kField_IMDPJFEGIDF = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECFB680u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECFB560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOBAIBBHDEL_TypeDefinitionIndex = 14135u;
#pragma pack(push, 1)
class AOBAIBBHDEL : public ::Il2CppObject {
public:
    ::System::UInt32 EEBLMLAEFHO; // 0x10
    ::System::UInt32 IMDPJFEGIDF; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECFB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOBAIBBHDEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOBAIBBHDEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AOBAIBBHDEL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECFB560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AOBAIBBHDEL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOBAIBBHDEL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AOBAIBBHDEL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOBAIBBHDEL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOBAIBBHDEL) == 0x18, "AOBAIBBHDEL size mismatch");
static_assert(offsetof(AOBAIBBHDEL, EEBLMLAEFHO) == 0x10, "AOBAIBBHDEL.EEBLMLAEFHO offset mismatch");
static_assert(offsetof(AOBAIBBHDEL, IMDPJFEGIDF) == 0x14, "AOBAIBBHDEL.IMDPJFEGIDF offset mismatch");
UNITYSDK_DIAG_POP
