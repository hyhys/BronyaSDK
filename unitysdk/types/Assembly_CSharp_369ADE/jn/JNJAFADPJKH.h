#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNJAFADPJKH_CTOR_OFFSET UNITYSDK_OFFSET(0xC19E970)
#define JNJAFADPJKH_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0xC19E840)
#define JNJAFADPJKH_DAIOGJNMBCO_OFFSET UNITYSDK_OFFSET(0xC19EA00)
#define JNJAFADPJKH_MNKBANHFBND_OFFSET UNITYSDK_OFFSET(0xC1A0C30)
#define JNJAFADPJKH_PPDFNIHBFOG_OFFSET UNITYSDK_OFFSET(0xC19F4E0)
#define JNJAFADPJKH_BKOEHLMMGLP_OFFSET UNITYSDK_OFFSET(0xC1A0190)
#define JNJAFADPJKH_BIHLHLDJOGG_OFFSET UNITYSDK_OFFSET(0xC1A1730)

namespace offsets {
struct JNJAFADPJKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68010u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBHLKGEDNCN = 0x10u;
    static constexpr ::std::uint32_t kStatic_FLMODBLFAGD = 0x10BA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC19E970u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0xC19E840u;
    static constexpr ::std::uintptr_t kRva_DAIOGJNMBCO = 0xC19EA00u;
    static constexpr ::std::uintptr_t kRva_MNKBANHFBND = 0xC1A0C30u;
    static constexpr ::std::uintptr_t kRva_PPDFNIHBFOG = 0xC19F4E0u;
    static constexpr ::std::uintptr_t kRva_BKOEHLMMGLP = 0xC1A0190u;
    static constexpr ::std::uintptr_t kRva_BIHLHLDJOGG = 0xC1A1730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNJAFADPJKH_TypeDefinitionIndex = 68010u;
#pragma pack(push, 1)
class JNJAFADPJKH : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>*>* CBHLKGEDNCN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JNJAFADPJKH** StaticGet_FLMODBLFAGD() noexcept {
        return reinterpret_cast<::JNJAFADPJKH**>(::Il2CppClass::GetStaticFieldFromIndex(JNJAFADPJKH_TypeDefinitionIndex, 0x10BA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC19E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJAFADPJKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJAFADPJKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::JNJAFADPJKH* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0xC19E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::JNJAFADPJKH* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJAFADPJKH_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JNJAFADPJKH* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJAFADPJKH_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DAIOGJNMBCO = ::System::Void (*)(void*, ::RPG::Client::GridFightTeam*, ::RPG::Client::GridFightGameTrait*, const ::MethodInfo*);
    struct Hook_DAIOGJNMBCO { static constexpr ::std::uintptr_t rva = 0xC19EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAIOGJNMBCO"; using Fn = Fn_DAIOGJNMBCO; };
    ::System::Void DAIOGJNMBCO(::RPG::Client::GridFightTeam* a1, ::RPG::Client::GridFightGameTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJAFADPJKH_DAIOGJNMBCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTeam*, ::RPG::Client::GridFightGameTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJAFADPJKH_DAIOGJNMBCO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MNKBANHFBND = ::System::Void (*)(void*, ::RPG::Client::GridFightTeam*, ::RPG::Client::GridFightGameTrait*, const ::MethodInfo*);
    struct Hook_MNKBANHFBND { static constexpr ::std::uintptr_t rva = 0xC1A0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNKBANHFBND"; using Fn = Fn_MNKBANHFBND; };
    ::System::Void MNKBANHFBND(::RPG::Client::GridFightTeam* a1, ::RPG::Client::GridFightGameTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJAFADPJKH_MNKBANHFBND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTeam*, ::RPG::Client::GridFightGameTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJAFADPJKH_MNKBANHFBND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PPDFNIHBFOG = ::System::Void (*)(void*, ::RPG::Client::GridFightGameTrait*, const ::MethodInfo*);
    struct Hook_PPDFNIHBFOG { static constexpr ::std::uintptr_t rva = 0xC19F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPDFNIHBFOG"; using Fn = Fn_PPDFNIHBFOG; };
    ::System::Void PPDFNIHBFOG(::RPG::Client::GridFightGameTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJAFADPJKH_PPDFNIHBFOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJAFADPJKH_PPDFNIHBFOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BKOEHLMMGLP = ::System::Void (*)(void*, ::RPG::Client::GridFightTeam*, const ::MethodInfo*);
    struct Hook_BKOEHLMMGLP { static constexpr ::std::uintptr_t rva = 0xC1A0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKOEHLMMGLP"; using Fn = Fn_BKOEHLMMGLP; };
    ::System::Void BKOEHLMMGLP(::RPG::Client::GridFightTeam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJAFADPJKH_BKOEHLMMGLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJAFADPJKH_BKOEHLMMGLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BIHLHLDJOGG = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::IGridFightTraitShowEffect*, const ::MethodInfo*);
    struct Hook_BIHLHLDJOGG { static constexpr ::std::uintptr_t rva = 0xC1A1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIHLHLDJOGG"; using Fn = Fn_BIHLHLDJOGG; };
    ::System::Void BIHLHLDJOGG(::System::UInt32 a1, ::RPG::Client::IGridFightTraitShowEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNJAFADPJKH_BIHLHLDJOGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::IGridFightTraitShowEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNJAFADPJKH_BIHLHLDJOGG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNJAFADPJKH) == 0x18, "JNJAFADPJKH size mismatch");
static_assert(offsetof(JNJAFADPJKH, CBHLKGEDNCN) == 0x10, "JNJAFADPJKH.CBHLKGEDNCN offset mismatch");
UNITYSDK_DIAG_POP
