#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGJHAIDADBA.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fk/FKDIDBGBGMF.h"

#define OEHCEHBLPON_CTOR_OFFSET UNITYSDK_OFFSET(0xCF03560)
#define OEHCEHBLPON_CFCIDJOPDCM_OFFSET UNITYSDK_OFFSET(0xCF02AC0)
#define OEHCEHBLPON_KIHMEBLNKBI_OFFSET UNITYSDK_OFFSET(0xCF02BC0)
#define OEHCEHBLPON_HFLKJGJOAIK_OFFSET UNITYSDK_OFFSET(0xCF032C0)

namespace offsets {
struct OEHCEHBLPON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50832u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF03560u;
    static constexpr ::std::uintptr_t kRva_CFCIDJOPDCM = 0xCF02AC0u;
    static constexpr int kSlot_CFCIDJOPDCM = 6;
    static constexpr ::std::uintptr_t kRva_KIHMEBLNKBI = 0xCF02BC0u;
    static constexpr int kSlot_KIHMEBLNKBI = 7;
    static constexpr ::std::uintptr_t kRva_HFLKJGJOAIK = 0xCF032C0u;
    static constexpr int kSlot_HFLKJGJOAIK = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OEHCEHBLPON_TypeDefinitionIndex = 50832u;
#pragma pack(push, 1)
class OEHCEHBLPON : public ::AGJHAIDADBA {
public:
    using m_MainAsync_d_u_0 = ::OEHCEHBLPON__m_MainAsync_d_u_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF03560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEHCEHBLPON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEHCEHBLPON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFCIDJOPDCM = ::Il2CppObject* (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::System::Single, ::System::Single, ::OFBJPFPNFBP*, const ::MethodInfo*);
    struct Hook_CFCIDJOPDCM { static constexpr ::std::uintptr_t rva = 0xCF02AC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CFCIDJOPDCM"; using Fn = Fn_CFCIDJOPDCM; };
    ::Il2CppObject* CFCIDJOPDCM(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, ::System::Single a3, ::System::Single a4, ::OFBJPFPNFBP* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEHCEHBLPON_CFCIDJOPDCM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::FKDIDBGBGMF, ::FKDIDBGBGMF, ::System::Single, ::System::Single, ::OFBJPFPNFBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEHCEHBLPON_CFCIDJOPDCM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CFCIDJOPDCM(::FKDIDBGBGMF a1, ::FKDIDBGBGMF a2, ::System::Single a3, ::System::Single a4, ::OFBJPFPNFBP* a5) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4, a5);
    }
    using Fn_KIHMEBLNKBI = ::System::Void (*)(void*, ::MOAAMGJICCD*, ::OFBJPFPNFBP*, const ::MethodInfo*);
    struct Hook_KIHMEBLNKBI { static constexpr ::std::uintptr_t rva = 0xCF02BC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KIHMEBLNKBI"; using Fn = Fn_KIHMEBLNKBI; };
    ::System::Void KIHMEBLNKBI(::MOAAMGJICCD* a1, ::OFBJPFPNFBP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEHCEHBLPON_KIHMEBLNKBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOAAMGJICCD*, ::OFBJPFPNFBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEHCEHBLPON_KIHMEBLNKBI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KIHMEBLNKBI(::MOAAMGJICCD* a1, ::OFBJPFPNFBP* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_HFLKJGJOAIK = ::System::Void (*)(void*, ::MOAAMGJICCD*, ::MOAAMGJICCD*, ::MOAAMGJICCD*, const ::MethodInfo*);
    struct Hook_HFLKJGJOAIK { static constexpr ::std::uintptr_t rva = 0xCF032C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HFLKJGJOAIK"; using Fn = Fn_HFLKJGJOAIK; };
    ::System::Void HFLKJGJOAIK(::MOAAMGJICCD* a1, ::MOAAMGJICCD* a2, ::MOAAMGJICCD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OEHCEHBLPON_HFLKJGJOAIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOAAMGJICCD*, ::MOAAMGJICCD*, ::MOAAMGJICCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OEHCEHBLPON_HFLKJGJOAIK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_HFLKJGJOAIK(::MOAAMGJICCD* a1, ::MOAAMGJICCD* a2, ::MOAAMGJICCD* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OEHCEHBLPON) == 0x48, "OEHCEHBLPON size mismatch");
UNITYSDK_DIAG_POP
