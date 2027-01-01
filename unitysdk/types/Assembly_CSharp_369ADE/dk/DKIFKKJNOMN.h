#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKIFKKJNOMN_CCOOIPGDIMD_OFFSET UNITYSDK_OFFSET(0x11055BD0)
#define DKIFKKJNOMN_HCIKHPKHDIH_OFFSET UNITYSDK_OFFSET(0x11055D20)

namespace offsets {
struct DKIFKKJNOMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87195u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CCOOIPGDIMD = 0x11055BD0u;
    static constexpr ::std::uintptr_t kRva_HCIKHPKHDIH = 0x11055D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKIFKKJNOMN_TypeDefinitionIndex = 87195u;
#pragma pack(push, 1)
class DKIFKKJNOMN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CCOOIPGDIMD = ::System::String* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_CCOOIPGDIMD { static constexpr ::std::uintptr_t rva = 0x11055BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCOOIPGDIMD"; using Fn = Fn_CCOOIPGDIMD; };
    static ::System::String* CCOOIPGDIMD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKIFKKJNOMN_CCOOIPGDIMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKIFKKJNOMN_CCOOIPGDIMD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HCIKHPKHDIH = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_HCIKHPKHDIH { static constexpr ::std::uintptr_t rva = 0x11055D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCIKHPKHDIH"; using Fn = Fn_HCIKHPKHDIH; };
    static ::System::String* HCIKHPKHDIH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKIFKKJNOMN_HCIKHPKHDIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKIFKKJNOMN_HCIKHPKHDIH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKIFKKJNOMN) == 0x10, "DKIFKKJNOMN size mismatch");
UNITYSDK_DIAG_POP
