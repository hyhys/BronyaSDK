#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFHFJECEOJO_MHBIJENNHPH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5DA640)

namespace offsets {
struct FFHFJECEOJO__MHBIJENNHPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38976u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCCDPNOPBCK = 0x10u;
    static constexpr ::std::size_t kField_EBCLHMBBAEH = 0x18u;
    static constexpr ::std::size_t kField_OOPKIKDJLOK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5DA640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFHFJECEOJO__MHBIJENNHPH_TypeDefinitionIndex = 38976u;
#pragma pack(push, 1)
class FFHFJECEOJO__MHBIJENNHPH : public ::Il2CppObject {
public:
    ::KAJJEJMHCGD* FCCDPNOPBCK; // 0x10
    ::KAJJEJMHCGD* EBCLHMBBAEH; // 0x18
    ::System::Int32 OOPKIKDJLOK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5DA640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFHFJECEOJO_MHBIJENNHPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFHFJECEOJO_MHBIJENNHPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFHFJECEOJO__MHBIJENNHPH) == 0x28, "FFHFJECEOJO__MHBIJENNHPH size mismatch");
static_assert(offsetof(FFHFJECEOJO__MHBIJENNHPH, FCCDPNOPBCK) == 0x10, "FFHFJECEOJO__MHBIJENNHPH.FCCDPNOPBCK offset mismatch");
static_assert(offsetof(FFHFJECEOJO__MHBIJENNHPH, EBCLHMBBAEH) == 0x18, "FFHFJECEOJO__MHBIJENNHPH.EBCLHMBBAEH offset mismatch");
static_assert(offsetof(FFHFJECEOJO__MHBIJENNHPH, OOPKIKDJLOK) == 0x20, "FFHFJECEOJO__MHBIJENNHPH.OOPKIKDJLOK offset mismatch");
UNITYSDK_DIAG_POP
