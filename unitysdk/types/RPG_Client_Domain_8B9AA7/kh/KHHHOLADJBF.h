#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define KHHHOLADJBF_MDPCGICJPHK_OFFSET UNITYSDK_OFFSET(0x1E50EFC0)
#define KHHHOLADJBF_KHFPAMHCCOA_OFFSET UNITYSDK_OFFSET(0x1E50B1A0)

namespace offsets {
struct KHHHOLADJBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43311u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MDPCGICJPHK = 0x1E50EFC0u;
    static constexpr ::std::uintptr_t kRva_KHFPAMHCCOA = 0x1E50B1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KHHHOLADJBF_TypeDefinitionIndex = 43311u;
#pragma pack(push, 1)
class KHHHOLADJBF : public ::Il2CppObject {
public:
    using u_u_O = ::KHHHOLADJBF__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MDPCGICJPHK = ::UnityEngine::Vector2Int (*)(::PIIOAKOEACN*, const ::MethodInfo*);
    struct Hook_MDPCGICJPHK { static constexpr ::std::uintptr_t rva = 0x1E50EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDPCGICJPHK"; using Fn = Fn_MDPCGICJPHK; };
    static ::UnityEngine::Vector2Int MDPCGICJPHK(::PIIOAKOEACN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHHHOLADJBF_MDPCGICJPHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::PIIOAKOEACN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHHHOLADJBF_MDPCGICJPHK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KHFPAMHCCOA = ::System::Boolean (*)(::PIIOAKOEACN*, const ::MethodInfo*);
    struct Hook_KHFPAMHCCOA { static constexpr ::std::uintptr_t rva = 0x1E50B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHFPAMHCCOA"; using Fn = Fn_KHFPAMHCCOA; };
    static ::System::Boolean KHFPAMHCCOA(::PIIOAKOEACN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KHHHOLADJBF_KHFPAMHCCOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PIIOAKOEACN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KHHHOLADJBF_KHFPAMHCCOA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KHHHOLADJBF) == 0x10, "KHHHOLADJBF size mismatch");
UNITYSDK_DIAG_POP
