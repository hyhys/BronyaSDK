#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKAHAIEPHJP_CTOR_OFFSET UNITYSDK_OFFSET(0x1723DB00)
#define FKAHAIEPHJP_ONMKOKMPANB_OFFSET UNITYSDK_OFFSET(0x1723D520)
#define FKAHAIEPHJP_CIHOEIDLBLN_OFFSET UNITYSDK_OFFSET(0x1723D760)
#define FKAHAIEPHJP_JLOPMIJFCDG_OFFSET UNITYSDK_OFFSET(0x1723D7A0)
#define FKAHAIEPHJP_NBNIHPHIOKJ_OFFSET UNITYSDK_OFFSET(0x1723D900)
#define FKAHAIEPHJP_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1723DA60)

namespace offsets {
struct FKAHAIEPHJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72087u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIOLHKLPDDO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1723DB00u;
    static constexpr ::std::uintptr_t kRva_ONMKOKMPANB = 0x1723D520u;
    static constexpr ::std::uintptr_t kRva_CIHOEIDLBLN = 0x1723D760u;
    static constexpr ::std::uintptr_t kRva_JLOPMIJFCDG = 0x1723D7A0u;
    static constexpr ::std::uintptr_t kRva_NBNIHPHIOKJ = 0x1723D900u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1723DA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKAHAIEPHJP_TypeDefinitionIndex = 72087u;
#pragma pack(push, 1)
class FKAHAIEPHJP : public ::Il2CppObject {
public:
    using u_u_c = ::FKAHAIEPHJP__u_u_c;
    ::Il2CppList<::HBPJOJJIPPM*>* AIOLHKLPDDO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1723DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKAHAIEPHJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKAHAIEPHJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONMKOKMPANB = ::System::Void (*)(void*, ::HBPJOJJIPPM*, const ::MethodInfo*);
    struct Hook_ONMKOKMPANB { static constexpr ::std::uintptr_t rva = 0x1723D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONMKOKMPANB"; using Fn = Fn_ONMKOKMPANB; };
    ::System::Void ONMKOKMPANB(::HBPJOJJIPPM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKAHAIEPHJP_ONMKOKMPANB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBPJOJJIPPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKAHAIEPHJP_ONMKOKMPANB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIHOEIDLBLN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CIHOEIDLBLN { static constexpr ::std::uintptr_t rva = 0x1723D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIHOEIDLBLN"; using Fn = Fn_CIHOEIDLBLN; };
    ::Il2CppObject* CIHOEIDLBLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKAHAIEPHJP_CIHOEIDLBLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKAHAIEPHJP_CIHOEIDLBLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLOPMIJFCDG = ::MFLJIEBFMOF* (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_JLOPMIJFCDG { static constexpr ::std::uintptr_t rva = 0x1723D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLOPMIJFCDG"; using Fn = Fn_JLOPMIJFCDG; };
    ::MFLJIEBFMOF* JLOPMIJFCDG(::System::Single a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKAHAIEPHJP_JLOPMIJFCDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFLJIEBFMOF* (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKAHAIEPHJP_JLOPMIJFCDG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NBNIHPHIOKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBNIHPHIOKJ { static constexpr ::std::uintptr_t rva = 0x1723D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBNIHPHIOKJ"; using Fn = Fn_NBNIHPHIOKJ; };
    ::System::Void NBNIHPHIOKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKAHAIEPHJP_NBNIHPHIOKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKAHAIEPHJP_NBNIHPHIOKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1723DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKAHAIEPHJP_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKAHAIEPHJP_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKAHAIEPHJP) == 0x18, "FKAHAIEPHJP size mismatch");
static_assert(offsetof(FKAHAIEPHJP, AIOLHKLPDDO) == 0x10, "FKAHAIEPHJP.AIOLHKLPDDO offset mismatch");
UNITYSDK_DIAG_POP
