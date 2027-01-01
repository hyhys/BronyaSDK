#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHOMIGDKHEB.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define MGKHJKBPDMO_CCTOR_OFFSET UNITYSDK_OFFSET(0xC960A20)
#define MGKHJKBPDMO_KBMDPNFNKAC_OFFSET UNITYSDK_OFFSET(0xC9608B0)
#define MGKHJKBPDMO_KBMDPNFNKAC_OFFSET_2 UNITYSDK_OFFSET(0xC960980)

namespace offsets {
struct MGKHJKBPDMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59945u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FLFFHLKOEJF = 0x6C060u;
    static constexpr ::std::uint32_t kStatic_ENOKMMBIHKP = 0x15560u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC960A20u;
    static constexpr ::std::uintptr_t kRva_KBMDPNFNKAC = 0xC9608B0u;
    static constexpr ::std::uintptr_t kRva_KBMDPNFNKAC_2 = 0xC960980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGKHJKBPDMO_TypeDefinitionIndex = 59945u;
#pragma pack(push, 1)
class MGKHJKBPDMO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::RuntimeTypeHandle, ::BHOMIGDKHEB>** StaticGet_FLFFHLKOEJF() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::RuntimeTypeHandle, ::BHOMIGDKHEB>**>(::Il2CppClass::GetStaticFieldFromIndex(MGKHJKBPDMO_TypeDefinitionIndex, 0x6C060u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ENOKMMBIHKP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MGKHJKBPDMO_TypeDefinitionIndex, 0x15560u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC960A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKHJKBPDMO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKHJKBPDMO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KBMDPNFNKAC = ::BHOMIGDKHEB (*)(::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_KBMDPNFNKAC { static constexpr ::std::uintptr_t rva = 0xC9608B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBMDPNFNKAC"; using Fn = Fn_KBMDPNFNKAC; };
    static ::BHOMIGDKHEB KBMDPNFNKAC(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKHJKBPDMO_KBMDPNFNKAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BHOMIGDKHEB (*)(::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKHJKBPDMO_KBMDPNFNKAC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KBMDPNFNKAC_2 = ::BHOMIGDKHEB (*)(::BHLIKCMOLLK*, const ::MethodInfo*);
    struct Hook_KBMDPNFNKAC_2 { static constexpr ::std::uintptr_t rva = 0xC960980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBMDPNFNKAC"; using Fn = Fn_KBMDPNFNKAC_2; };
    static ::BHOMIGDKHEB KBMDPNFNKAC_2(::BHLIKCMOLLK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKHJKBPDMO_KBMDPNFNKAC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BHOMIGDKHEB (*)(::BHLIKCMOLLK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKHJKBPDMO_KBMDPNFNKAC_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGKHJKBPDMO) == 0x10, "MGKHJKBPDMO size mismatch");
UNITYSDK_DIAG_POP
