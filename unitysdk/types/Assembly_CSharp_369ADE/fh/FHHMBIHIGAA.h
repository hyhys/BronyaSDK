#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DAPPLLICPIN.h"

#define FHHMBIHIGAA_EMOHIENJKCP_OFFSET UNITYSDK_OFFSET(0x171AFCB0)
#define FHHMBIHIGAA_NEKMGFPBFGN_OFFSET UNITYSDK_OFFSET(0x171D2130)

namespace offsets {
struct FHHMBIHIGAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82648u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EMOHIENJKCP = 0x171AFCB0u;
    static constexpr ::std::uintptr_t kRva_NEKMGFPBFGN = 0x171D2130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHHMBIHIGAA_TypeDefinitionIndex = 82648u;
#pragma pack(push, 1)
class FHHMBIHIGAA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EMOHIENJKCP = ::System::Boolean (*)(::AOPFJGOELGI*, ::DAPPLLICPIN*, const ::MethodInfo*);
    struct Hook_EMOHIENJKCP { static constexpr ::std::uintptr_t rva = 0x171AFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMOHIENJKCP"; using Fn = Fn_EMOHIENJKCP; };
    static ::System::Boolean EMOHIENJKCP(::AOPFJGOELGI* a1, ::DAPPLLICPIN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHHMBIHIGAA_EMOHIENJKCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AOPFJGOELGI*, ::DAPPLLICPIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHHMBIHIGAA_EMOHIENJKCP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NEKMGFPBFGN = ::System::Void (*)(::AOPFJGOELGI*, ::DAPPLLICPIN, const ::MethodInfo*);
    struct Hook_NEKMGFPBFGN { static constexpr ::std::uintptr_t rva = 0x171D2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEKMGFPBFGN"; using Fn = Fn_NEKMGFPBFGN; };
    static ::System::Void NEKMGFPBFGN(::AOPFJGOELGI* a1, ::DAPPLLICPIN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHHMBIHIGAA_NEKMGFPBFGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AOPFJGOELGI*, ::DAPPLLICPIN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHHMBIHIGAA_NEKMGFPBFGN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHHMBIHIGAA) == 0x10, "FHHMBIHIGAA size mismatch");
UNITYSDK_DIAG_POP
