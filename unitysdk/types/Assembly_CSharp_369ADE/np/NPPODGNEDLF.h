#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPPODGNEDLF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCDD5AC0)
#define NPPODGNEDLF_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCDD5D90)
#define NPPODGNEDLF_MNOGBMKAKDH_OFFSET UNITYSDK_OFFSET(0xCDD5EB0)
#define NPPODGNEDLF_NIKEFBPAJJC_OFFSET UNITYSDK_OFFSET(0xCDD6870)
#define NPPODGNEDLF_AALOEHPBOEP_OFFSET UNITYSDK_OFFSET(0xCDD6900)
#define NPPODGNEDLF_ODMICAFBAKI_OFFSET UNITYSDK_OFFSET(0xCDD69A0)
#define NPPODGNEDLF_BAOGHGIGEMJ_OFFSET UNITYSDK_OFFSET(0xCDD6B10)
#define NPPODGNEDLF_NAAMABDEJNF_OFFSET UNITYSDK_OFFSET(0xCDD6B50)
#define NPPODGNEDLF_MODHPOBBPDL_OFFSET UNITYSDK_OFFSET(0xCDD6F20)

namespace offsets {
struct NPPODGNEDLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63716u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GIMNCPBENKG = 0x4E050u;
    static constexpr ::std::uint32_t kStatic_PGHCHKMLBBK = 0x4E058u;
    static constexpr ::std::uint32_t kStatic_PDDPAJMFNHM = 0x4E060u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCDD5AC0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCDD5D90u;
    static constexpr ::std::uintptr_t kRva_MNOGBMKAKDH = 0xCDD5EB0u;
    static constexpr ::std::uintptr_t kRva_NIKEFBPAJJC = 0xCDD6870u;
    static constexpr ::std::uintptr_t kRva_AALOEHPBOEP = 0xCDD6900u;
    static constexpr ::std::uintptr_t kRva_ODMICAFBAKI = 0xCDD69A0u;
    static constexpr ::std::uintptr_t kRva_BAOGHGIGEMJ = 0xCDD6B10u;
    static constexpr ::std::uintptr_t kRva_NAAMABDEJNF = 0xCDD6B50u;
    static constexpr ::std::uintptr_t kRva_MODHPOBBPDL = 0xCDD6F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPODGNEDLF_TypeDefinitionIndex = 63716u;
#pragma pack(push, 1)
class NPPODGNEDLF : public ::Il2CppObject {
public:
    using u_u_O = ::NPPODGNEDLF__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_GIMNCPBENKG() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(NPPODGNEDLF_TypeDefinitionIndex, 0x4E050u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_PGHCHKMLBBK() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NPPODGNEDLF_TypeDefinitionIndex, 0x4E058u));
    }
    [[nodiscard]] static ::RPG::Client::AdventurePhaseInitParams** StaticGet_PDDPAJMFNHM() noexcept {
        return reinterpret_cast<::RPG::Client::AdventurePhaseInitParams**>(::Il2CppClass::GetStaticFieldFromIndex(NPPODGNEDLF_TypeDefinitionIndex, 0x4E060u));
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCDD5AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    static ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPODGNEDLF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPODGNEDLF_KPJGDHLENIP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCDD5D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    static ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPODGNEDLF_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPODGNEDLF_HADOHLNHHGB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MNOGBMKAKDH = ::System::Void (*)(::RPG::Client::BattleGamePhase*, const ::MethodInfo*);
    struct Hook_MNOGBMKAKDH { static constexpr ::std::uintptr_t rva = 0xCDD5EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNOGBMKAKDH"; using Fn = Fn_MNOGBMKAKDH; };
    static ::System::Void MNOGBMKAKDH(::RPG::Client::BattleGamePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPODGNEDLF_MNOGBMKAKDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::BattleGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPODGNEDLF_MNOGBMKAKDH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NIKEFBPAJJC = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_NIKEFBPAJJC { static constexpr ::std::uintptr_t rva = 0xCDD6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIKEFBPAJJC"; using Fn = Fn_NIKEFBPAJJC; };
    static ::System::Void NIKEFBPAJJC(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPODGNEDLF_NIKEFBPAJJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPODGNEDLF_NIKEFBPAJJC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AALOEHPBOEP = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AALOEHPBOEP { static constexpr ::std::uintptr_t rva = 0xCDD6900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALOEHPBOEP"; using Fn = Fn_AALOEHPBOEP; };
    static ::System::Void AALOEHPBOEP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPODGNEDLF_AALOEHPBOEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPODGNEDLF_AALOEHPBOEP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ODMICAFBAKI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ODMICAFBAKI { static constexpr ::std::uintptr_t rva = 0xCDD69A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODMICAFBAKI"; using Fn = Fn_ODMICAFBAKI; };
    static ::System::Void ODMICAFBAKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPODGNEDLF_ODMICAFBAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPODGNEDLF_ODMICAFBAKI_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BAOGHGIGEMJ = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BAOGHGIGEMJ { static constexpr ::std::uintptr_t rva = 0xCDD6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAOGHGIGEMJ"; using Fn = Fn_BAOGHGIGEMJ; };
    static ::System::Void BAOGHGIGEMJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPODGNEDLF_BAOGHGIGEMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPODGNEDLF_BAOGHGIGEMJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NAAMABDEJNF = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NAAMABDEJNF { static constexpr ::std::uintptr_t rva = 0xCDD6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAAMABDEJNF"; using Fn = Fn_NAAMABDEJNF; };
    static ::System::Void NAAMABDEJNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPODGNEDLF_NAAMABDEJNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPODGNEDLF_NAAMABDEJNF_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MODHPOBBPDL = ::System::Void (*)(::System::String*, ::RPG::Client::IGamePhase*, const ::MethodInfo*);
    struct Hook_MODHPOBBPDL { static constexpr ::std::uintptr_t rva = 0xCDD6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MODHPOBBPDL"; using Fn = Fn_MODHPOBBPDL; };
    static ::System::Void MODHPOBBPDL(::System::String* a1, ::RPG::Client::IGamePhase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPODGNEDLF_MODHPOBBPDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::RPG::Client::IGamePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPODGNEDLF_MODHPOBBPDL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPODGNEDLF) == 0x10, "NPPODGNEDLF size mismatch");
UNITYSDK_DIAG_POP
