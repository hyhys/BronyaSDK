#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEJPLEFGALN_CTOR_OFFSET UNITYSDK_OFFSET(0xCBE7480)
#define NEJPLEFGALN_NNPAIKAJDNA_OFFSET UNITYSDK_OFFSET(0xCBE65C0)
#define NEJPLEFGALN_NNPAIKAJDNA_OFFSET_2 UNITYSDK_OFFSET(0xCBE68E0)
#define NEJPLEFGALN_ILDBODDFMAG_OFFSET UNITYSDK_OFFSET(0xCBE6970)
#define NEJPLEFGALN_BAHNEGJPCOF_OFFSET UNITYSDK_OFFSET(0xCBE6CA0)
#define NEJPLEFGALN_PJCBKEEKNGO_OFFSET UNITYSDK_OFFSET(0xCBE71B0)
#define NEJPLEFGALN_GPLABGCOOLK_OFFSET UNITYSDK_OFFSET(0xCBE72B0)
#define NEJPLEFGALN_LCOCFKMFIOK_OFFSET UNITYSDK_OFFSET(0xCBE73F0)
#define NEJPLEFGALN_ICAKOAEAALG_OFFSET UNITYSDK_OFFSET(0xCBE7470)

namespace offsets {
struct NEJPLEFGALN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56543u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJLEOJININF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBE7480u;
    static constexpr ::std::uintptr_t kRva_NNPAIKAJDNA = 0xCBE65C0u;
    static constexpr ::std::uintptr_t kRva_NNPAIKAJDNA_2 = 0xCBE68E0u;
    static constexpr ::std::uintptr_t kRva_ILDBODDFMAG = 0xCBE6970u;
    static constexpr ::std::uintptr_t kRva_BAHNEGJPCOF = 0xCBE6CA0u;
    static constexpr ::std::uintptr_t kRva_PJCBKEEKNGO = 0xCBE71B0u;
    static constexpr ::std::uintptr_t kRva_GPLABGCOOLK = 0xCBE72B0u;
    static constexpr ::std::uintptr_t kRva_LCOCFKMFIOK = 0xCBE73F0u;
    static constexpr ::std::uintptr_t kRva_ICAKOAEAALG = 0xCBE7470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEJPLEFGALN_TypeDefinitionIndex = 56543u;
#pragma pack(push, 1)
class NEJPLEFGALN : public ::Il2CppObject {
public:
    using HFJCNJLEHPN = ::NEJPLEFGALN__HFJCNJLEHPN;
    ::Il2CppList<::NEJPLEFGALN__HFJCNJLEHPN>* AJLEOJININF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBE7480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJPLEFGALN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJPLEFGALN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNPAIKAJDNA = ::System::Boolean (*)(void*, ::KKAOOEJHHHE*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NNPAIKAJDNA { static constexpr ::std::uintptr_t rva = 0xCBE65C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNPAIKAJDNA"; using Fn = Fn_NNPAIKAJDNA; };
    ::System::Boolean NNPAIKAJDNA(::KKAOOEJHHHE* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJPLEFGALN_NNPAIKAJDNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KKAOOEJHHHE*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJPLEFGALN_NNPAIKAJDNA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NNPAIKAJDNA_2 = ::MFEAIMEDPNF* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NNPAIKAJDNA_2 { static constexpr ::std::uintptr_t rva = 0xCBE68E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNPAIKAJDNA"; using Fn = Fn_NNPAIKAJDNA_2; };
    ::MFEAIMEDPNF* NNPAIKAJDNA_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJPLEFGALN_NNPAIKAJDNA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MFEAIMEDPNF* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJPLEFGALN_NNPAIKAJDNA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILDBODDFMAG = ::System::Boolean (*)(void*, ::KKAOOEJHHHE*, const ::MethodInfo*);
    struct Hook_ILDBODDFMAG { static constexpr ::std::uintptr_t rva = 0xCBE6970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILDBODDFMAG"; using Fn = Fn_ILDBODDFMAG; };
    ::System::Boolean ILDBODDFMAG(::KKAOOEJHHHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJPLEFGALN_ILDBODDFMAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KKAOOEJHHHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJPLEFGALN_ILDBODDFMAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BAHNEGJPCOF = ::System::Void (*)(void*, ::KKAOOEJHHHE*, ::KKAOOEJHHHE*, const ::MethodInfo*);
    struct Hook_BAHNEGJPCOF { static constexpr ::std::uintptr_t rva = 0xCBE6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAHNEGJPCOF"; using Fn = Fn_BAHNEGJPCOF; };
    ::System::Void BAHNEGJPCOF(::KKAOOEJHHHE* a1, ::KKAOOEJHHHE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJPLEFGALN_BAHNEGJPCOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKAOOEJHHHE*, ::KKAOOEJHHHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJPLEFGALN_BAHNEGJPCOF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJCBKEEKNGO = ::System::Int32 (*)(void*, ::KKAOOEJHHHE*, const ::MethodInfo*);
    struct Hook_PJCBKEEKNGO { static constexpr ::std::uintptr_t rva = 0xCBE71B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJCBKEEKNGO"; using Fn = Fn_PJCBKEEKNGO; };
    ::System::Int32 PJCBKEEKNGO(::KKAOOEJHHHE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJPLEFGALN_PJCBKEEKNGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KKAOOEJHHHE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJPLEFGALN_PJCBKEEKNGO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPLABGCOOLK = ::KKAOOEJHHHE* (*)(void*, ::Il2CppObject*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GPLABGCOOLK { static constexpr ::std::uintptr_t rva = 0xCBE72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLABGCOOLK"; using Fn = Fn_GPLABGCOOLK; };
    ::KKAOOEJHHHE* GPLABGCOOLK(::Il2CppObject* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJPLEFGALN_GPLABGCOOLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKAOOEJHHHE* (*)(void*, ::Il2CppObject*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJPLEFGALN_GPLABGCOOLK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCOCFKMFIOK = ::KKAOOEJHHHE* (*)(void*, const ::MethodInfo*);
    struct Hook_LCOCFKMFIOK { static constexpr ::std::uintptr_t rva = 0xCBE73F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCOCFKMFIOK"; using Fn = Fn_LCOCFKMFIOK; };
    ::KKAOOEJHHHE* LCOCFKMFIOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJPLEFGALN_LCOCFKMFIOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKAOOEJHHHE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJPLEFGALN_LCOCFKMFIOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ICAKOAEAALG = ::Il2CppList<::NEJPLEFGALN__HFJCNJLEHPN>* (*)(void*, const ::MethodInfo*);
    struct Hook_ICAKOAEAALG { static constexpr ::std::uintptr_t rva = 0xCBE7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICAKOAEAALG"; using Fn = Fn_ICAKOAEAALG; };
    ::Il2CppList<::NEJPLEFGALN__HFJCNJLEHPN>* ICAKOAEAALG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEJPLEFGALN_ICAKOAEAALG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NEJPLEFGALN__HFJCNJLEHPN>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEJPLEFGALN_ICAKOAEAALG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEJPLEFGALN) == 0x18, "NEJPLEFGALN size mismatch");
static_assert(offsetof(NEJPLEFGALN, AJLEOJININF) == 0x10, "NEJPLEFGALN.AJLEOJININF offset mismatch");
UNITYSDK_DIAG_POP
