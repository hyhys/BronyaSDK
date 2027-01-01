#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NEJLIGKNHCC_LMPJOGKAGJD_CTOR_OFFSET UNITYSDK_OFFSET(0xCBE4DC0)
#define NEJLIGKNHCC_LMPJOGKAGJD_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0xCBE35D0)
#define NEJLIGKNHCC_LMPJOGKAGJD_GDOOKLDIKJP_OFFSET UNITYSDK_OFFSET(0xCBE5240)
#define NEJLIGKNHCC_LMPJOGKAGJD_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCBE2960)
#define NEJLIGKNHCC_LMPJOGKAGJD_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xCBE4590)
#define NEJLIGKNHCC_LMPJOGKAGJD_BDHDNDHLOHG_OFFSET UNITYSDK_OFFSET(0xCBE52E0)
#define NEJLIGKNHCC_LMPJOGKAGJD_NLDLDIJHIBF_OFFSET UNITYSDK_OFFSET(0xCBE5250)

namespace offsets {
struct NEJLIGKNHCC__LMPJOGKAGJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72451u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHBICBDBAPC = 0x10u;
    static constexpr ::std::size_t kField_OAAMCJNIAME = 0x18u;
    static constexpr ::std::size_t kField_GBGOAGBNJGB = 0x20u;
    static constexpr ::std::size_t kField_JMCEABGIEGA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBE4DC0u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0xCBE35D0u;
    static constexpr ::std::uintptr_t kRva_GDOOKLDIKJP = 0xCBE5240u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCBE2960u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xCBE4590u;
    static constexpr ::std::uintptr_t kRva_BDHDNDHLOHG = 0xCBE52E0u;
    static constexpr ::std::uintptr_t kRva_NLDLDIJHIBF = 0xCBE5250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEJLIGKNHCC__LMPJOGKAGJD_TypeDefinitionIndex = 72451u;
#pragma pack(push, 1)
class NEJLIGKNHCC__LMPJOGKAGJD : public ::Il2CppObject {
public:
    ::Il2CppObject* KHBICBDBAPC; // 0x10
    ::System::Int64 OAAMCJNIAME; // 0x18
    ::System::UInt64 GBGOAGBNJGB; // 0x20
    ::System::Int32 JMCEABGIEGA; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBE4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_LMPJOGKAGJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_LMPJOGKAGJD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0xCBE35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_LMPJOGKAGJD_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_LMPJOGKAGJD_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GDOOKLDIKJP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GDOOKLDIKJP { static constexpr ::std::uintptr_t rva = 0xCBE5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDOOKLDIKJP"; using Fn = Fn_GDOOKLDIKJP; };
    ::Il2CppObject* GDOOKLDIKJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_LMPJOGKAGJD_GDOOKLDIKJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_LMPJOGKAGJD_GDOOKLDIKJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCBE2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_LMPJOGKAGJD_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_LMPJOGKAGJD_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::System::Int64, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xCBE4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::System::Int64 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_LMPJOGKAGJD_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_LMPJOGKAGJD_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BDHDNDHLOHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDHDNDHLOHG { static constexpr ::std::uintptr_t rva = 0xCBE52E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDHDNDHLOHG"; using Fn = Fn_BDHDNDHLOHG; };
    ::System::Void BDHDNDHLOHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_LMPJOGKAGJD_BDHDNDHLOHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_LMPJOGKAGJD_BDHDNDHLOHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLDLDIJHIBF = ::System::UInt64 (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_NLDLDIJHIBF { static constexpr ::std::uintptr_t rva = 0xCBE5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDLDIJHIBF"; using Fn = Fn_NLDLDIJHIBF; };
    static ::System::UInt64 NLDLDIJHIBF(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJLIGKNHCC_LMPJOGKAGJD_NLDLDIJHIBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJLIGKNHCC_LMPJOGKAGJD_NLDLDIJHIBF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEJLIGKNHCC__LMPJOGKAGJD) == 0x30, "NEJLIGKNHCC__LMPJOGKAGJD size mismatch");
static_assert(offsetof(NEJLIGKNHCC__LMPJOGKAGJD, KHBICBDBAPC) == 0x10, "NEJLIGKNHCC__LMPJOGKAGJD.KHBICBDBAPC offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__LMPJOGKAGJD, OAAMCJNIAME) == 0x18, "NEJLIGKNHCC__LMPJOGKAGJD.OAAMCJNIAME offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__LMPJOGKAGJD, GBGOAGBNJGB) == 0x20, "NEJLIGKNHCC__LMPJOGKAGJD.GBGOAGBNJGB offset mismatch");
static_assert(offsetof(NEJLIGKNHCC__LMPJOGKAGJD, JMCEABGIEGA) == 0x28, "NEJLIGKNHCC__LMPJOGKAGJD.JMCEABGIEGA offset mismatch");
UNITYSDK_DIAG_POP
