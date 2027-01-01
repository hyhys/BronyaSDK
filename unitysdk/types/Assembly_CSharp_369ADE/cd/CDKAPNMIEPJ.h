#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDKAPNMIEPJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDAF16E0)

namespace offsets {
struct CDKAPNMIEPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70504u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDAF16E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDKAPNMIEPJ_TypeDefinitionIndex = 70504u;
#pragma pack(push, 1)
class CDKAPNMIEPJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::EIAKOPHIHOA* (*)(::System::UInt32, ::BCOEGNBGJFC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDAF16E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EIAKOPHIHOA* BPLPBPMEODA(::System::UInt32 a1, ::BCOEGNBGJFC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDKAPNMIEPJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EIAKOPHIHOA* (*)(::System::UInt32, ::BCOEGNBGJFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDKAPNMIEPJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDKAPNMIEPJ) == 0x10, "CDKAPNMIEPJ size mismatch");
UNITYSDK_DIAG_POP
