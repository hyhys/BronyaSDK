#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPNCINEOKEJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xCAA0990)
#define MPNCINEOKEJ_JGGOCPLLPPA_OFFSET UNITYSDK_OFFSET(0xCA9FE80)
#define MPNCINEOKEJ_LPFCIDHEJFE_OFFSET UNITYSDK_OFFSET(0xCAA00C0)
#define MPNCINEOKEJ_LBBFGADNEHG_OFFSET UNITYSDK_OFFSET(0xCAA0030)
#define MPNCINEOKEJ_NPAAKCGMOLP_OFFSET UNITYSDK_OFFSET(0xCAA0300)
#define MPNCINEOKEJ_BKIMIPMLMKL_OFFSET UNITYSDK_OFFSET(0xCAA0560)
#define MPNCINEOKEJ_BAKANEIBLIP_OFFSET UNITYSDK_OFFSET(0xCAA06D0)
#define MPNCINEOKEJ_NFDOMALHMOJ_OFFSET UNITYSDK_OFFSET(0xCAA0870)

namespace offsets {
struct MPNCINEOKEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75976u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DCELJHGLCLH = 0x14950u;
    static constexpr ::std::uint32_t kStatic_EGBLKEDNFDN = 0x14958u;
    static constexpr ::std::uint32_t kStatic_CPKGNGANNIO = 0x6440u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCAA0990u;
    static constexpr ::std::uintptr_t kRva_JGGOCPLLPPA = 0xCA9FE80u;
    static constexpr ::std::uintptr_t kRva_LPFCIDHEJFE = 0xCAA00C0u;
    static constexpr ::std::uintptr_t kRva_LBBFGADNEHG = 0xCAA0030u;
    static constexpr ::std::uintptr_t kRva_NPAAKCGMOLP = 0xCAA0300u;
    static constexpr ::std::uintptr_t kRva_BKIMIPMLMKL = 0xCAA0560u;
    static constexpr ::std::uintptr_t kRva_BAKANEIBLIP = 0xCAA06D0u;
    static constexpr ::std::uintptr_t kRva_NFDOMALHMOJ = 0xCAA0870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPNCINEOKEJ_TypeDefinitionIndex = 75976u;
#pragma pack(push, 1)
class MPNCINEOKEJ : public ::Il2CppObject {
public:
    using u_u_O = ::MPNCINEOKEJ__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::System::Boolean>** StaticGet_DCELJHGLCLH() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(MPNCINEOKEJ_TypeDefinitionIndex, 0x14950u));
    }
    [[nodiscard]] static ::UnityEngine::Font** StaticGet_EGBLKEDNFDN() noexcept {
        return reinterpret_cast<::UnityEngine::Font**>(::Il2CppClass::GetStaticFieldFromIndex(MPNCINEOKEJ_TypeDefinitionIndex, 0x14958u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_CPKGNGANNIO() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MPNCINEOKEJ_TypeDefinitionIndex, 0x6440u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCAA0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPNCINEOKEJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPNCINEOKEJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JGGOCPLLPPA = ::System::Boolean (*)(::UnityEngine::Font*, ::System::String*, ::UnityEngine::Font**, const ::MethodInfo*);
    struct Hook_JGGOCPLLPPA { static constexpr ::std::uintptr_t rva = 0xCA9FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGGOCPLLPPA"; using Fn = Fn_JGGOCPLLPPA; };
    static ::System::Boolean JGGOCPLLPPA(::UnityEngine::Font* a1, ::System::String* a2, ::UnityEngine::Font** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPNCINEOKEJ_JGGOCPLLPPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Font*, ::System::String*, ::UnityEngine::Font**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPNCINEOKEJ_JGGOCPLLPPA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LPFCIDHEJFE = ::System::Boolean (*)(::UnityEngine::Font*, ::System::String*, const ::MethodInfo*);
    struct Hook_LPFCIDHEJFE { static constexpr ::std::uintptr_t rva = 0xCAA00C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPFCIDHEJFE"; using Fn = Fn_LPFCIDHEJFE; };
    static ::System::Boolean LPFCIDHEJFE(::UnityEngine::Font* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPNCINEOKEJ_LPFCIDHEJFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Font*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPNCINEOKEJ_LPFCIDHEJFE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LBBFGADNEHG = ::System::Boolean (*)(::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_LBBFGADNEHG { static constexpr ::std::uintptr_t rva = 0xCAA0030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBBFGADNEHG"; using Fn = Fn_LBBFGADNEHG; };
    static ::System::Boolean LBBFGADNEHG(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPNCINEOKEJ_LBBFGADNEHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPNCINEOKEJ_LBBFGADNEHG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NPAAKCGMOLP = ::System::Boolean (*)(::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_NPAAKCGMOLP { static constexpr ::std::uintptr_t rva = 0xCAA0300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPAAKCGMOLP"; using Fn = Fn_NPAAKCGMOLP; };
    static ::System::Boolean NPAAKCGMOLP(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPNCINEOKEJ_NPAAKCGMOLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPNCINEOKEJ_NPAAKCGMOLP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BKIMIPMLMKL = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BKIMIPMLMKL { static constexpr ::std::uintptr_t rva = 0xCAA0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKIMIPMLMKL"; using Fn = Fn_BKIMIPMLMKL; };
    static ::System::Boolean BKIMIPMLMKL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPNCINEOKEJ_BKIMIPMLMKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPNCINEOKEJ_BKIMIPMLMKL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BAKANEIBLIP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BAKANEIBLIP { static constexpr ::std::uintptr_t rva = 0xCAA06D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAKANEIBLIP"; using Fn = Fn_BAKANEIBLIP; };
    static ::System::Void BAKANEIBLIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPNCINEOKEJ_BAKANEIBLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPNCINEOKEJ_BAKANEIBLIP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NFDOMALHMOJ = ::System::Void (*)(::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_NFDOMALHMOJ { static constexpr ::std::uintptr_t rva = 0xCAA0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFDOMALHMOJ"; using Fn = Fn_NFDOMALHMOJ; };
    static ::System::Void NFDOMALHMOJ(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPNCINEOKEJ_NFDOMALHMOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPNCINEOKEJ_NFDOMALHMOJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPNCINEOKEJ) == 0x10, "MPNCINEOKEJ size mismatch");
UNITYSDK_DIAG_POP
