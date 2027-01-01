#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dl/DLLHPMAFJLA__IMDMHANKFOA.h"

#define DLLHPMAFJLA_CTOR_OFFSET UNITYSDK_OFFSET(0x116839A0)
#define DLLHPMAFJLA_CCTOR_OFFSET UNITYSDK_OFFSET(0x116839B0)
#define DLLHPMAFJLA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x116826F0)
#define DLLHPMAFJLA_HCJMNNMLOIA_OFFSET UNITYSDK_OFFSET(0x11682DD0)
#define DLLHPMAFJLA_OPIIEBHOGOF_OFFSET UNITYSDK_OFFSET(0x11682780)
#define DLLHPMAFJLA_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x11683030)
#define DLLHPMAFJLA_HEADPIPGKCB_OFFSET UNITYSDK_OFFSET(0x11682FD0)
#define DLLHPMAFJLA_NEBGFFGPEEA_OFFSET UNITYSDK_OFFSET(0x11682E80)
#define DLLHPMAFJLA_CGDNPIJGNNK_OFFSET UNITYSDK_OFFSET(0x11683990)

namespace offsets {
struct DLLHPMAFJLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63581u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GICHGNGMBGD = 0x10u;
    static constexpr ::std::size_t kField_LICMIKIFMJN = 0x18u;
    static constexpr ::std::size_t kField_JEFGLLBIGIO = 0x20u;
    static constexpr ::std::size_t kField_IPOGJOIFCNG = 0x28u;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x48u;
    static constexpr ::std::size_t kField_BAOOLPLLAME = 0x50u;
    static constexpr ::std::size_t kField_KHDHMKAAPGE = 0x54u;
    static constexpr ::std::uint32_t kStatic_BHEACGEEHAF = 0x428D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x116839A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x116839B0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x116826F0u;
    static constexpr ::std::uintptr_t kRva_HCJMNNMLOIA = 0x11682DD0u;
    static constexpr ::std::uintptr_t kRva_OPIIEBHOGOF = 0x11682780u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x11683030u;
    static constexpr ::std::uintptr_t kRva_HEADPIPGKCB = 0x11682FD0u;
    static constexpr ::std::uintptr_t kRva_NEBGFFGPEEA = 0x11682E80u;
    static constexpr ::std::uintptr_t kRva_CGDNPIJGNNK = 0x11683990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLLHPMAFJLA_TypeDefinitionIndex = 63581u;
#pragma pack(push, 1)
class DLLHPMAFJLA : public ::Il2CppObject {
public:
    using IMDMHANKFOA = ::DLLHPMAFJLA__IMDMHANKFOA;
    ::RPG::GameCore::TurnBasedGameMode* GICHGNGMBGD; // 0x10
    ::OOCCBMLAELL* LICMIKIFMJN; // 0x18
    ::System::String* JEFGLLBIGIO; // 0x20
    ::DLLHPMAFJLA__IMDMHANKFOA IPOGJOIFCNG; // 0x28
    ::RPG::GameCore::GameEntity* KAKEIDJDNHJ; // 0x48
    ::System::Int32 BAOOLPLLAME; // 0x50
    ::System::Int32 KHDHMKAAPGE; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::TurnState>** StaticGet_BHEACGEEHAF() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::TurnState>**>(::Il2CppClass::GetStaticFieldFromIndex(DLLHPMAFJLA_TypeDefinitionIndex, 0x428D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x116839A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLHPMAFJLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLHPMAFJLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x116839B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLHPMAFJLA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLHPMAFJLA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::OOCCBMLAELL*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x116826F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, ::OOCCBMLAELL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLHPMAFJLA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::OOCCBMLAELL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLHPMAFJLA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HCJMNNMLOIA = ::System::Void (*)(void*, ::BJHMBGLPOLB*, const ::MethodInfo*);
    struct Hook_HCJMNNMLOIA { static constexpr ::std::uintptr_t rva = 0x11682DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCJMNNMLOIA"; using Fn = Fn_HCJMNNMLOIA; };
    ::System::Void HCJMNNMLOIA(::BJHMBGLPOLB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLHPMAFJLA_HCJMNNMLOIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJHMBGLPOLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLHPMAFJLA_HCJMNNMLOIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPIIEBHOGOF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OPIIEBHOGOF { static constexpr ::std::uintptr_t rva = 0x11682780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPIIEBHOGOF"; using Fn = Fn_OPIIEBHOGOF; };
    ::System::Void OPIIEBHOGOF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLHPMAFJLA_OPIIEBHOGOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLHPMAFJLA_OPIIEBHOGOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x11683030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLHPMAFJLA_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLHPMAFJLA_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEADPIPGKCB = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HEADPIPGKCB { static constexpr ::std::uintptr_t rva = 0x11682FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEADPIPGKCB"; using Fn = Fn_HEADPIPGKCB; };
    static ::System::String* HEADPIPGKCB(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLHPMAFJLA_HEADPIPGKCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLHPMAFJLA_HEADPIPGKCB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NEBGFFGPEEA = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NEBGFFGPEEA { static constexpr ::std::uintptr_t rva = 0x11682E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEBGFFGPEEA"; using Fn = Fn_NEBGFFGPEEA; };
    static ::System::String* NEBGFFGPEEA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLHPMAFJLA_NEBGFFGPEEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLHPMAFJLA_NEBGFFGPEEA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CGDNPIJGNNK = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_CGDNPIJGNNK { static constexpr ::std::uintptr_t rva = 0x11683990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGDNPIJGNNK"; using Fn = Fn_CGDNPIJGNNK; };
    ::RPG::GameCore::GameEntity* CGDNPIJGNNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLLHPMAFJLA_CGDNPIJGNNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLLHPMAFJLA_CGDNPIJGNNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLLHPMAFJLA) == 0x58, "DLLHPMAFJLA size mismatch");
static_assert(offsetof(DLLHPMAFJLA, GICHGNGMBGD) == 0x10, "DLLHPMAFJLA.GICHGNGMBGD offset mismatch");
static_assert(offsetof(DLLHPMAFJLA, LICMIKIFMJN) == 0x18, "DLLHPMAFJLA.LICMIKIFMJN offset mismatch");
static_assert(offsetof(DLLHPMAFJLA, JEFGLLBIGIO) == 0x20, "DLLHPMAFJLA.JEFGLLBIGIO offset mismatch");
static_assert(offsetof(DLLHPMAFJLA, IPOGJOIFCNG) == 0x28, "DLLHPMAFJLA.IPOGJOIFCNG offset mismatch");
static_assert(offsetof(DLLHPMAFJLA, KAKEIDJDNHJ) == 0x48, "DLLHPMAFJLA.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(DLLHPMAFJLA, BAOOLPLLAME) == 0x50, "DLLHPMAFJLA.BAOOLPLLAME offset mismatch");
static_assert(offsetof(DLLHPMAFJLA, KHDHMKAAPGE) == 0x54, "DLLHPMAFJLA.KHDHMKAAPGE offset mismatch");
UNITYSDK_DIAG_POP
