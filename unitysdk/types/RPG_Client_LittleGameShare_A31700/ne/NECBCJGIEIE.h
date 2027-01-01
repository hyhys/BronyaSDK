#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NECBCJGIEIE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E74D530)
#define NECBCJGIEIE_OIPHGBIAPMI_OFFSET UNITYSDK_OFFSET(0x1E74D640)
#define NECBCJGIEIE_GAPIKLPFMLD_OFFSET UNITYSDK_OFFSET(0x1E74D990)
#define NECBCJGIEIE_ALHFALBOLOE_OFFSET UNITYSDK_OFFSET(0x1E74DB10)
#define NECBCJGIEIE_OKPFCDEKBCJ_OFFSET UNITYSDK_OFFSET(0x1E74E7A0)
#define NECBCJGIEIE_MIMPOIOIOFM_OFFSET UNITYSDK_OFFSET(0x1E74E480)
#define NECBCJGIEIE_AFMOOIOMNGK_OFFSET UNITYSDK_OFFSET(0x1E74E9E0)

namespace offsets {
struct NECBCJGIEIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38889u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEGAFKJJHCO = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_HJCOANHJMMO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E74D530u;
    static constexpr ::std::uintptr_t kRva_OIPHGBIAPMI = 0x1E74D640u;
    static constexpr ::std::uintptr_t kRva_GAPIKLPFMLD = 0x1E74D990u;
    static constexpr ::std::uintptr_t kRva_ALHFALBOLOE = 0x1E74DB10u;
    static constexpr ::std::uintptr_t kRva_OKPFCDEKBCJ = 0x1E74E7A0u;
    static constexpr ::std::uintptr_t kRva_MIMPOIOIOFM = 0x1E74E480u;
    static constexpr ::std::uintptr_t kRva_AFMOOIOMNGK = 0x1E74E9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NECBCJGIEIE_TypeDefinitionIndex = 38889u;
#pragma pack(push, 1)
class NECBCJGIEIE : public ::Il2CppObject {
public:
    using HNDIKEIIKAJ = ::NECBCJGIEIE__HNDIKEIIKAJ;
    ::Il2CppObject* FEGAFKJJHCO; // 0x10
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x18
    ::Il2CppObject* HJCOANHJMMO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E74D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECBCJGIEIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECBCJGIEIE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIPHGBIAPMI = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OIPHGBIAPMI { static constexpr ::std::uintptr_t rva = 0x1E74D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIPHGBIAPMI"; using Fn = Fn_OIPHGBIAPMI; };
    ::System::Void OIPHGBIAPMI(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECBCJGIEIE_OIPHGBIAPMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECBCJGIEIE_OIPHGBIAPMI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GAPIKLPFMLD = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GAPIKLPFMLD { static constexpr ::std::uintptr_t rva = 0x1E74D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAPIKLPFMLD"; using Fn = Fn_GAPIKLPFMLD; };
    ::System::Boolean GAPIKLPFMLD(::System::UInt32 a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECBCJGIEIE_GAPIKLPFMLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECBCJGIEIE_GAPIKLPFMLD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ALHFALBOLOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALHFALBOLOE { static constexpr ::std::uintptr_t rva = 0x1E74DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALHFALBOLOE"; using Fn = Fn_ALHFALBOLOE; };
    ::System::Void ALHFALBOLOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECBCJGIEIE_ALHFALBOLOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECBCJGIEIE_ALHFALBOLOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKPFCDEKBCJ = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OKPFCDEKBCJ { static constexpr ::std::uintptr_t rva = 0x1E74E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKPFCDEKBCJ"; using Fn = Fn_OKPFCDEKBCJ; };
    ::System::Void OKPFCDEKBCJ(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECBCJGIEIE_OKPFCDEKBCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECBCJGIEIE_OKPFCDEKBCJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MIMPOIOIOFM = ::NECBCJGIEIE__HNDIKEIIKAJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MIMPOIOIOFM { static constexpr ::std::uintptr_t rva = 0x1E74E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIMPOIOIOFM"; using Fn = Fn_MIMPOIOIOFM; };
    ::NECBCJGIEIE__HNDIKEIIKAJ* MIMPOIOIOFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECBCJGIEIE_MIMPOIOIOFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NECBCJGIEIE__HNDIKEIIKAJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECBCJGIEIE_MIMPOIOIOFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AFMOOIOMNGK = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_AFMOOIOMNGK { static constexpr ::std::uintptr_t rva = 0x1E74E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFMOOIOMNGK"; using Fn = Fn_AFMOOIOMNGK; };
    ::System::UInt64 AFMOOIOMNGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NECBCJGIEIE_AFMOOIOMNGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NECBCJGIEIE_AFMOOIOMNGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NECBCJGIEIE) == 0x28, "NECBCJGIEIE size mismatch");
static_assert(offsetof(NECBCJGIEIE, FEGAFKJJHCO) == 0x10, "NECBCJGIEIE.FEGAFKJJHCO offset mismatch");
static_assert(offsetof(NECBCJGIEIE, PDENFEFCAGN) == 0x18, "NECBCJGIEIE.PDENFEFCAGN offset mismatch");
static_assert(offsetof(NECBCJGIEIE, HJCOANHJMMO) == 0x20, "NECBCJGIEIE.HJCOANHJMMO offset mismatch");
UNITYSDK_DIAG_POP
