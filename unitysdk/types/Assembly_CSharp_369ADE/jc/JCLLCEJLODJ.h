#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCLLCEJLODJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xBFC8960)
#define JCLLCEJLODJ_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBFC8480)
#define JCLLCEJLODJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xBFC85A0)
#define JCLLCEJLODJ_LHOPBHMPAPE_OFFSET UNITYSDK_OFFSET(0xBFC86C0)
#define JCLLCEJLODJ_DJGOFKCPNGH_OFFSET UNITYSDK_OFFSET(0xBFC87F0)
#define JCLLCEJLODJ_FPDKCDDLHEF_OFFSET UNITYSDK_OFFSET(0xBFC88F0)
#define JCLLCEJLODJ_LDHAAHGMOKF_OFFSET UNITYSDK_OFFSET(0xBFC8860)

namespace offsets {
struct JCLLCEJLODJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64788u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ILDGNOBOEOA = 0x785D0u;
    static constexpr ::std::uint32_t kStatic_HBBFNNKHKBE = 0x785D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBFC8960u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBFC8480u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xBFC85A0u;
    static constexpr ::std::uintptr_t kRva_LHOPBHMPAPE = 0xBFC86C0u;
    static constexpr ::std::uintptr_t kRva_DJGOFKCPNGH = 0xBFC87F0u;
    static constexpr ::std::uintptr_t kRva_FPDKCDDLHEF = 0xBFC88F0u;
    static constexpr ::std::uintptr_t kRva_LDHAAHGMOKF = 0xBFC8860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCLLCEJLODJ_TypeDefinitionIndex = 64788u;
#pragma pack(push, 1)
class JCLLCEJLODJ : public ::Il2CppObject {
public:
    using u_u_O = ::JCLLCEJLODJ__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_ILDGNOBOEOA() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JCLLCEJLODJ_TypeDefinitionIndex, 0x785D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_HBBFNNKHKBE() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JCLLCEJLODJ_TypeDefinitionIndex, 0x785D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBFC8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLLCEJLODJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLLCEJLODJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBFC8480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    static ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLLCEJLODJ_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLLCEJLODJ_KPJGDHLENIP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xBFC85A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    static ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLLCEJLODJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLLCEJLODJ_HADOHLNHHGB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LHOPBHMPAPE = ::System::Void (*)(::RPG::Client::DelayNotifyTiming, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LHOPBHMPAPE { static constexpr ::std::uintptr_t rva = 0xBFC86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHOPBHMPAPE"; using Fn = Fn_LHOPBHMPAPE; };
    static ::System::Void LHOPBHMPAPE(::RPG::Client::DelayNotifyTiming a1, ::RPG::Client::NotifyType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLLCEJLODJ_LHOPBHMPAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::DelayNotifyTiming, ::RPG::Client::NotifyType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLLCEJLODJ_LHOPBHMPAPE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DJGOFKCPNGH = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DJGOFKCPNGH { static constexpr ::std::uintptr_t rva = 0xBFC87F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJGOFKCPNGH"; using Fn = Fn_DJGOFKCPNGH; };
    static ::System::Void DJGOFKCPNGH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLLCEJLODJ_DJGOFKCPNGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLLCEJLODJ_DJGOFKCPNGH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FPDKCDDLHEF = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FPDKCDDLHEF { static constexpr ::std::uintptr_t rva = 0xBFC88F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPDKCDDLHEF"; using Fn = Fn_FPDKCDDLHEF; };
    static ::System::Void FPDKCDDLHEF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLLCEJLODJ_FPDKCDDLHEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLLCEJLODJ_FPDKCDDLHEF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LDHAAHGMOKF = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LDHAAHGMOKF { static constexpr ::std::uintptr_t rva = 0xBFC8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDHAAHGMOKF"; using Fn = Fn_LDHAAHGMOKF; };
    static ::System::Void LDHAAHGMOKF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLLCEJLODJ_LDHAAHGMOKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLLCEJLODJ_LDHAAHGMOKF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCLLCEJLODJ) == 0x10, "JCLLCEJLODJ size mismatch");
UNITYSDK_DIAG_POP
