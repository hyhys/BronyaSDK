#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HMKMAPKJOCF_ACEAEHPDEBD_OFFSET UNITYSDK_OFFSET(0x17861B00)
#define HMKMAPKJOCF_HOBCILNAHBC_OFFSET UNITYSDK_OFFSET(0x17861C60)
#define HMKMAPKJOCF_ILCHDHBFOPE_OFFSET UNITYSDK_OFFSET(0x17861CF0)
#define HMKMAPKJOCF_JFCOBGKHEJO_OFFSET UNITYSDK_OFFSET(0x17861D90)
#define HMKMAPKJOCF_DFKMHLPMGIP_OFFSET UNITYSDK_OFFSET(0x17861E10)
#define HMKMAPKJOCF_JBBILPJGCIG_OFFSET UNITYSDK_OFFSET(0x17861EB0)
#define HMKMAPKJOCF_JPONENEAPPH_OFFSET UNITYSDK_OFFSET(0x17861FC0)
#define HMKMAPKJOCF_DAFFOHKNHKA_OFFSET UNITYSDK_OFFSET(0x178621E0)
#define HMKMAPKJOCF_CJCHGJMKOAP_OFFSET UNITYSDK_OFFSET(0x178624A0)
#define HMKMAPKJOCF_CJCHGJMKOAP_OFFSET_2 UNITYSDK_OFFSET(0x17862670)
#define HMKMAPKJOCF_CJCHGJMKOAP_OFFSET_3 UNITYSDK_OFFSET(0x178626D0)

namespace offsets {
struct HMKMAPKJOCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62505u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ACEAEHPDEBD = 0x17861B00u;
    static constexpr ::std::uintptr_t kRva_HOBCILNAHBC = 0x17861C60u;
    static constexpr ::std::uintptr_t kRva_ILCHDHBFOPE = 0x17861CF0u;
    static constexpr ::std::uintptr_t kRva_JFCOBGKHEJO = 0x17861D90u;
    static constexpr ::std::uintptr_t kRva_DFKMHLPMGIP = 0x17861E10u;
    static constexpr ::std::uintptr_t kRva_JBBILPJGCIG = 0x17861EB0u;
    static constexpr ::std::uintptr_t kRva_JPONENEAPPH = 0x17861FC0u;
    static constexpr ::std::uintptr_t kRva_DAFFOHKNHKA = 0x178621E0u;
    static constexpr ::std::uintptr_t kRva_CJCHGJMKOAP = 0x178624A0u;
    static constexpr ::std::uintptr_t kRva_CJCHGJMKOAP_2 = 0x17862670u;
    static constexpr ::std::uintptr_t kRva_CJCHGJMKOAP_3 = 0x178626D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMKMAPKJOCF_TypeDefinitionIndex = 62505u;
#pragma pack(push, 1)
class HMKMAPKJOCF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ACEAEHPDEBD = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ACEAEHPDEBD { static constexpr ::std::uintptr_t rva = 0x17861B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACEAEHPDEBD"; using Fn = Fn_ACEAEHPDEBD; };
    static ::System::Boolean ACEAEHPDEBD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKMAPKJOCF_ACEAEHPDEBD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKMAPKJOCF_ACEAEHPDEBD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HOBCILNAHBC = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_HOBCILNAHBC { static constexpr ::std::uintptr_t rva = 0x17861C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOBCILNAHBC"; using Fn = Fn_HOBCILNAHBC; };
    static ::System::Void HOBCILNAHBC(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKMAPKJOCF_HOBCILNAHBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKMAPKJOCF_HOBCILNAHBC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ILCHDHBFOPE = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ILCHDHBFOPE { static constexpr ::std::uintptr_t rva = 0x17861CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILCHDHBFOPE"; using Fn = Fn_ILCHDHBFOPE; };
    static ::System::Void ILCHDHBFOPE(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKMAPKJOCF_ILCHDHBFOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKMAPKJOCF_ILCHDHBFOPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JFCOBGKHEJO = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JFCOBGKHEJO { static constexpr ::std::uintptr_t rva = 0x17861D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFCOBGKHEJO"; using Fn = Fn_JFCOBGKHEJO; };
    static ::System::Boolean JFCOBGKHEJO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKMAPKJOCF_JFCOBGKHEJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKMAPKJOCF_JFCOBGKHEJO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DFKMHLPMGIP = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DFKMHLPMGIP { static constexpr ::std::uintptr_t rva = 0x17861E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFKMHLPMGIP"; using Fn = Fn_DFKMHLPMGIP; };
    static ::System::Void DFKMHLPMGIP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKMAPKJOCF_DFKMHLPMGIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKMAPKJOCF_DFKMHLPMGIP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JBBILPJGCIG = ::System::Single (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JBBILPJGCIG { static constexpr ::std::uintptr_t rva = 0x17861EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBBILPJGCIG"; using Fn = Fn_JBBILPJGCIG; };
    static ::System::Single JBBILPJGCIG(::RPG::GameCore::GameEntity* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKMAPKJOCF_JBBILPJGCIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::GameEntity*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKMAPKJOCF_JBBILPJGCIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JPONENEAPPH = ::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JPONENEAPPH { static constexpr ::std::uintptr_t rva = 0x17861FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPONENEAPPH"; using Fn = Fn_JPONENEAPPH; };
    static ::System::UInt32 JPONENEAPPH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKMAPKJOCF_JPONENEAPPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKMAPKJOCF_JPONENEAPPH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DAFFOHKNHKA = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DAFFOHKNHKA { static constexpr ::std::uintptr_t rva = 0x178621E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAFFOHKNHKA"; using Fn = Fn_DAFFOHKNHKA; };
    static ::System::Int32 DAFFOHKNHKA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKMAPKJOCF_DAFFOHKNHKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKMAPKJOCF_DAFFOHKNHKA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CJCHGJMKOAP = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::Il2CppArray<::RPG::GameCore::EntityTag>*, const ::MethodInfo*);
    struct Hook_CJCHGJMKOAP { static constexpr ::std::uintptr_t rva = 0x178624A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJCHGJMKOAP"; using Fn = Fn_CJCHGJMKOAP; };
    static ::System::Boolean CJCHGJMKOAP(::RPG::GameCore::GameEntity* a1, ::Il2CppArray<::RPG::GameCore::EntityTag>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKMAPKJOCF_CJCHGJMKOAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::Il2CppArray<::RPG::GameCore::EntityTag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKMAPKJOCF_CJCHGJMKOAP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CJCHGJMKOAP_2 = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CJCHGJMKOAP_2 { static constexpr ::std::uintptr_t rva = 0x17862670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJCHGJMKOAP"; using Fn = Fn_CJCHGJMKOAP_2; };
    static ::System::Boolean CJCHGJMKOAP_2(::RPG::GameCore::GameEntity* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKMAPKJOCF_CJCHGJMKOAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKMAPKJOCF_CJCHGJMKOAP_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CJCHGJMKOAP_3 = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::EntityTag, const ::MethodInfo*);
    struct Hook_CJCHGJMKOAP_3 { static constexpr ::std::uintptr_t rva = 0x178626D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJCHGJMKOAP"; using Fn = Fn_CJCHGJMKOAP_3; };
    static ::System::Boolean CJCHGJMKOAP_3(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::EntityTag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMKMAPKJOCF_CJCHGJMKOAP_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::EntityTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMKMAPKJOCF_CJCHGJMKOAP_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMKMAPKJOCF) == 0x10, "HMKMAPKJOCF size mismatch");
UNITYSDK_DIAG_POP
