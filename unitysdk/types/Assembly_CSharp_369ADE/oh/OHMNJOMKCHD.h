#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define OHMNJOMKCHD_CTOR_OFFSET UNITYSDK_OFFSET(0xCF5A0E0)
#define OHMNJOMKCHD_KIBGDKKJFHH_OFFSET UNITYSDK_OFFSET(0xCF5A0F0)

namespace offsets {
struct OHMNJOMKCHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67811u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF5A0E0u;
    static constexpr ::std::uintptr_t kRva_KIBGDKKJFHH = 0xCF5A0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHMNJOMKCHD_TypeDefinitionIndex = 67811u;
#pragma pack(push, 1)
class OHMNJOMKCHD : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF5A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHMNJOMKCHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHMNJOMKCHD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIBGDKKJFHH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KIBGDKKJFHH { static constexpr ::std::uintptr_t rva = 0xCF5A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIBGDKKJFHH"; using Fn = Fn_KIBGDKKJFHH; };
    ::System::UInt32 KIBGDKKJFHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHMNJOMKCHD_KIBGDKKJFHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHMNJOMKCHD_KIBGDKKJFHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHMNJOMKCHD) == 0x28, "OHMNJOMKCHD size mismatch");
UNITYSDK_DIAG_POP
