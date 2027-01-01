#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKNFPOBBEKE_DBOBDPMCMAC_OFFSET UNITYSDK_OFFSET(0xC420530)
#define KKNFPOBBEKE_CODIPLCLPGN_OFFSET UNITYSDK_OFFSET(0xC420570)

namespace offsets {
struct KKNFPOBBEKE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78227u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DBOBDPMCMAC = 0xC420530u;
    static constexpr ::std::uintptr_t kRva_CODIPLCLPGN = 0xC420570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKNFPOBBEKE_TypeDefinitionIndex = 78227u;
#pragma pack(push, 1)
class KKNFPOBBEKE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DBOBDPMCMAC = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_DBOBDPMCMAC { static constexpr ::std::uintptr_t rva = 0xC420530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBOBDPMCMAC"; using Fn = Fn_DBOBDPMCMAC; };
    static ::System::UInt32 DBOBDPMCMAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKNFPOBBEKE_DBOBDPMCMAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKNFPOBBEKE_DBOBDPMCMAC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CODIPLCLPGN = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_CODIPLCLPGN { static constexpr ::std::uintptr_t rva = 0xC420570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CODIPLCLPGN"; using Fn = Fn_CODIPLCLPGN; };
    static ::System::UInt32 CODIPLCLPGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKNFPOBBEKE_CODIPLCLPGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKNFPOBBEKE_CODIPLCLPGN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKNFPOBBEKE) == 0x10, "KKNFPOBBEKE size mismatch");
UNITYSDK_DIAG_POP
