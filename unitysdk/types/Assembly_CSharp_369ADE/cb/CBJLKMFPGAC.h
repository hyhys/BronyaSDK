#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CBJLKMFPGAC_CTOR_OFFSET UNITYSDK_OFFSET(0xD7D0FE0)
#define CBJLKMFPGAC_HMPDCLHIPHI_OFFSET UNITYSDK_OFFSET(0xD7D0E80)

namespace offsets {
struct CBJLKMFPGAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58415u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNACKOBKFGE = 0x10u;
    static constexpr ::std::size_t kField_KKKIONIDKFA = 0x18u;
    static constexpr ::std::size_t kField_FEHABNJEENK = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7D0FE0u;
    static constexpr ::std::uintptr_t kRva_HMPDCLHIPHI = 0xD7D0E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBJLKMFPGAC_TypeDefinitionIndex = 58415u;
#pragma pack(push, 1)
class CBJLKMFPGAC : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint NNACKOBKFGE; // 0x10
    ::System::Boolean KKKIONIDKFA; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 FEHABNJEENK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7D0FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJLKMFPGAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJLKMFPGAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMPDCLHIPHI = ::OEMOIGDNPNP* (*)(void*, const ::MethodInfo*);
    struct Hook_HMPDCLHIPHI { static constexpr ::std::uintptr_t rva = 0xD7D0E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMPDCLHIPHI"; using Fn = Fn_HMPDCLHIPHI; };
    ::OEMOIGDNPNP* HMPDCLHIPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBJLKMFPGAC_HMPDCLHIPHI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OEMOIGDNPNP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBJLKMFPGAC_HMPDCLHIPHI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBJLKMFPGAC) == 0x20, "CBJLKMFPGAC size mismatch");
static_assert(offsetof(CBJLKMFPGAC, NNACKOBKFGE) == 0x10, "CBJLKMFPGAC.NNACKOBKFGE offset mismatch");
static_assert(offsetof(CBJLKMFPGAC, KKKIONIDKFA) == 0x18, "CBJLKMFPGAC.KKKIONIDKFA offset mismatch");
static_assert(offsetof(CBJLKMFPGAC, FEHABNJEENK) == 0x1C, "CBJLKMFPGAC.FEHABNJEENK offset mismatch");
UNITYSDK_DIAG_POP
