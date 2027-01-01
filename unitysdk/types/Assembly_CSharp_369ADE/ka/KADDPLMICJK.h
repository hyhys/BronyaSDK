#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KADDPLMICJK_ANIKEAENGNH_OFFSET UNITYSDK_OFFSET(0xC1F29A0)
#define KADDPLMICJK_IMGPJKMLKAC_OFFSET UNITYSDK_OFFSET(0xC1F2A20)
#define KADDPLMICJK_GINCCPECLDF_OFFSET UNITYSDK_OFFSET(0xC1F2AE0)

namespace offsets {
struct KADDPLMICJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70425u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ANIKEAENGNH = 0xC1F29A0u;
    static constexpr ::std::uintptr_t kRva_IMGPJKMLKAC = 0xC1F2A20u;
    static constexpr ::std::uintptr_t kRva_GINCCPECLDF = 0xC1F2AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KADDPLMICJK_TypeDefinitionIndex = 70425u;
#pragma pack(push, 1)
class KADDPLMICJK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ANIKEAENGNH = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ANIKEAENGNH { static constexpr ::std::uintptr_t rva = 0xC1F29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANIKEAENGNH"; using Fn = Fn_ANIKEAENGNH; };
    static ::System::Boolean ANIKEAENGNH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDPLMICJK_ANIKEAENGNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDPLMICJK_ANIKEAENGNH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IMGPJKMLKAC = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IMGPJKMLKAC { static constexpr ::std::uintptr_t rva = 0xC1F2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMGPJKMLKAC"; using Fn = Fn_IMGPJKMLKAC; };
    static ::System::Boolean IMGPJKMLKAC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDPLMICJK_IMGPJKMLKAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDPLMICJK_IMGPJKMLKAC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GINCCPECLDF = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GINCCPECLDF { static constexpr ::std::uintptr_t rva = 0xC1F2AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GINCCPECLDF"; using Fn = Fn_GINCCPECLDF; };
    static ::System::Boolean GINCCPECLDF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KADDPLMICJK_GINCCPECLDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KADDPLMICJK_GINCCPECLDF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KADDPLMICJK) == 0x10, "KADDPLMICJK size mismatch");
UNITYSDK_DIAG_POP
