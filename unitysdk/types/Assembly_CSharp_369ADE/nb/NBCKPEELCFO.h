#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBCKPEELCFO_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCB24980)
#define NBCKPEELCFO_IBCLLIJNJIB_OFFSET UNITYSDK_OFFSET(0xCB24CE0)
#define NBCKPEELCFO_IBCLLIJNJIB_OFFSET_2 UNITYSDK_OFFSET(0xCB24E30)
#define NBCKPEELCFO_MJEGFOMAOFH_OFFSET UNITYSDK_OFFSET(0xCB24DA0)
#define NBCKPEELCFO_ECOIBJGJFEJ_OFFSET UNITYSDK_OFFSET(0xCB24F00)
#define NBCKPEELCFO_IGCBMFNANHK_OFFSET UNITYSDK_OFFSET(0xCB24FC0)
#define NBCKPEELCFO_ICIMHOAPNOJ_OFFSET UNITYSDK_OFFSET(0xCB25090)

namespace offsets {
struct NBCKPEELCFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64863u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MANLKLDGKEC = 0x1CF50u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCB24980u;
    static constexpr ::std::uintptr_t kRva_IBCLLIJNJIB = 0xCB24CE0u;
    static constexpr ::std::uintptr_t kRva_IBCLLIJNJIB_2 = 0xCB24E30u;
    static constexpr ::std::uintptr_t kRva_MJEGFOMAOFH = 0xCB24DA0u;
    static constexpr ::std::uintptr_t kRva_ECOIBJGJFEJ = 0xCB24F00u;
    static constexpr ::std::uintptr_t kRva_IGCBMFNANHK = 0xCB24FC0u;
    static constexpr ::std::uintptr_t kRva_ICIMHOAPNOJ = 0xCB25090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBCKPEELCFO_TypeDefinitionIndex = 64863u;
#pragma pack(push, 1)
class NBCKPEELCFO : public ::Il2CppObject {
public:
    using PCOONFOHAOE = ::NBCKPEELCFO__PCOONFOHAOE;
    using u_u_O = ::NBCKPEELCFO__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::AlleyConditionType, ::NBCKPEELCFO__PCOONFOHAOE*>** StaticGet_MANLKLDGKEC() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AlleyConditionType, ::NBCKPEELCFO__PCOONFOHAOE*>**>(::Il2CppClass::GetStaticFieldFromIndex(NBCKPEELCFO_TypeDefinitionIndex, 0x1CF50u));
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCB24980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    static ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBCKPEELCFO_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBCKPEELCFO_KPJGDHLENIP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IBCLLIJNJIB = ::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::AlleyConditionExtendParam*>*, const ::MethodInfo*);
    struct Hook_IBCLLIJNJIB { static constexpr ::std::uintptr_t rva = 0xCB24CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBCLLIJNJIB"; using Fn = Fn_IBCLLIJNJIB; };
    static ::System::Boolean IBCLLIJNJIB(::Il2CppArray<::RPG::GameCore::AlleyConditionExtendParam*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBCKPEELCFO_IBCLLIJNJIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::AlleyConditionExtendParam*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBCKPEELCFO_IBCLLIJNJIB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IBCLLIJNJIB_2 = ::System::Boolean (*)(::Il2CppArray<::ILGDPAKJKGE*>*, const ::MethodInfo*);
    struct Hook_IBCLLIJNJIB_2 { static constexpr ::std::uintptr_t rva = 0xCB24E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBCLLIJNJIB"; using Fn = Fn_IBCLLIJNJIB_2; };
    static ::System::Boolean IBCLLIJNJIB_2(::Il2CppArray<::ILGDPAKJKGE*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBCKPEELCFO_IBCLLIJNJIB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::ILGDPAKJKGE*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBCKPEELCFO_IBCLLIJNJIB_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MJEGFOMAOFH = ::System::Boolean (*)(::RPG::GameCore::AlleyConditionType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MJEGFOMAOFH { static constexpr ::std::uintptr_t rva = 0xCB24DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJEGFOMAOFH"; using Fn = Fn_MJEGFOMAOFH; };
    static ::System::Boolean MJEGFOMAOFH(::RPG::GameCore::AlleyConditionType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBCKPEELCFO_MJEGFOMAOFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AlleyConditionType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBCKPEELCFO_MJEGFOMAOFH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ECOIBJGJFEJ = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ECOIBJGJFEJ { static constexpr ::std::uintptr_t rva = 0xCB24F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECOIBJGJFEJ"; using Fn = Fn_ECOIBJGJFEJ; };
    static ::System::Boolean ECOIBJGJFEJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBCKPEELCFO_ECOIBJGJFEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBCKPEELCFO_ECOIBJGJFEJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IGCBMFNANHK = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IGCBMFNANHK { static constexpr ::std::uintptr_t rva = 0xCB24FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGCBMFNANHK"; using Fn = Fn_IGCBMFNANHK; };
    static ::System::Boolean IGCBMFNANHK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBCKPEELCFO_IGCBMFNANHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBCKPEELCFO_IGCBMFNANHK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ICIMHOAPNOJ = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ICIMHOAPNOJ { static constexpr ::std::uintptr_t rva = 0xCB25090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICIMHOAPNOJ"; using Fn = Fn_ICIMHOAPNOJ; };
    static ::System::Boolean ICIMHOAPNOJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBCKPEELCFO_ICIMHOAPNOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBCKPEELCFO_ICIMHOAPNOJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBCKPEELCFO) == 0x10, "NBCKPEELCFO size mismatch");
UNITYSDK_DIAG_POP
