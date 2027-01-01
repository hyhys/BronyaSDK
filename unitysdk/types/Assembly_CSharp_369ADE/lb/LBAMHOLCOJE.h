#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/di/DIFEEJPHMJC.h"

#define LBAMHOLCOJE_CCTOR_OFFSET UNITYSDK_OFFSET(0xC5B6A60)
#define LBAMHOLCOJE_FNPMJDIAOCM_OFFSET UNITYSDK_OFFSET(0xC5B4DE0)
#define LBAMHOLCOJE_ILPFNEBPHBF_OFFSET UNITYSDK_OFFSET(0xC5B4F70)
#define LBAMHOLCOJE_OPMLENHJBIH_OFFSET UNITYSDK_OFFSET(0xC5B5360)
#define LBAMHOLCOJE_DBAGALBCODO_OFFSET UNITYSDK_OFFSET(0xC5B55D0)
#define LBAMHOLCOJE_OICINKKCCCD_OFFSET UNITYSDK_OFFSET(0xC5B5C60)
#define LBAMHOLCOJE_AABALFLGKPE_OFFSET UNITYSDK_OFFSET(0xC5B60B0)
#define LBAMHOLCOJE_HJKJONMPKOK_OFFSET UNITYSDK_OFFSET(0xC5B6200)
#define LBAMHOLCOJE_JDKCDJNJAOL_OFFSET UNITYSDK_OFFSET(0xC5B69E0)

namespace offsets {
struct LBAMHOLCOJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58880u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LJPBMKPNDLP = 0x53040u;
    static constexpr ::std::uint32_t kStatic_ENKNDGOHBIN = 0x53048u;
    static constexpr ::std::uint32_t kStatic_HCLPCNHFLCG = 0x53050u;
    static constexpr ::std::uint32_t kStatic_DGEJECBNNLO = 0x53058u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC5B6A60u;
    static constexpr ::std::uintptr_t kRva_FNPMJDIAOCM = 0xC5B4DE0u;
    static constexpr ::std::uintptr_t kRva_ILPFNEBPHBF = 0xC5B4F70u;
    static constexpr ::std::uintptr_t kRva_OPMLENHJBIH = 0xC5B5360u;
    static constexpr ::std::uintptr_t kRva_DBAGALBCODO = 0xC5B55D0u;
    static constexpr ::std::uintptr_t kRva_OICINKKCCCD = 0xC5B5C60u;
    static constexpr ::std::uintptr_t kRva_AABALFLGKPE = 0xC5B60B0u;
    static constexpr ::std::uintptr_t kRva_HJKJONMPKOK = 0xC5B6200u;
    static constexpr ::std::uintptr_t kRva_JDKCDJNJAOL = 0xC5B69E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBAMHOLCOJE_TypeDefinitionIndex = 58880u;
#pragma pack(push, 1)
class LBAMHOLCOJE : public ::Il2CppObject {
public:
    using NAKJOLHEIBK = ::LBAMHOLCOJE__NAKJOLHEIBK;
    using u_u_c_u_DisplayClass3_0 = ::LBAMHOLCOJE__u_u_c_u_DisplayClass3_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetEvaluator*>** StaticGet_LJPBMKPNDLP() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetEvaluator*>**>(::Il2CppClass::GetStaticFieldFromIndex(LBAMHOLCOJE_TypeDefinitionIndex, 0x53040u));
    }
    [[nodiscard]] static ::Il2CppList<::LBAMHOLCOJE__NAKJOLHEIBK*>** StaticGet_ENKNDGOHBIN() noexcept {
        return reinterpret_cast<::Il2CppList<::LBAMHOLCOJE__NAKJOLHEIBK*>**>(::Il2CppClass::GetStaticFieldFromIndex(LBAMHOLCOJE_TypeDefinitionIndex, 0x53048u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::DIFEEJPHMJC, ::EILOGENDCCG*>** StaticGet_HCLPCNHFLCG() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::DIFEEJPHMJC, ::EILOGENDCCG*>**>(::Il2CppClass::GetStaticFieldFromIndex(LBAMHOLCOJE_TypeDefinitionIndex, 0x53050u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_DGEJECBNNLO() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LBAMHOLCOJE_TypeDefinitionIndex, 0x53058u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC5B6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAMHOLCOJE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAMHOLCOJE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FNPMJDIAOCM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FNPMJDIAOCM { static constexpr ::std::uintptr_t rva = 0xC5B4DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPMJDIAOCM"; using Fn = Fn_FNPMJDIAOCM; };
    static ::System::Void FNPMJDIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAMHOLCOJE_FNPMJDIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAMHOLCOJE_FNPMJDIAOCM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ILPFNEBPHBF = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetEvaluator*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_ILPFNEBPHBF { static constexpr ::std::uintptr_t rva = 0xC5B4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILPFNEBPHBF"; using Fn = Fn_ILPFNEBPHBF; };
    static ::System::Void ILPFNEBPHBF(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetEvaluator*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAMHOLCOJE_ILPFNEBPHBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetEvaluator*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAMHOLCOJE_ILPFNEBPHBF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OPMLENHJBIH = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetEvaluator*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_OPMLENHJBIH { static constexpr ::std::uintptr_t rva = 0xC5B5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPMLENHJBIH"; using Fn = Fn_OPMLENHJBIH; };
    static ::System::Void OPMLENHJBIH(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetEvaluator*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAMHOLCOJE_OPMLENHJBIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetEvaluator*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAMHOLCOJE_OPMLENHJBIH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DBAGALBCODO = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DBAGALBCODO { static constexpr ::std::uintptr_t rva = 0xC5B55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBAGALBCODO"; using Fn = Fn_DBAGALBCODO; };
    static ::System::Void DBAGALBCODO(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAMHOLCOJE_DBAGALBCODO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAMHOLCOJE_DBAGALBCODO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OICINKKCCCD = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OICINKKCCCD { static constexpr ::std::uintptr_t rva = 0xC5B5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICINKKCCCD"; using Fn = Fn_OICINKKCCCD; };
    static ::System::Void OICINKKCCCD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAMHOLCOJE_OICINKKCCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAMHOLCOJE_OICINKKCCCD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AABALFLGKPE = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_AABALFLGKPE { static constexpr ::std::uintptr_t rva = 0xC5B60B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABALFLGKPE"; using Fn = Fn_AABALFLGKPE; };
    static ::System::Void AABALFLGKPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAMHOLCOJE_AABALFLGKPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAMHOLCOJE_AABALFLGKPE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HJKJONMPKOK = ::EILOGENDCCG* (*)(::DIFEEJPHMJC, const ::MethodInfo*);
    struct Hook_HJKJONMPKOK { static constexpr ::std::uintptr_t rva = 0xC5B6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJKJONMPKOK"; using Fn = Fn_HJKJONMPKOK; };
    static ::EILOGENDCCG* HJKJONMPKOK(::DIFEEJPHMJC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAMHOLCOJE_HJKJONMPKOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EILOGENDCCG* (*)(::DIFEEJPHMJC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAMHOLCOJE_HJKJONMPKOK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JDKCDJNJAOL = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_JDKCDJNJAOL { static constexpr ::std::uintptr_t rva = 0xC5B69E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDKCDJNJAOL"; using Fn = Fn_JDKCDJNJAOL; };
    static ::System::Boolean JDKCDJNJAOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBAMHOLCOJE_JDKCDJNJAOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBAMHOLCOJE_JDKCDJNJAOL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBAMHOLCOJE) == 0x10, "LBAMHOLCOJE size mismatch");
UNITYSDK_DIAG_POP
