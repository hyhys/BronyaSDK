#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPMGKEPOBJN_CTOR_OFFSET UNITYSDK_OFFSET(0x17350B20)
#define FPMGKEPOBJN_GGBLHEHJBDO_OFFSET UNITYSDK_OFFSET(0x17350A90)
#define FPMGKEPOBJN_KAGGCHBEDCN_OFFSET UNITYSDK_OFFSET(0x17350B30)
#define FPMGKEPOBJN_PPCBBEALMAO_OFFSET UNITYSDK_OFFSET(0x17350C20)
#define FPMGKEPOBJN_IKCJDOFLKCE_OFFSET UNITYSDK_OFFSET(0x17350D10)
#define FPMGKEPOBJN_PEJJODPMBCG_OFFSET UNITYSDK_OFFSET(0x17350E00)

namespace offsets {
struct FPMGKEPOBJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68020u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FLMODBLFAGD = 0x4CF40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17350B20u;
    static constexpr ::std::uintptr_t kRva_GGBLHEHJBDO = 0x17350A90u;
    static constexpr ::std::uintptr_t kRva_KAGGCHBEDCN = 0x17350B30u;
    static constexpr ::std::uintptr_t kRva_PPCBBEALMAO = 0x17350C20u;
    static constexpr ::std::uintptr_t kRva_IKCJDOFLKCE = 0x17350D10u;
    static constexpr ::std::uintptr_t kRva_PEJJODPMBCG = 0x17350E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPMGKEPOBJN_TypeDefinitionIndex = 68020u;
#pragma pack(push, 1)
class FPMGKEPOBJN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FPMGKEPOBJN** StaticGet_FLMODBLFAGD() noexcept {
        return reinterpret_cast<::FPMGKEPOBJN**>(::Il2CppClass::GetStaticFieldFromIndex(FPMGKEPOBJN_TypeDefinitionIndex, 0x4CF40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17350B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPMGKEPOBJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPMGKEPOBJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBLHEHJBDO = ::FPMGKEPOBJN* (*)(const ::MethodInfo*);
    struct Hook_GGBLHEHJBDO { static constexpr ::std::uintptr_t rva = 0x17350A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBLHEHJBDO"; using Fn = Fn_GGBLHEHJBDO; };
    static ::FPMGKEPOBJN* GGBLHEHJBDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPMGKEPOBJN_GGBLHEHJBDO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPMGKEPOBJN* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPMGKEPOBJN_GGBLHEHJBDO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KAGGCHBEDCN = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_KAGGCHBEDCN { static constexpr ::std::uintptr_t rva = 0x17350B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAGGCHBEDCN"; using Fn = Fn_KAGGCHBEDCN; };
    ::System::Void KAGGCHBEDCN(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPMGKEPOBJN_KAGGCHBEDCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPMGKEPOBJN_KAGGCHBEDCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PPCBBEALMAO = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_PPCBBEALMAO { static constexpr ::std::uintptr_t rva = 0x17350C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPCBBEALMAO"; using Fn = Fn_PPCBBEALMAO; };
    ::System::Void PPCBBEALMAO(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPMGKEPOBJN_PPCBBEALMAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPMGKEPOBJN_PPCBBEALMAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKCJDOFLKCE = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_IKCJDOFLKCE { static constexpr ::std::uintptr_t rva = 0x17350D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKCJDOFLKCE"; using Fn = Fn_IKCJDOFLKCE; };
    ::System::Void IKCJDOFLKCE(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPMGKEPOBJN_IKCJDOFLKCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPMGKEPOBJN_IKCJDOFLKCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEJJODPMBCG = ::System::Void (*)(void*, ::RPG::Client::GridFightTeam*, const ::MethodInfo*);
    struct Hook_PEJJODPMBCG { static constexpr ::std::uintptr_t rva = 0x17350E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEJJODPMBCG"; using Fn = Fn_PEJJODPMBCG; };
    ::System::Void PEJJODPMBCG(::RPG::Client::GridFightTeam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPMGKEPOBJN_PEJJODPMBCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPMGKEPOBJN_PEJJODPMBCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPMGKEPOBJN) == 0x10, "FPMGKEPOBJN size mismatch");
UNITYSDK_DIAG_POP
