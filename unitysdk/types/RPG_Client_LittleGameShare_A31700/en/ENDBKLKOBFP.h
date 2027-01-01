#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENDBKLKOBFP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C9B50)
#define ENDBKLKOBFP_IAEKDNGGBEN_OFFSET UNITYSDK_OFFSET(0x1E5C9A90)

namespace offsets {
struct ENDBKLKOBFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38844u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_EBJKJAGJGPK = 0x18u;
    static constexpr ::std::size_t kField_KNAFKCLNNAH = 0x1Cu;
    static constexpr ::std::size_t kField_KAMOPEEBOHJ = 0x20u;
    static constexpr ::std::size_t kField_GOCFOJJIAHL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5C9B50u;
    static constexpr ::std::uintptr_t kRva_IAEKDNGGBEN = 0x1E5C9A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENDBKLKOBFP_TypeDefinitionIndex = 38844u;
#pragma pack(push, 1)
class ENDBKLKOBFP : public ::Il2CppObject {
public:
    ::RPG::GameCore::CakeRacePickupItemConfig* EABKOHGCHFP; // 0x10
    ::System::Int32 EBJKJAGJGPK; // 0x18
    ::System::UInt32 KNAFKCLNNAH; // 0x1C
    ::System::UInt64 KAMOPEEBOHJ; // 0x20
    ::System::UInt32 GOCFOJJIAHL; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5C9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDBKLKOBFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDBKLKOBFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAEKDNGGBEN = ::System::Void (*)(void*, ::NKGAIPKINJE*, const ::MethodInfo*);
    struct Hook_IAEKDNGGBEN { static constexpr ::std::uintptr_t rva = 0x1E5C9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAEKDNGGBEN"; using Fn = Fn_IAEKDNGGBEN; };
    ::System::Void IAEKDNGGBEN(::NKGAIPKINJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENDBKLKOBFP_IAEKDNGGBEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKGAIPKINJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENDBKLKOBFP_IAEKDNGGBEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENDBKLKOBFP) == 0x30, "ENDBKLKOBFP size mismatch");
static_assert(offsetof(ENDBKLKOBFP, EABKOHGCHFP) == 0x10, "ENDBKLKOBFP.EABKOHGCHFP offset mismatch");
static_assert(offsetof(ENDBKLKOBFP, EBJKJAGJGPK) == 0x18, "ENDBKLKOBFP.EBJKJAGJGPK offset mismatch");
static_assert(offsetof(ENDBKLKOBFP, KNAFKCLNNAH) == 0x1C, "ENDBKLKOBFP.KNAFKCLNNAH offset mismatch");
static_assert(offsetof(ENDBKLKOBFP, KAMOPEEBOHJ) == 0x20, "ENDBKLKOBFP.KAMOPEEBOHJ offset mismatch");
static_assert(offsetof(ENDBKLKOBFP, GOCFOJJIAHL) == 0x28, "ENDBKLKOBFP.GOCFOJJIAHL offset mismatch");
UNITYSDK_DIAG_POP
