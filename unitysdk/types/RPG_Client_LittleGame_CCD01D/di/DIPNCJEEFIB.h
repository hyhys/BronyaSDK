#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIPNCJEEFIB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA5E110)

namespace offsets {
struct DIPNCJEEFIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45590u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_IFBHJNIBAEJ = 0x18u;
    static constexpr ::std::size_t kField_CJHPKBGFODB = 0x20u;
    static constexpr ::std::size_t kField_FOAIMPPILHN = 0x28u;
    static constexpr ::std::size_t kField_ELKFFEIOGDN = 0x2Cu;
    static constexpr ::std::size_t kField_FBAONEMFGBF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA5E110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIPNCJEEFIB_TypeDefinitionIndex = 45590u;
#pragma pack(push, 1)
class DIPNCJEEFIB : public ::Il2CppObject {
public:
    ::RPG::GameCore::BangbooVsChenlingProjectileConfig* EABKOHGCHFP; // 0x10
    ::Il2CppObject* IFBHJNIBAEJ; // 0x18
    ::MLMHEAEPBIC* CJHPKBGFODB; // 0x20
    ::System::Int32 FOAIMPPILHN; // 0x28
    ::System::Boolean ELKFFEIOGDN; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 FBAONEMFGBF; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA5E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPNCJEEFIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPNCJEEFIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIPNCJEEFIB) == 0x38, "DIPNCJEEFIB size mismatch");
static_assert(offsetof(DIPNCJEEFIB, EABKOHGCHFP) == 0x10, "DIPNCJEEFIB.EABKOHGCHFP offset mismatch");
static_assert(offsetof(DIPNCJEEFIB, IFBHJNIBAEJ) == 0x18, "DIPNCJEEFIB.IFBHJNIBAEJ offset mismatch");
static_assert(offsetof(DIPNCJEEFIB, CJHPKBGFODB) == 0x20, "DIPNCJEEFIB.CJHPKBGFODB offset mismatch");
static_assert(offsetof(DIPNCJEEFIB, FOAIMPPILHN) == 0x28, "DIPNCJEEFIB.FOAIMPPILHN offset mismatch");
static_assert(offsetof(DIPNCJEEFIB, ELKFFEIOGDN) == 0x2C, "DIPNCJEEFIB.ELKFFEIOGDN offset mismatch");
static_assert(offsetof(DIPNCJEEFIB, FBAONEMFGBF) == 0x30, "DIPNCJEEFIB.FBAONEMFGBF offset mismatch");
UNITYSDK_DIAG_POP
