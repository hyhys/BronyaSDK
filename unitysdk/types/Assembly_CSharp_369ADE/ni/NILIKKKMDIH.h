#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NILIKKKMDIH_CTOR_OFFSET UNITYSDK_OFFSET(0xCC8A5E0)
#define NILIKKKMDIH_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xCC8A620)
#define NILIKKKMDIH_POIPJDLIMGF_OFFSET UNITYSDK_OFFSET(0xCC8A700)
#define NILIKKKMDIH_DJNAIMHOHIH_OFFSET UNITYSDK_OFFSET(0xCC8AF10)
#define NILIKKKMDIH_DALPGNMIBLA_OFFSET UNITYSDK_OFFSET(0xCC8B2B0)
#define NILIKKKMDIH_FKDDDHBCAFE_OFFSET UNITYSDK_OFFSET(0xCC8B350)
#define NILIKKKMDIH_GIGJMNCIFMJ_OFFSET UNITYSDK_OFFSET(0xCC8B1D0)
#define NILIKKKMDIH_MIKHPDIALMA_OFFSET UNITYSDK_OFFSET(0xCC8B500)

namespace offsets {
struct NILIKKKMDIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62366u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILBAIDFFNEC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC8A5E0u;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0xCC8A620u;
    static constexpr int kSlot_FPKLDCGAJGP = 4;
    static constexpr ::std::uintptr_t kRva_POIPJDLIMGF = 0xCC8A700u;
    static constexpr ::std::uintptr_t kRva_DJNAIMHOHIH = 0xCC8AF10u;
    static constexpr ::std::uintptr_t kRva_DALPGNMIBLA = 0xCC8B2B0u;
    static constexpr ::std::uintptr_t kRva_FKDDDHBCAFE = 0xCC8B350u;
    static constexpr ::std::uintptr_t kRva_GIGJMNCIFMJ = 0xCC8B1D0u;
    static constexpr ::std::uintptr_t kRva_MIKHPDIALMA = 0xCC8B500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NILIKKKMDIH_TypeDefinitionIndex = 62366u;
#pragma pack(push, 1)
class NILIKKKMDIH : public ::Il2CppObject {
public:
    ::AKJKKFLFEJB* ILBAIDFFNEC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AKJKKFLFEJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC8A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AKJKKFLFEJB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILIKKKMDIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKJKKFLFEJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILIKKKMDIH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPKLDCGAJGP = ::PDEFOKILHLE* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0xCC8A620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    ::PDEFOKILHLE* FPKLDCGAJGP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILIKKKMDIH_FPKLDCGAJGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PDEFOKILHLE* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILIKKKMDIH_FPKLDCGAJGP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::PDEFOKILHLE* CallVirtual_FPKLDCGAJGP(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::PDEFOKILHLE*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_POIPJDLIMGF = ::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, ::HGEDLHCINIC*, const ::MethodInfo*);
    struct Hook_POIPJDLIMGF { static constexpr ::std::uintptr_t rva = 0xCC8A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIPJDLIMGF"; using Fn = Fn_POIPJDLIMGF; };
    ::APDMIIEDMLI__CBCAJHAHHNI* POIPJDLIMGF(::HGEDLHCINIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILIKKKMDIH_POIPJDLIMGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, ::HGEDLHCINIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILIKKKMDIH_POIPJDLIMGF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJNAIMHOHIH = ::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, ::HGEDLHCINIC*, const ::MethodInfo*);
    struct Hook_DJNAIMHOHIH { static constexpr ::std::uintptr_t rva = 0xCC8AF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJNAIMHOHIH"; using Fn = Fn_DJNAIMHOHIH; };
    ::APDMIIEDMLI__CBCAJHAHHNI* DJNAIMHOHIH(::HGEDLHCINIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILIKKKMDIH_DJNAIMHOHIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, ::HGEDLHCINIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILIKKKMDIH_DJNAIMHOHIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DALPGNMIBLA = ::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, ::HGEDLHCINIC*, const ::MethodInfo*);
    struct Hook_DALPGNMIBLA { static constexpr ::std::uintptr_t rva = 0xCC8B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DALPGNMIBLA"; using Fn = Fn_DALPGNMIBLA; };
    ::APDMIIEDMLI__CBCAJHAHHNI* DALPGNMIBLA(::HGEDLHCINIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILIKKKMDIH_DALPGNMIBLA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, ::HGEDLHCINIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILIKKKMDIH_DALPGNMIBLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKDDDHBCAFE = ::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, ::HGEDLHCINIC*, const ::MethodInfo*);
    struct Hook_FKDDDHBCAFE { static constexpr ::std::uintptr_t rva = 0xCC8B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKDDDHBCAFE"; using Fn = Fn_FKDDDHBCAFE; };
    ::APDMIIEDMLI__CBCAJHAHHNI* FKDDDHBCAFE(::HGEDLHCINIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILIKKKMDIH_FKDDDHBCAFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, ::HGEDLHCINIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILIKKKMDIH_FKDDDHBCAFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GIGJMNCIFMJ = ::System::Boolean (*)(void*, ::HGEDLHCINIC*, ::System::String*, const ::MethodInfo*);
    struct Hook_GIGJMNCIFMJ { static constexpr ::std::uintptr_t rva = 0xCC8B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIGJMNCIFMJ"; using Fn = Fn_GIGJMNCIFMJ; };
    ::System::Boolean GIGJMNCIFMJ(::HGEDLHCINIC* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILIKKKMDIH_GIGJMNCIFMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGEDLHCINIC*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILIKKKMDIH_GIGJMNCIFMJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MIKHPDIALMA = ::System::Void (*)(void*, ::HGEDLHCINIC*, ::System::String*, const ::MethodInfo*);
    struct Hook_MIKHPDIALMA { static constexpr ::std::uintptr_t rva = 0xCC8B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIKHPDIALMA"; using Fn = Fn_MIKHPDIALMA; };
    ::System::Void MIKHPDIALMA(::HGEDLHCINIC* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NILIKKKMDIH_MIKHPDIALMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGEDLHCINIC*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NILIKKKMDIH_MIKHPDIALMA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NILIKKKMDIH) == 0x18, "NILIKKKMDIH size mismatch");
static_assert(offsetof(NILIKKKMDIH, ILBAIDFFNEC) == 0x10, "NILIKKKMDIH.ILBAIDFFNEC offset mismatch");
UNITYSDK_DIAG_POP
