#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AAMGDIOHCFG_CTOR_OFFSET UNITYSDK_OFFSET(0xBA7B7A0)
#define AAMGDIOHCFG_BBNAGMAIENE_OFFSET UNITYSDK_OFFSET(0xBA7B650)
#define AAMGDIOHCFG_GDKCEGIAOKA_OFFSET UNITYSDK_OFFSET(0xBA7B6B0)
#define AAMGDIOHCFG_IDCGICECPHO_OFFSET UNITYSDK_OFFSET(0xBA7B700)
#define AAMGDIOHCFG_GAOEIFJANNL_OFFSET UNITYSDK_OFFSET(0xBA7B750)

namespace offsets {
struct AAMGDIOHCFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82056u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOEIHEFEPOF = 0x10u;
    static constexpr ::std::size_t kField_CMNNGJKFIOM = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA7B7A0u;
    static constexpr ::std::uintptr_t kRva_BBNAGMAIENE = 0xBA7B650u;
    static constexpr ::std::uintptr_t kRva_GDKCEGIAOKA = 0xBA7B6B0u;
    static constexpr ::std::uintptr_t kRva_IDCGICECPHO = 0xBA7B700u;
    static constexpr ::std::uintptr_t kRva_GAOEIFJANNL = 0xBA7B750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAMGDIOHCFG_TypeDefinitionIndex = 82056u;
#pragma pack(push, 1)
class AAMGDIOHCFG : public ::Il2CppObject {
public:
    ::System::Int32 MOEIHEFEPOF; // 0x10
    ::System::Int32 CMNNGJKFIOM; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA7B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAMGDIOHCFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAMGDIOHCFG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBNAGMAIENE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBNAGMAIENE { static constexpr ::std::uintptr_t rva = 0xBA7B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNAGMAIENE"; using Fn = Fn_BBNAGMAIENE; };
    ::System::Boolean BBNAGMAIENE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAMGDIOHCFG_BBNAGMAIENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAMGDIOHCFG_BBNAGMAIENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDKCEGIAOKA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GDKCEGIAOKA { static constexpr ::std::uintptr_t rva = 0xBA7B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDKCEGIAOKA"; using Fn = Fn_GDKCEGIAOKA; };
    ::System::Boolean GDKCEGIAOKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAMGDIOHCFG_GDKCEGIAOKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAMGDIOHCFG_GDKCEGIAOKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IDCGICECPHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDCGICECPHO { static constexpr ::std::uintptr_t rva = 0xBA7B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDCGICECPHO"; using Fn = Fn_IDCGICECPHO; };
    ::System::Void IDCGICECPHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAMGDIOHCFG_IDCGICECPHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAMGDIOHCFG_IDCGICECPHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAOEIFJANNL = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GAOEIFJANNL { static constexpr ::std::uintptr_t rva = 0xBA7B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAOEIFJANNL"; using Fn = Fn_GAOEIFJANNL; };
    ::System::Int32 GAOEIFJANNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAMGDIOHCFG_GAOEIFJANNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAMGDIOHCFG_GAOEIFJANNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAMGDIOHCFG) == 0x18, "AAMGDIOHCFG size mismatch");
static_assert(offsetof(AAMGDIOHCFG, MOEIHEFEPOF) == 0x10, "AAMGDIOHCFG.MOEIHEFEPOF offset mismatch");
static_assert(offsetof(AAMGDIOHCFG, CMNNGJKFIOM) == 0x14, "AAMGDIOHCFG.CMNNGJKFIOM offset mismatch");
UNITYSDK_DIAG_POP
