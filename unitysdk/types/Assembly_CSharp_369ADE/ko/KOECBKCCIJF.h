#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define KOECBKCCIJF_CTOR_OFFSET UNITYSDK_OFFSET(0xC4F6D10)
#define KOECBKCCIJF_PMPODEGJNNA_OFFSET UNITYSDK_OFFSET(0xC4F6D20)

namespace offsets {
struct KOECBKCCIJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67797u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4F6D10u;
    static constexpr ::std::uintptr_t kRva_PMPODEGJNNA = 0xC4F6D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOECBKCCIJF_TypeDefinitionIndex = 67797u;
#pragma pack(push, 1)
class KOECBKCCIJF : public ::RPG::Client::GridFightGameModifier {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4F6D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOECBKCCIJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOECBKCCIJF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMPODEGJNNA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_PMPODEGJNNA { static constexpr ::std::uintptr_t rva = 0xC4F6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMPODEGJNNA"; using Fn = Fn_PMPODEGJNNA; };
    ::System::UInt32 PMPODEGJNNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOECBKCCIJF_PMPODEGJNNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOECBKCCIJF_PMPODEGJNNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOECBKCCIJF) == 0x28, "KOECBKCCIJF size mismatch");
UNITYSDK_DIAG_POP
