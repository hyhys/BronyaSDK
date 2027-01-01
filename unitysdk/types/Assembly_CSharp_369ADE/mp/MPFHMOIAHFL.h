#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ab/ABNAJNBCHNL.h"

#define MPFHMOIAHFL_CTOR_OFFSET UNITYSDK_OFFSET(0xCA9A690)
#define MPFHMOIAHFL_KNPBPBDPEKA_OFFSET UNITYSDK_OFFSET(0xCA9A760)
#define MPFHMOIAHFL_MEKANKHILOI_OFFSET UNITYSDK_OFFSET(0xCA9A9F0)
#define MPFHMOIAHFL_ACODKNBDJNM_OFFSET UNITYSDK_OFFSET(0xCA9AA30)

namespace offsets {
struct MPFHMOIAHFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81644u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNCBELIGINF = 0x18u;
    static constexpr ::std::size_t kField_AONGLKNKJNA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA9A690u;
    static constexpr ::std::uintptr_t kRva_KNPBPBDPEKA = 0xCA9A760u;
    static constexpr int kSlot_KNPBPBDPEKA = 5;
    static constexpr ::std::uintptr_t kRva_MEKANKHILOI = 0xCA9A9F0u;
    static constexpr int kSlot_MEKANKHILOI = 6;
    static constexpr ::std::uintptr_t kRva_ACODKNBDJNM = 0xCA9AA30u;
    static constexpr int kSlot_ACODKNBDJNM = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPFHMOIAHFL_TypeDefinitionIndex = 81644u;
#pragma pack(push, 1)
class MPFHMOIAHFL : public ::ABNAJNBCHNL {
public:
    ::BCIKJINCAFN* MNCBELIGINF; // 0x18
    ::BCIKJINCAFN* AONGLKNKJNA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA9A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EAGPPDDBBIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPFHMOIAHFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPFHMOIAHFL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KNPBPBDPEKA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KNPBPBDPEKA { static constexpr ::std::uintptr_t rva = 0xCA9A760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KNPBPBDPEKA"; using Fn = Fn_KNPBPBDPEKA; };
    ::System::Void KNPBPBDPEKA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPFHMOIAHFL_KNPBPBDPEKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPFHMOIAHFL_KNPBPBDPEKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KNPBPBDPEKA(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_MEKANKHILOI = ::BCIKJINCAFN* (*)(void*, const ::MethodInfo*);
    struct Hook_MEKANKHILOI { static constexpr ::std::uintptr_t rva = 0xCA9A9F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MEKANKHILOI"; using Fn = Fn_MEKANKHILOI; };
    ::BCIKJINCAFN* MEKANKHILOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPFHMOIAHFL_MEKANKHILOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCIKJINCAFN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPFHMOIAHFL_MEKANKHILOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BCIKJINCAFN* CallVirtual_MEKANKHILOI() {
        return ::unitysdk::invoke_virtual<::BCIKJINCAFN*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ACODKNBDJNM = ::BCIKJINCAFN* (*)(void*, const ::MethodInfo*);
    struct Hook_ACODKNBDJNM { static constexpr ::std::uintptr_t rva = 0xCA9AA30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ACODKNBDJNM"; using Fn = Fn_ACODKNBDJNM; };
    ::BCIKJINCAFN* ACODKNBDJNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPFHMOIAHFL_ACODKNBDJNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCIKJINCAFN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPFHMOIAHFL_ACODKNBDJNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BCIKJINCAFN* CallVirtual_ACODKNBDJNM() {
        return ::unitysdk::invoke_virtual<::BCIKJINCAFN*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPFHMOIAHFL) == 0x28, "MPFHMOIAHFL size mismatch");
static_assert(offsetof(MPFHMOIAHFL, MNCBELIGINF) == 0x18, "MPFHMOIAHFL.MNCBELIGINF offset mismatch");
static_assert(offsetof(MPFHMOIAHFL, AONGLKNKJNA) == 0x20, "MPFHMOIAHFL.AONGLKNKJNA offset mismatch");
UNITYSDK_DIAG_POP
