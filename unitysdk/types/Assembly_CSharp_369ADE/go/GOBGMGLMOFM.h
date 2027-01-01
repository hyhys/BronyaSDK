#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GOBGMGLMOFM_CTOR_OFFSET UNITYSDK_OFFSET(0x175CD6B0)
#define GOBGMGLMOFM_CCTOR_OFFSET UNITYSDK_OFFSET(0x175CD6C0)
#define GOBGMGLMOFM_HJOHCCANODK_OFFSET UNITYSDK_OFFSET(0x175CA8F0)
#define GOBGMGLMOFM_GLBOEBLBAGE_OFFSET UNITYSDK_OFFSET(0x175CAA30)
#define GOBGMGLMOFM_KIMEIHNAIDP_OFFSET UNITYSDK_OFFSET(0x175CAF20)
#define GOBGMGLMOFM_KIMEIHNAIDP_OFFSET_2 UNITYSDK_OFFSET(0x175CC540)
#define GOBGMGLMOFM_FFLJKJICJEB_OFFSET UNITYSDK_OFFSET(0x175CC7F0)
#define GOBGMGLMOFM_BLJIHALBOIH_OFFSET UNITYSDK_OFFSET(0x175CBC70)
#define GOBGMGLMOFM_CNEPFLJLCCN_OFFSET UNITYSDK_OFFSET(0x175CBE30)
#define GOBGMGLMOFM_LFCKCBKOMFG_OFFSET UNITYSDK_OFFSET(0x175CBB80)
#define GOBGMGLMOFM_JOJPOLJLKLK_OFFSET UNITYSDK_OFFSET(0x175CD390)

namespace offsets {
struct GOBGMGLMOFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64798u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GOBMBFMJPOL = 0x5080u;
    static constexpr ::std::uint32_t kStatic_NLFPPBJICAF = 0x3480u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175CD6B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x175CD6C0u;
    static constexpr ::std::uintptr_t kRva_HJOHCCANODK = 0x175CA8F0u;
    static constexpr ::std::uintptr_t kRva_GLBOEBLBAGE = 0x175CAA30u;
    static constexpr ::std::uintptr_t kRva_KIMEIHNAIDP = 0x175CAF20u;
    static constexpr ::std::uintptr_t kRva_KIMEIHNAIDP_2 = 0x175CC540u;
    static constexpr ::std::uintptr_t kRva_FFLJKJICJEB = 0x175CC7F0u;
    static constexpr ::std::uintptr_t kRva_BLJIHALBOIH = 0x175CBC70u;
    static constexpr ::std::uintptr_t kRva_CNEPFLJLCCN = 0x175CBE30u;
    static constexpr ::std::uintptr_t kRva_LFCKCBKOMFG = 0x175CBB80u;
    static constexpr ::std::uintptr_t kRva_JOJPOLJLKLK = 0x175CD390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOBGMGLMOFM_TypeDefinitionIndex = 64798u;
#pragma pack(push, 1)
class GOBGMGLMOFM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GOBMBFMJPOL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GOBGMGLMOFM_TypeDefinitionIndex, 0x5080u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_NLFPPBJICAF() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(GOBGMGLMOFM_TypeDefinitionIndex, 0x3480u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175CD6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBGMGLMOFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBGMGLMOFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x175CD6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBGMGLMOFM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBGMGLMOFM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HJOHCCANODK = ::System::Boolean (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_HJOHCCANODK { static constexpr ::std::uintptr_t rva = 0x175CA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJOHCCANODK"; using Fn = Fn_HJOHCCANODK; };
    static ::System::Boolean HJOHCCANODK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBGMGLMOFM_HJOHCCANODK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBGMGLMOFM_HJOHCCANODK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GLBOEBLBAGE = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_GLBOEBLBAGE { static constexpr ::std::uintptr_t rva = 0x175CAA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLBOEBLBAGE"; using Fn = Fn_GLBOEBLBAGE; };
    static ::System::Boolean GLBOEBLBAGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBGMGLMOFM_GLBOEBLBAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBGMGLMOFM_GLBOEBLBAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KIMEIHNAIDP = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::RPG::Client::MapEntityDef*, ::RPG::Client::EntitySpawnTransitionType>**, const ::MethodInfo*);
    struct Hook_KIMEIHNAIDP { static constexpr ::std::uintptr_t rva = 0x175CAF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIMEIHNAIDP"; using Fn = Fn_KIMEIHNAIDP; };
    static ::System::Boolean KIMEIHNAIDP(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppDictionary<::RPG::Client::MapEntityDef*, ::RPG::Client::EntitySpawnTransitionType>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBGMGLMOFM_KIMEIHNAIDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::Il2CppDictionary<::RPG::Client::MapEntityDef*, ::RPG::Client::EntitySpawnTransitionType>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBGMGLMOFM_KIMEIHNAIDP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KIMEIHNAIDP_2 = ::System::Boolean (*)(::JAEIIPPDMMC*, ::Il2CppDictionary<::RPG::Client::MapEntityDef*, ::RPG::Client::EntitySpawnTransitionType>**, const ::MethodInfo*);
    struct Hook_KIMEIHNAIDP_2 { static constexpr ::std::uintptr_t rva = 0x175CC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIMEIHNAIDP"; using Fn = Fn_KIMEIHNAIDP_2; };
    static ::System::Boolean KIMEIHNAIDP_2(::JAEIIPPDMMC* a1, ::Il2CppDictionary<::RPG::Client::MapEntityDef*, ::RPG::Client::EntitySpawnTransitionType>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBGMGLMOFM_KIMEIHNAIDP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JAEIIPPDMMC*, ::Il2CppDictionary<::RPG::Client::MapEntityDef*, ::RPG::Client::EntitySpawnTransitionType>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBGMGLMOFM_KIMEIHNAIDP_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FFLJKJICJEB = ::System::Void (*)(::RPG::Client::Map__MapObjectsUpdateRequest*, ::Il2CppDictionary<::RPG::Client::MapEntityDef*, ::RPG::Client::EntitySpawnTransitionType>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FFLJKJICJEB { static constexpr ::std::uintptr_t rva = 0x175CC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFLJKJICJEB"; using Fn = Fn_FFLJKJICJEB; };
    static ::System::Void FFLJKJICJEB(::RPG::Client::Map__MapObjectsUpdateRequest* a1, ::Il2CppDictionary<::RPG::Client::MapEntityDef*, ::RPG::Client::EntitySpawnTransitionType>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBGMGLMOFM_FFLJKJICJEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::Map__MapObjectsUpdateRequest*, ::Il2CppDictionary<::RPG::Client::MapEntityDef*, ::RPG::Client::EntitySpawnTransitionType>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBGMGLMOFM_FFLJKJICJEB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BLJIHALBOIH = ::RPG::Client::EntitySpawnTransitionType (*)(::RPG::Client::MapEntityDef*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BLJIHALBOIH { static constexpr ::std::uintptr_t rva = 0x175CBC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLJIHALBOIH"; using Fn = Fn_BLJIHALBOIH; };
    static ::RPG::Client::EntitySpawnTransitionType BLJIHALBOIH(::RPG::Client::MapEntityDef* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBGMGLMOFM_BLJIHALBOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EntitySpawnTransitionType (*)(::RPG::Client::MapEntityDef*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBGMGLMOFM_BLJIHALBOIH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CNEPFLJLCCN = ::RPG::Client::EntitySpawnTransitionType (*)(::RPG::Client::MapEntityDef*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_CNEPFLJLCCN { static constexpr ::std::uintptr_t rva = 0x175CBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNEPFLJLCCN"; using Fn = Fn_CNEPFLJLCCN; };
    static ::RPG::Client::EntitySpawnTransitionType CNEPFLJLCCN(::RPG::Client::MapEntityDef* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBGMGLMOFM_CNEPFLJLCCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EntitySpawnTransitionType (*)(::RPG::Client::MapEntityDef*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBGMGLMOFM_CNEPFLJLCCN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LFCKCBKOMFG = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_LFCKCBKOMFG { static constexpr ::std::uintptr_t rva = 0x175CBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFCKCBKOMFG"; using Fn = Fn_LFCKCBKOMFG; };
    static ::UnityEngine::Vector3 LFCKCBKOMFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBGMGLMOFM_LFCKCBKOMFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBGMGLMOFM_LFCKCBKOMFG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JOJPOLJLKLK = ::System::Boolean (*)(::EOABGMGNKGA*, const ::MethodInfo*);
    struct Hook_JOJPOLJLKLK { static constexpr ::std::uintptr_t rva = 0x175CD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOJPOLJLKLK"; using Fn = Fn_JOJPOLJLKLK; };
    static ::System::Boolean JOJPOLJLKLK(::EOABGMGNKGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOBGMGLMOFM_JOJPOLJLKLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::EOABGMGNKGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOBGMGLMOFM_JOJPOLJLKLK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOBGMGLMOFM) == 0x10, "GOBGMGLMOFM size mismatch");
UNITYSDK_DIAG_POP
