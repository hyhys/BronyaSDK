#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOMOHHJFDCH_CTOR_OFFSET UNITYSDK_OFFSET(0xD095F40)
#define OOMOHHJFDCH_GDAKMGMPENM_OFFSET UNITYSDK_OFFSET(0xD095F50)
#define OOMOHHJFDCH_LMKBPEGKJIH_OFFSET UNITYSDK_OFFSET(0xD096050)

namespace offsets {
struct OOMOHHJFDCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81449u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD095F40u;
    static constexpr ::std::uintptr_t kRva_GDAKMGMPENM = 0xD095F50u;
    static constexpr ::std::uintptr_t kRva_LMKBPEGKJIH = 0xD096050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOMOHHJFDCH_TypeDefinitionIndex = 81449u;
#pragma pack(push, 1)
class OOMOHHJFDCH : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD095F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMOHHJFDCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMOHHJFDCH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDAKMGMPENM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GDAKMGMPENM { static constexpr ::std::uintptr_t rva = 0xD095F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDAKMGMPENM"; using Fn = Fn_GDAKMGMPENM; };
    ::System::Void GDAKMGMPENM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMOHHJFDCH_GDAKMGMPENM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMOHHJFDCH_GDAKMGMPENM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMKBPEGKJIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMKBPEGKJIH { static constexpr ::std::uintptr_t rva = 0xD096050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMKBPEGKJIH"; using Fn = Fn_LMKBPEGKJIH; };
    ::System::Void LMKBPEGKJIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMOHHJFDCH_LMKBPEGKJIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMOHHJFDCH_LMKBPEGKJIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOMOHHJFDCH) == 0x18, "OOMOHHJFDCH size mismatch");
static_assert(offsetof(OOMOHHJFDCH, PDENFEFCAGN) == 0x10, "OOMOHHJFDCH.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
