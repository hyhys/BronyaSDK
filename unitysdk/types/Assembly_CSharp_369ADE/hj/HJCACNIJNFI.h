#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ic/ICOHAPENNHF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JOGBIBJLPJB.h"

#define HJCACNIJNFI_CTOR_OFFSET UNITYSDK_OFFSET(0x177CDB90)
#define HJCACNIJNFI_OELCGEJKKLC_OFFSET UNITYSDK_OFFSET(0x177CDB80)
#define HJCACNIJNFI_LKINOKFJPCL_OFFSET UNITYSDK_OFFSET(0x177CE270)
#define HJCACNIJNFI_HFJONIGFLKL_OFFSET UNITYSDK_OFFSET(0x177CE490)
#define HJCACNIJNFI_FLCNIHINHCK_OFFSET UNITYSDK_OFFSET(0x177CE530)
#define HJCACNIJNFI_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0x177CEB40)
#define HJCACNIJNFI_HNMNADONABG_OFFSET UNITYSDK_OFFSET(0x177CEDA0)
#define HJCACNIJNFI_EJFPLFPPEIL_OFFSET UNITYSDK_OFFSET(0x177CF0A0)
#define HJCACNIJNFI_ECPNONDGINC_OFFSET UNITYSDK_OFFSET(0x177CEEB0)

namespace offsets {
struct HJCACNIJNFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72476u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODDLNGMHKMG = 0x80u;
    static constexpr ::std::size_t kField_MGHEEIIFBDB = 0x88u;
    static constexpr ::std::size_t kField_KCOHLADKHFA = 0x90u;
    static constexpr ::std::size_t kField_CHDMMIOPDGD = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177CDB90u;
    static constexpr ::std::uintptr_t kRva_OELCGEJKKLC = 0x177CDB80u;
    static constexpr int kSlot_OELCGEJKKLC = 12;
    static constexpr ::std::uintptr_t kRva_LKINOKFJPCL = 0x177CE270u;
    static constexpr int kSlot_LKINOKFJPCL = 13;
    static constexpr ::std::uintptr_t kRva_HFJONIGFLKL = 0x177CE490u;
    static constexpr int kSlot_HFJONIGFLKL = 10;
    static constexpr ::std::uintptr_t kRva_FLCNIHINHCK = 0x177CE530u;
    static constexpr int kSlot_FLCNIHINHCK = 11;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0x177CEB40u;
    static constexpr int kSlot_MHFNJCLKNMG = 8;
    static constexpr ::std::uintptr_t kRva_HNMNADONABG = 0x177CEDA0u;
    static constexpr ::std::uintptr_t kRva_EJFPLFPPEIL = 0x177CF0A0u;
    static constexpr ::std::uintptr_t kRva_ECPNONDGINC = 0x177CEEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJCACNIJNFI_TypeDefinitionIndex = 72476u;
#pragma pack(push, 1)
class HJCACNIJNFI : public ::ICOHAPENNHF {
public:
    using KMFNPBEKMOP = ::HJCACNIJNFI__KMFNPBEKMOP;
    using u_u_c = ::HJCACNIJNFI__u_u_c;
    using u_u_c_u_DisplayClass6_0 = ::HJCACNIJNFI__u_u_c_u_DisplayClass6_0;
    ::Il2CppDictionary<::LAJCPEFEOPN*, ::System::Int32>* ODDLNGMHKMG; // 0x80
    ::Il2CppArray<::HJCACNIJNFI__KMFNPBEKMOP*>* MGHEEIIFBDB; // 0x88
    ::JOGBIBJLPJB KCOHLADKHFA; // 0x90
    ::System::Boolean CHDMMIOPDGD; // 0x98
    ::std::uint8_t _tail_pad_0x99[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MHHBDDMJOII*, ::RPG::GameCore::LevelPedestrianV2IntersectionCrowdInfo*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177CDB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MHHBDDMJOII* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionCrowdInfo* a2, ::System::Int32 a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCACNIJNFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MHHBDDMJOII*, ::RPG::GameCore::LevelPedestrianV2IntersectionCrowdInfo*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCACNIJNFI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OELCGEJKKLC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OELCGEJKKLC { static constexpr ::std::uintptr_t rva = 0x177CDB80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OELCGEJKKLC"; using Fn = Fn_OELCGEJKKLC; };
    ::System::Boolean OELCGEJKKLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCACNIJNFI_OELCGEJKKLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCACNIJNFI_OELCGEJKKLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OELCGEJKKLC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_LKINOKFJPCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKINOKFJPCL { static constexpr ::std::uintptr_t rva = 0x177CE270u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LKINOKFJPCL"; using Fn = Fn_LKINOKFJPCL; };
    ::System::Void LKINOKFJPCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCACNIJNFI_LKINOKFJPCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCACNIJNFI_LKINOKFJPCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LKINOKFJPCL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_HFJONIGFLKL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HFJONIGFLKL { static constexpr ::std::uintptr_t rva = 0x177CE490u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HFJONIGFLKL"; using Fn = Fn_HFJONIGFLKL; };
    ::System::Boolean HFJONIGFLKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCACNIJNFI_HFJONIGFLKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCACNIJNFI_HFJONIGFLKL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HFJONIGFLKL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_FLCNIHINHCK = ::LAJCPEFEOPN* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FLCNIHINHCK { static constexpr ::std::uintptr_t rva = 0x177CE530u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FLCNIHINHCK"; using Fn = Fn_FLCNIHINHCK; };
    ::LAJCPEFEOPN* FLCNIHINHCK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCACNIJNFI_FLCNIHINHCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LAJCPEFEOPN* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCACNIJNFI_FLCNIHINHCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LAJCPEFEOPN* CallVirtual_FLCNIHINHCK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::LAJCPEFEOPN*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0x177CEB40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCACNIJNFI_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCACNIJNFI_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HNMNADONABG = ::System::Void (*)(void*, ::System::Int32, ::LAJCPEFEOPN*, const ::MethodInfo*);
    struct Hook_HNMNADONABG { static constexpr ::std::uintptr_t rva = 0x177CEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNMNADONABG"; using Fn = Fn_HNMNADONABG; };
    ::System::Void HNMNADONABG(::System::Int32 a1, ::LAJCPEFEOPN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCACNIJNFI_HNMNADONABG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::LAJCPEFEOPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCACNIJNFI_HNMNADONABG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EJFPLFPPEIL = ::System::Void (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*);
    struct Hook_EJFPLFPPEIL { static constexpr ::std::uintptr_t rva = 0x177CF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJFPLFPPEIL"; using Fn = Fn_EJFPLFPPEIL; };
    ::System::Void EJFPLFPPEIL(::LAJCPEFEOPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCACNIJNFI_EJFPLFPPEIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCACNIJNFI_EJFPLFPPEIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECPNONDGINC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ECPNONDGINC { static constexpr ::std::uintptr_t rva = 0x177CEEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECPNONDGINC"; using Fn = Fn_ECPNONDGINC; };
    ::System::Void ECPNONDGINC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCACNIJNFI_ECPNONDGINC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCACNIJNFI_ECPNONDGINC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJCACNIJNFI) == 0xA0, "HJCACNIJNFI size mismatch");
static_assert(offsetof(HJCACNIJNFI, ODDLNGMHKMG) == 0x80, "HJCACNIJNFI.ODDLNGMHKMG offset mismatch");
static_assert(offsetof(HJCACNIJNFI, MGHEEIIFBDB) == 0x88, "HJCACNIJNFI.MGHEEIIFBDB offset mismatch");
static_assert(offsetof(HJCACNIJNFI, KCOHLADKHFA) == 0x90, "HJCACNIJNFI.KCOHLADKHFA offset mismatch");
static_assert(offsetof(HJCACNIJNFI, CHDMMIOPDGD) == 0x98, "HJCACNIJNFI.CHDMMIOPDGD offset mismatch");
UNITYSDK_DIAG_POP
