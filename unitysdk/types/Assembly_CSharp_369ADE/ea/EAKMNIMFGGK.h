#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAKMNIMFGGK_CTOR_OFFSET UNITYSDK_OFFSET(0x14B11350)
#define EAKMNIMFGGK_EBHHDNLACHP_OFFSET UNITYSDK_OFFSET(0x14B11370)
#define EAKMNIMFGGK_GJFGMKLNAGE_OFFSET UNITYSDK_OFFSET(0x14B11540)

namespace offsets {
struct EAKMNIMFGGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84897u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKPHGLBPCKD = 0x10u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x18u;
    static constexpr ::std::size_t kField_BDLGFMBOOGC = 0x20u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B11350u;
    static constexpr ::std::uintptr_t kRva_EBHHDNLACHP = 0x14B11370u;
    static constexpr ::std::uintptr_t kRva_GJFGMKLNAGE = 0x14B11540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAKMNIMFGGK_TypeDefinitionIndex = 84897u;
#pragma pack(push, 1)
class EAKMNIMFGGK : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::EAKMNIMFGGK__u_u_c_u_DisplayClass5_0;
    ::FJFNJCPHFDM* GKPHGLBPCKD; // 0x10
    ::GAGKMDGBGFL* MJHHLOPFDNK; // 0x18
    ::AMFNPJFKAOH* BDLGFMBOOGC; // 0x20
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, ::GAGKMDGBGFL*, ::AMFNPJFKAOH*, ::FJFNJCPHFDM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B11350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, ::GAGKMDGBGFL* a2, ::AMFNPJFKAOH* a3, ::FJFNJCPHFDM* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKMNIMFGGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, ::GAGKMDGBGFL*, ::AMFNPJFKAOH*, ::FJFNJCPHFDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKMNIMFGGK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EBHHDNLACHP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EBHHDNLACHP { static constexpr ::std::uintptr_t rva = 0x14B11370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBHHDNLACHP"; using Fn = Fn_EBHHDNLACHP; };
    ::System::Void EBHHDNLACHP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKMNIMFGGK_EBHHDNLACHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKMNIMFGGK_EBHHDNLACHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJFGMKLNAGE = ::System::Void (*)(void*, ::System::UInt32, ::FKPKLHICPFO*, const ::MethodInfo*);
    struct Hook_GJFGMKLNAGE { static constexpr ::std::uintptr_t rva = 0x14B11540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJFGMKLNAGE"; using Fn = Fn_GJFGMKLNAGE; };
    ::System::Void GJFGMKLNAGE(::System::UInt32 a1, ::FKPKLHICPFO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKMNIMFGGK_GJFGMKLNAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::FKPKLHICPFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKMNIMFGGK_GJFGMKLNAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAKMNIMFGGK) == 0x30, "EAKMNIMFGGK size mismatch");
static_assert(offsetof(EAKMNIMFGGK, GKPHGLBPCKD) == 0x10, "EAKMNIMFGGK.GKPHGLBPCKD offset mismatch");
static_assert(offsetof(EAKMNIMFGGK, MJHHLOPFDNK) == 0x18, "EAKMNIMFGGK.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(EAKMNIMFGGK, BDLGFMBOOGC) == 0x20, "EAKMNIMFGGK.BDLGFMBOOGC offset mismatch");
static_assert(offsetof(EAKMNIMFGGK, GJALMBBNNOF) == 0x28, "EAKMNIMFGGK.GJALMBBNNOF offset mismatch");
UNITYSDK_DIAG_POP
