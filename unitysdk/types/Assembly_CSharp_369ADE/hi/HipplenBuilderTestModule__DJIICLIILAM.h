#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hi/HipplenBuilderTestModule__DJIICLIILAM__TestS.h"

#define HIPPLENBUILDERTESTMODULE_DJIICLIILAM_CTOR_OFFSET UNITYSDK_OFFSET(0x178DA0D0)
#define HIPPLENBUILDERTESTMODULE_DJIICLIILAM_PNLLINHJDJF_OFFSET UNITYSDK_OFFSET(0x178DA0E0)
#define HIPPLENBUILDERTESTMODULE_DJIICLIILAM_EMGEGENNKGF_OFFSET UNITYSDK_OFFSET(0x178D9370)
#define HIPPLENBUILDERTESTMODULE_DJIICLIILAM_KIFKEHEBGKF_OFFSET UNITYSDK_OFFSET(0x178D93C0)
#define HIPPLENBUILDERTESTMODULE_DJIICLIILAM_KMBHEADNNGI_OFFSET UNITYSDK_OFFSET(0x178DA140)

namespace offsets {
struct HipplenBuilderTestModule__DJIICLIILAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49088u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPIJIANEFM = 0x10u;
    static constexpr ::std::size_t kField_FFEPLIHOFLA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178DA0D0u;
    static constexpr ::std::uintptr_t kRva_PNLLINHJDJF = 0x178DA0E0u;
    static constexpr ::std::uintptr_t kRva_EMGEGENNKGF = 0x178D9370u;
    static constexpr ::std::uintptr_t kRva_KIFKEHEBGKF = 0x178D93C0u;
    static constexpr ::std::uintptr_t kRva_KMBHEADNNGI = 0x178DA140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderTestModule__DJIICLIILAM_TypeDefinitionIndex = 49088u;
#pragma pack(push, 1)
class HipplenBuilderTestModule__DJIICLIILAM : public ::Il2CppObject {
public:
    using TestStatus = ::HipplenBuilderTestModule__DJIICLIILAM__TestStatus;
    ::HipplenBuilderTestAsset__TestConfig* IBPIJIANEFM; // 0x10
    ::HipplenBuilderTestModule__DJIICLIILAM__TestStatus FFEPLIHOFLA; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HipplenBuilderTestAsset__TestConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178DA0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HipplenBuilderTestAsset__TestConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERTESTMODULE_DJIICLIILAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HipplenBuilderTestAsset__TestConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERTESTMODULE_DJIICLIILAM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNLLINHJDJF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PNLLINHJDJF { static constexpr ::std::uintptr_t rva = 0x178DA0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNLLINHJDJF"; using Fn = Fn_PNLLINHJDJF; };
    ::System::String* PNLLINHJDJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERTESTMODULE_DJIICLIILAM_PNLLINHJDJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERTESTMODULE_DJIICLIILAM_PNLLINHJDJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMGEGENNKGF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_EMGEGENNKGF { static constexpr ::std::uintptr_t rva = 0x178D9370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMGEGENNKGF"; using Fn = Fn_EMGEGENNKGF; };
    ::System::Int32 EMGEGENNKGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERTESTMODULE_DJIICLIILAM_EMGEGENNKGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERTESTMODULE_DJIICLIILAM_EMGEGENNKGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KIFKEHEBGKF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KIFKEHEBGKF { static constexpr ::std::uintptr_t rva = 0x178D93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIFKEHEBGKF"; using Fn = Fn_KIFKEHEBGKF; };
    ::System::Int32 KIFKEHEBGKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERTESTMODULE_DJIICLIILAM_KIFKEHEBGKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERTESTMODULE_DJIICLIILAM_KIFKEHEBGKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KMBHEADNNGI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KMBHEADNNGI { static constexpr ::std::uintptr_t rva = 0x178DA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMBHEADNNGI"; using Fn = Fn_KMBHEADNNGI; };
    ::System::String* KMBHEADNNGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERTESTMODULE_DJIICLIILAM_KMBHEADNNGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERTESTMODULE_DJIICLIILAM_KMBHEADNNGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderTestModule__DJIICLIILAM) == 0x20, "HipplenBuilderTestModule__DJIICLIILAM size mismatch");
static_assert(offsetof(HipplenBuilderTestModule__DJIICLIILAM, IBPIJIANEFM) == 0x10, "HipplenBuilderTestModule__DJIICLIILAM.IBPIJIANEFM offset mismatch");
static_assert(offsetof(HipplenBuilderTestModule__DJIICLIILAM, FFEPLIHOFLA) == 0x18, "HipplenBuilderTestModule__DJIICLIILAM.FFEPLIHOFLA offset mismatch");
UNITYSDK_DIAG_POP
