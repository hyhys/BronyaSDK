#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActionBarItemUIStyle.h"

#define CAOEEDDAPIK_EKKMCPGLFAL_CTOR_OFFSET UNITYSDK_OFFSET(0xD535190)

namespace offsets {
struct CAOEEDDAPIK__EKKMCPGLFAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74434u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCMJJIKPLMH = 0x10u;
    static constexpr ::std::size_t kField_BGFPGNDIOII = 0x18u;
    static constexpr ::std::size_t kField_ANHEGDAFFJC = 0x20u;
    static constexpr ::std::size_t kField_AKHOCMLKACN = 0x28u;
    static constexpr ::std::size_t kField_PPDLJLBALGE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD535190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAOEEDDAPIK__EKKMCPGLFAL_TypeDefinitionIndex = 74434u;
#pragma pack(push, 1)
class CAOEEDDAPIK__EKKMCPGLFAL : public ::Il2CppObject {
public:
    ::MADHNHEMBOJ* NCMJJIKPLMH; // 0x10
    ::GEDMHFPPBHN* BGFPGNDIOII; // 0x18
    ::KOAOAKKCCPK* ANHEGDAFFJC; // 0x20
    ::DKIPKDFAAJI* AKHOCMLKACN; // 0x28
    ::RPG::Client::ActionBarItemUIStyle PPDLJLBALGE; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD535190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAOEEDDAPIK_EKKMCPGLFAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAOEEDDAPIK_EKKMCPGLFAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAOEEDDAPIK__EKKMCPGLFAL) == 0x38, "CAOEEDDAPIK__EKKMCPGLFAL size mismatch");
static_assert(offsetof(CAOEEDDAPIK__EKKMCPGLFAL, NCMJJIKPLMH) == 0x10, "CAOEEDDAPIK__EKKMCPGLFAL.NCMJJIKPLMH offset mismatch");
static_assert(offsetof(CAOEEDDAPIK__EKKMCPGLFAL, BGFPGNDIOII) == 0x18, "CAOEEDDAPIK__EKKMCPGLFAL.BGFPGNDIOII offset mismatch");
static_assert(offsetof(CAOEEDDAPIK__EKKMCPGLFAL, ANHEGDAFFJC) == 0x20, "CAOEEDDAPIK__EKKMCPGLFAL.ANHEGDAFFJC offset mismatch");
static_assert(offsetof(CAOEEDDAPIK__EKKMCPGLFAL, AKHOCMLKACN) == 0x28, "CAOEEDDAPIK__EKKMCPGLFAL.AKHOCMLKACN offset mismatch");
static_assert(offsetof(CAOEEDDAPIK__EKKMCPGLFAL, PPDLJLBALGE) == 0x30, "CAOEEDDAPIK__EKKMCPGLFAL.PPDLJLBALGE offset mismatch");
UNITYSDK_DIAG_POP
