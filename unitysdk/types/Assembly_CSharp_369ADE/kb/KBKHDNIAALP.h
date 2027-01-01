#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBKHDNIAALP_MLJOLDPMLHJ_OFFSET UNITYSDK_OFFSET(0xC2787D0)
#define KBKHDNIAALP_LELKKICNLCB_OFFSET UNITYSDK_OFFSET(0xC278820)

namespace offsets {
struct KBKHDNIAALP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81007u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MLJOLDPMLHJ = 0xC2787D0u;
    static constexpr ::std::uintptr_t kRva_LELKKICNLCB = 0xC278820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBKHDNIAALP_TypeDefinitionIndex = 81007u;
#pragma pack(push, 1)
class KBKHDNIAALP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MLJOLDPMLHJ = ::System::Int32 (*)(::HONMDAPPNDN*, const ::MethodInfo*);
    struct Hook_MLJOLDPMLHJ { static constexpr ::std::uintptr_t rva = 0xC2787D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLJOLDPMLHJ"; using Fn = Fn_MLJOLDPMLHJ; };
    static ::System::Int32 MLJOLDPMLHJ(::HONMDAPPNDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBKHDNIAALP_MLJOLDPMLHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::HONMDAPPNDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBKHDNIAALP_MLJOLDPMLHJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LELKKICNLCB = ::System::Void (*)(::HONMDAPPNDN*, const ::MethodInfo*);
    struct Hook_LELKKICNLCB { static constexpr ::std::uintptr_t rva = 0xC278820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LELKKICNLCB"; using Fn = Fn_LELKKICNLCB; };
    static ::System::Void LELKKICNLCB(::HONMDAPPNDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBKHDNIAALP_LELKKICNLCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HONMDAPPNDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBKHDNIAALP_LELKKICNLCB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBKHDNIAALP) == 0x10, "KBKHDNIAALP size mismatch");
UNITYSDK_DIAG_POP
