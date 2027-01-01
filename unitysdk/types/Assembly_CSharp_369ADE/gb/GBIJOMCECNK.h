#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBIJOMCECNK_CTOR_OFFSET UNITYSDK_OFFSET(0x173CAC70)
#define GBIJOMCECNK_COGGCDBOHAP_OFFSET UNITYSDK_OFFSET(0x173CAA60)
#define GBIJOMCECNK_JJCNGHLNDJC_OFFSET UNITYSDK_OFFSET(0x173CAB70)
#define GBIJOMCECNK_GFEGBKDDDNM_OFFSET UNITYSDK_OFFSET(0x173CABD0)

namespace offsets {
struct GBIJOMCECNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62048u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKNJBPANGMD = 0x10u;
    static constexpr ::std::size_t kField_KLKMBODEDDP = 0x18u;
    static constexpr ::std::size_t kField_KBDPMBDJIOF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173CAC70u;
    static constexpr ::std::uintptr_t kRva_COGGCDBOHAP = 0x173CAA60u;
    static constexpr ::std::uintptr_t kRva_JJCNGHLNDJC = 0x173CAB70u;
    static constexpr ::std::uintptr_t kRva_GFEGBKDDDNM = 0x173CABD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBIJOMCECNK_TypeDefinitionIndex = 62048u;
#pragma pack(push, 1)
class GBIJOMCECNK : public ::Il2CppObject {
public:
    ::System::Int64 AKNJBPANGMD; // 0x10
    ::System::Int64 KLKMBODEDDP; // 0x18
    ::System::Double KBDPMBDJIOF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173CAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBIJOMCECNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBIJOMCECNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COGGCDBOHAP = ::System::Double (*)(const ::MethodInfo*);
    struct Hook_COGGCDBOHAP { static constexpr ::std::uintptr_t rva = 0x173CAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COGGCDBOHAP"; using Fn = Fn_COGGCDBOHAP; };
    static ::System::Double COGGCDBOHAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBIJOMCECNK_COGGCDBOHAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBIJOMCECNK_COGGCDBOHAP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JJCNGHLNDJC = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_JJCNGHLNDJC { static constexpr ::std::uintptr_t rva = 0x173CAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJCNGHLNDJC"; using Fn = Fn_JJCNGHLNDJC; };
    ::System::Void JJCNGHLNDJC(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBIJOMCECNK_JJCNGHLNDJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBIJOMCECNK_JJCNGHLNDJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GFEGBKDDDNM = ::System::Int64 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_GFEGBKDDDNM { static constexpr ::std::uintptr_t rva = 0x173CABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFEGBKDDDNM"; using Fn = Fn_GFEGBKDDDNM; };
    ::System::Int64 GFEGBKDDDNM(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBIJOMCECNK_GFEGBKDDDNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBIJOMCECNK_GFEGBKDDDNM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBIJOMCECNK) == 0x28, "GBIJOMCECNK size mismatch");
static_assert(offsetof(GBIJOMCECNK, AKNJBPANGMD) == 0x10, "GBIJOMCECNK.AKNJBPANGMD offset mismatch");
static_assert(offsetof(GBIJOMCECNK, KLKMBODEDDP) == 0x18, "GBIJOMCECNK.KLKMBODEDDP offset mismatch");
static_assert(offsetof(GBIJOMCECNK, KBDPMBDJIOF) == 0x20, "GBIJOMCECNK.KBDPMBDJIOF offset mismatch");
UNITYSDK_DIAG_POP
