#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNLAIADPCFM_CCTOR_OFFSET UNITYSDK_OFFSET(0x175BB430)
#define GNLAIADPCFM_HGHCGAENJDJ_OFFSET UNITYSDK_OFFSET(0x175BAD30)
#define GNLAIADPCFM_NEIMPLFMLAL_OFFSET UNITYSDK_OFFSET(0x175BAEA0)

namespace offsets {
struct GNLAIADPCFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85242u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NPIPNPBCKGF = 0x6D5E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x175BB430u;
    static constexpr ::std::uintptr_t kRva_HGHCGAENJDJ = 0x175BAD30u;
    static constexpr ::std::uintptr_t kRva_NEIMPLFMLAL = 0x175BAEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNLAIADPCFM_TypeDefinitionIndex = 85242u;
#pragma pack(push, 1)
class GNLAIADPCFM : public ::Il2CppObject {
public:
    using BNGPJAFKDPN = ::GNLAIADPCFM__BNGPJAFKDPN;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::Il2CppObject*>** StaticGet_NPIPNPBCKGF() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(GNLAIADPCFM_TypeDefinitionIndex, 0x6D5E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x175BB430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNLAIADPCFM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNLAIADPCFM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HGHCGAENJDJ = ::KNGDGMPKJIF* (*)(const ::MethodInfo*);
    struct Hook_HGHCGAENJDJ { static constexpr ::std::uintptr_t rva = 0x175BAD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGHCGAENJDJ"; using Fn = Fn_HGHCGAENJDJ; };
    static ::KNGDGMPKJIF* HGHCGAENJDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNLAIADPCFM_HGHCGAENJDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNGDGMPKJIF* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNLAIADPCFM_HGHCGAENJDJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NEIMPLFMLAL = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NEIMPLFMLAL { static constexpr ::std::uintptr_t rva = 0x175BAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEIMPLFMLAL"; using Fn = Fn_NEIMPLFMLAL; };
    static ::System::Void NEIMPLFMLAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNLAIADPCFM_NEIMPLFMLAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNLAIADPCFM_NEIMPLFMLAL_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNLAIADPCFM) == 0x10, "GNLAIADPCFM size mismatch");
UNITYSDK_DIAG_POP
