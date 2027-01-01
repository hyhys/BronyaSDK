#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOCAFJLGBDK_CTOR_OFFSET UNITYSDK_OFFSET(0x17892450)
#define HOCAFJLGBDK_INHBJHGKPGP_OFFSET UNITYSDK_OFFSET(0x17891AD0)
#define HOCAFJLGBDK_EMMGHDLIPOH_OFFSET UNITYSDK_OFFSET(0x17892140)
#define HOCAFJLGBDK_FJJNDAKPNAH_OFFSET UNITYSDK_OFFSET(0x17891CE0)
#define HOCAFJLGBDK_IKICPEIDOHB_OFFSET UNITYSDK_OFFSET(0x17891F30)
#define HOCAFJLGBDK_EBCOFEJPMCJ_OFFSET UNITYSDK_OFFSET(0x17892240)

namespace offsets {
struct HOCAFJLGBDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76624u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17892450u;
    static constexpr ::std::uintptr_t kRva_INHBJHGKPGP = 0x17891AD0u;
    static constexpr ::std::uintptr_t kRva_EMMGHDLIPOH = 0x17892140u;
    static constexpr ::std::uintptr_t kRva_FJJNDAKPNAH = 0x17891CE0u;
    static constexpr ::std::uintptr_t kRva_IKICPEIDOHB = 0x17891F30u;
    static constexpr ::std::uintptr_t kRva_EBCOFEJPMCJ = 0x17892240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOCAFJLGBDK_TypeDefinitionIndex = 76624u;
#pragma pack(push, 1)
class HOCAFJLGBDK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17892450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCAFJLGBDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCAFJLGBDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INHBJHGKPGP = ::System::Void (*)(::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_INHBJHGKPGP { static constexpr ::std::uintptr_t rva = 0x17891AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INHBJHGKPGP"; using Fn = Fn_INHBJHGKPGP; };
    static ::System::Void INHBJHGKPGP(::System::UInt32 a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCAFJLGBDK_INHBJHGKPGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCAFJLGBDK_INHBJHGKPGP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EMMGHDLIPOH = ::System::Void (*)(::JANDIGIAGOJ*, const ::MethodInfo*);
    struct Hook_EMMGHDLIPOH { static constexpr ::std::uintptr_t rva = 0x17892140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMMGHDLIPOH"; using Fn = Fn_EMMGHDLIPOH; };
    static ::System::Void EMMGHDLIPOH(::JANDIGIAGOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCAFJLGBDK_EMMGHDLIPOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::JANDIGIAGOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCAFJLGBDK_EMMGHDLIPOH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FJJNDAKPNAH = ::JANDIGIAGOJ* (*)(::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_FJJNDAKPNAH { static constexpr ::std::uintptr_t rva = 0x17891CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJJNDAKPNAH"; using Fn = Fn_FJJNDAKPNAH; };
    static ::JANDIGIAGOJ* FJJNDAKPNAH(::System::UInt32 a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCAFJLGBDK_FJJNDAKPNAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JANDIGIAGOJ* (*)(::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCAFJLGBDK_FJJNDAKPNAH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IKICPEIDOHB = ::BMPIEAPOJBJ* (*)(::JANDIGIAGOJ*, const ::MethodInfo*);
    struct Hook_IKICPEIDOHB { static constexpr ::std::uintptr_t rva = 0x17891F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKICPEIDOHB"; using Fn = Fn_IKICPEIDOHB; };
    static ::BMPIEAPOJBJ* IKICPEIDOHB(::JANDIGIAGOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCAFJLGBDK_IKICPEIDOHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMPIEAPOJBJ* (*)(::JANDIGIAGOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCAFJLGBDK_IKICPEIDOHB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EBCOFEJPMCJ = ::BMPIEAPOJBJ* (*)(::JANDIGIAGOJ*, const ::MethodInfo*);
    struct Hook_EBCOFEJPMCJ { static constexpr ::std::uintptr_t rva = 0x17892240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBCOFEJPMCJ"; using Fn = Fn_EBCOFEJPMCJ; };
    static ::BMPIEAPOJBJ* EBCOFEJPMCJ(::JANDIGIAGOJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCAFJLGBDK_EBCOFEJPMCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMPIEAPOJBJ* (*)(::JANDIGIAGOJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCAFJLGBDK_EBCOFEJPMCJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOCAFJLGBDK) == 0x10, "HOCAFJLGBDK size mismatch");
UNITYSDK_DIAG_POP
