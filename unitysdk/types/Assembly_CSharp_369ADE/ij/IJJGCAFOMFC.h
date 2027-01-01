#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APCGKBOPGJL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OIPMNNAHIFP.h"

#define IJJGCAFOMFC_ABCEJOHMKMN_OFFSET UNITYSDK_OFFSET(0xBE08740)
#define IJJGCAFOMFC_KLPLMBPHIEC_OFFSET UNITYSDK_OFFSET(0xBE08780)

namespace offsets {
struct IJJGCAFOMFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65175u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ABCEJOHMKMN = 0xBE08740u;
    static constexpr ::std::uintptr_t kRva_KLPLMBPHIEC = 0xBE08780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJJGCAFOMFC_TypeDefinitionIndex = 65175u;
#pragma pack(push, 1)
class IJJGCAFOMFC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ABCEJOHMKMN = ::APCGKBOPGJL (*)(::OIPMNNAHIFP, const ::MethodInfo*);
    struct Hook_ABCEJOHMKMN { static constexpr ::std::uintptr_t rva = 0xBE08740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABCEJOHMKMN"; using Fn = Fn_ABCEJOHMKMN; };
    static ::APCGKBOPGJL ABCEJOHMKMN(::OIPMNNAHIFP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJGCAFOMFC_ABCEJOHMKMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::APCGKBOPGJL (*)(::OIPMNNAHIFP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJGCAFOMFC_ABCEJOHMKMN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KLPLMBPHIEC = ::APCGKBOPGJL (*)(::OIPMNNAHIFP, const ::MethodInfo*);
    struct Hook_KLPLMBPHIEC { static constexpr ::std::uintptr_t rva = 0xBE08780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLPLMBPHIEC"; using Fn = Fn_KLPLMBPHIEC; };
    static ::APCGKBOPGJL KLPLMBPHIEC(::OIPMNNAHIFP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJGCAFOMFC_KLPLMBPHIEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::APCGKBOPGJL (*)(::OIPMNNAHIFP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJGCAFOMFC_KLPLMBPHIEC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJJGCAFOMFC) == 0x10, "IJJGCAFOMFC size mismatch");
UNITYSDK_DIAG_POP
