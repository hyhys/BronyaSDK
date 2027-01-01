#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KDKIMNGKHKM_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xC2D75A0)

namespace offsets {
struct KDKIMNGKHKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81393u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xC2D75A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDKIMNGKHKM_TypeDefinitionIndex = 81393u;
#pragma pack(push, 1)
class KDKIMNGKHKM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PKADDEPKJFN = ::System::Void (*)(::LNOGLCJCKEI*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xC2D75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    static ::System::Void PKADDEPKJFN(::LNOGLCJCKEI* a1, ::LPHINGPIEAJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDKIMNGKHKM_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LNOGLCJCKEI*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDKIMNGKHKM_PKADDEPKJFN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDKIMNGKHKM) == 0x10, "KDKIMNGKHKM size mismatch");
UNITYSDK_DIAG_POP
