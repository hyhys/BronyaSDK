#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define FEKEJMLCMHP_CTOR_OFFSET UNITYSDK_OFFSET(0x17166270)
#define FEKEJMLCMHP_KIABKDHANGN_OFFSET UNITYSDK_OFFSET(0x17166280)

namespace offsets {
struct FEKEJMLCMHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67836u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17166270u;
    static constexpr ::std::uintptr_t kRva_KIABKDHANGN = 0x17166280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEKEJMLCMHP_TypeDefinitionIndex = 67836u;
#pragma pack(push, 1)
class FEKEJMLCMHP : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17166270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEKEJMLCMHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEKEJMLCMHP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIABKDHANGN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KIABKDHANGN { static constexpr ::std::uintptr_t rva = 0x17166280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIABKDHANGN"; using Fn = Fn_KIABKDHANGN; };
    ::System::UInt32 KIABKDHANGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEKEJMLCMHP_KIABKDHANGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEKEJMLCMHP_KIABKDHANGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEKEJMLCMHP) == 0x28, "FEKEJMLCMHP size mismatch");
UNITYSDK_DIAG_POP
