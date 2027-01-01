#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MLOAJFMEDHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E714E00)
#define MLOAJFMEDHJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x1E714BA0)
#define MLOAJFMEDHJ_JNPMMLAOEAF_OFFSET UNITYSDK_OFFSET(0x1E714CB0)
#define MLOAJFMEDHJ_IAKKCLCNCMG_OFFSET UNITYSDK_OFFSET(0x1E714D00)
#define MLOAJFMEDHJ_JMMACDMEANB_OFFSET UNITYSDK_OFFSET(0x1E714D50)

namespace offsets {
struct MLOAJFMEDHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37792u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPAGKAIAOJK = 0x10u;
    static constexpr ::std::size_t kField_CPOAIFJEAJF = 0x18u;
    static constexpr ::std::size_t kField_KGCEIIJFCKE = 0x20u;
    static constexpr ::std::size_t kField_DJNAIMHOHIH = 0x24u;
    static constexpr ::std::size_t kField_GGHOFCHCMJC = 0x28u;
    static constexpr ::std::size_t kField_MHLLBBDOLNG = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E714E00u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x1E714BA0u;
    static constexpr ::std::uintptr_t kRva_JNPMMLAOEAF = 0x1E714CB0u;
    static constexpr ::std::uintptr_t kRva_IAKKCLCNCMG = 0x1E714D00u;
    static constexpr ::std::uintptr_t kRva_JMMACDMEANB = 0x1E714D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLOAJFMEDHJ_TypeDefinitionIndex = 37792u;
#pragma pack(push, 1)
class MLOAJFMEDHJ : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::GLPPDCIBMIH*, ::System::String*>* EPAGKAIAOJK; // 0x10
    ::Il2CppList<::GLPPDCIBMIH*>* CPOAIFJEAJF; // 0x18
    ::System::Int32 KGCEIIJFCKE; // 0x20
    ::System::Int32 DJNAIMHOHIH; // 0x24
    ::System::Boolean GGHOFCHCMJC; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 MHLLBBDOLNG; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E714E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLOAJFMEDHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLOAJFMEDHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x1E714BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLOAJFMEDHJ_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLOAJFMEDHJ_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNPMMLAOEAF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JNPMMLAOEAF { static constexpr ::std::uintptr_t rva = 0x1E714CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNPMMLAOEAF"; using Fn = Fn_JNPMMLAOEAF; };
    ::System::Int32 JNPMMLAOEAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLOAJFMEDHJ_JNPMMLAOEAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLOAJFMEDHJ_JNPMMLAOEAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IAKKCLCNCMG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IAKKCLCNCMG { static constexpr ::std::uintptr_t rva = 0x1E714D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAKKCLCNCMG"; using Fn = Fn_IAKKCLCNCMG; };
    ::System::Int32 IAKKCLCNCMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLOAJFMEDHJ_IAKKCLCNCMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLOAJFMEDHJ_IAKKCLCNCMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JMMACDMEANB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JMMACDMEANB { static constexpr ::std::uintptr_t rva = 0x1E714D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMMACDMEANB"; using Fn = Fn_JMMACDMEANB; };
    ::System::Int32 JMMACDMEANB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLOAJFMEDHJ_JMMACDMEANB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLOAJFMEDHJ_JMMACDMEANB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLOAJFMEDHJ) == 0x30, "MLOAJFMEDHJ size mismatch");
static_assert(offsetof(MLOAJFMEDHJ, EPAGKAIAOJK) == 0x10, "MLOAJFMEDHJ.EPAGKAIAOJK offset mismatch");
static_assert(offsetof(MLOAJFMEDHJ, CPOAIFJEAJF) == 0x18, "MLOAJFMEDHJ.CPOAIFJEAJF offset mismatch");
static_assert(offsetof(MLOAJFMEDHJ, KGCEIIJFCKE) == 0x20, "MLOAJFMEDHJ.KGCEIIJFCKE offset mismatch");
static_assert(offsetof(MLOAJFMEDHJ, DJNAIMHOHIH) == 0x24, "MLOAJFMEDHJ.DJNAIMHOHIH offset mismatch");
static_assert(offsetof(MLOAJFMEDHJ, GGHOFCHCMJC) == 0x28, "MLOAJFMEDHJ.GGHOFCHCMJC offset mismatch");
static_assert(offsetof(MLOAJFMEDHJ, MHLLBBDOLNG) == 0x2C, "MLOAJFMEDHJ.MHLLBBDOLNG offset mismatch");
UNITYSDK_DIAG_POP
