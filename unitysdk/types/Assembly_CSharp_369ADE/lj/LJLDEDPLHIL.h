#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJLDEDPLHIL_CTOR_OFFSET UNITYSDK_OFFSET(0xC71E700)
#define LJLDEDPLHIL_GET_STAGE_OFFSET UNITYSDK_OFFSET(0xC71E710)
#define LJLDEDPLHIL_GET_OPENWORLD_OFFSET UNITYSDK_OFFSET(0xC71E720)
#define LJLDEDPLHIL_GET_MAPDEF_OFFSET UNITYSDK_OFFSET(0xC71E730)
#define LJLDEDPLHIL_PDNOIFHPGHJ_OFFSET UNITYSDK_OFFSET(0xC71E740)
#define LJLDEDPLHIL_FIPCGJMNPAJ_OFFSET UNITYSDK_OFFSET(0xC71E7A0)
#define LJLDEDPLHIL_KOIBLDKHDHA_OFFSET UNITYSDK_OFFSET(0xC71E810)

namespace offsets {
struct LJLDEDPLHIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72665u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MapDef_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Stage_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OpenWorld_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC71E700u;
    static constexpr ::std::uintptr_t kRva_get_Stage = 0xC71E710u;
    static constexpr ::std::uintptr_t kRva_get_OpenWorld = 0xC71E720u;
    static constexpr ::std::uintptr_t kRva_get_MapDef = 0xC71E730u;
    static constexpr ::std::uintptr_t kRva_PDNOIFHPGHJ = 0xC71E740u;
    static constexpr ::std::uintptr_t kRva_FIPCGJMNPAJ = 0xC71E7A0u;
    static constexpr ::std::uintptr_t kRva_KOIBLDKHDHA = 0xC71E810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJLDEDPLHIL_TypeDefinitionIndex = 72665u;
#pragma pack(push, 1)
class LJLDEDPLHIL : public ::Il2CppObject {
public:
    ::RPG::Client::MapDef* m_MapDef_k_u_BackingField; // 0x10
    ::RPG::Client::Stage* m_Stage_k_u_BackingField; // 0x18
    ::LJFHKAJPFNE* m_OpenWorld_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Stage*, ::LJFHKAJPFNE*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC71E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Stage* a1, ::LJFHKAJPFNE* a2, ::RPG::Client::MapDef* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLDEDPLHIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Stage*, ::LJFHKAJPFNE*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLDEDPLHIL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Stage = ::RPG::Client::Stage* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stage { static constexpr ::std::uintptr_t rva = 0xC71E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stage"; using Fn = Fn_get_Stage; };
    ::RPG::Client::Stage* get_Stage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLDEDPLHIL_GET_STAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Stage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLDEDPLHIL_GET_STAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OpenWorld = ::LJFHKAJPFNE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenWorld { static constexpr ::std::uintptr_t rva = 0xC71E720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpenWorld"; using Fn = Fn_get_OpenWorld; };
    ::LJFHKAJPFNE* get_OpenWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLDEDPLHIL_GET_OPENWORLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJFHKAJPFNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLDEDPLHIL_GET_OPENWORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapDef = ::RPG::Client::MapDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapDef { static constexpr ::std::uintptr_t rva = 0xC71E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapDef"; using Fn = Fn_get_MapDef; };
    ::RPG::Client::MapDef* get_MapDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLDEDPLHIL_GET_MAPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLDEDPLHIL_GET_MAPDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PDNOIFHPGHJ = ::LJFHKAJPFNE* (*)(void*, const ::MethodInfo*);
    struct Hook_PDNOIFHPGHJ { static constexpr ::std::uintptr_t rva = 0xC71E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDNOIFHPGHJ"; using Fn = Fn_PDNOIFHPGHJ; };
    ::LJFHKAJPFNE* PDNOIFHPGHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLDEDPLHIL_PDNOIFHPGHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJFHKAJPFNE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLDEDPLHIL_PDNOIFHPGHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FIPCGJMNPAJ = ::System::Boolean (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_FIPCGJMNPAJ { static constexpr ::std::uintptr_t rva = 0xC71E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIPCGJMNPAJ"; using Fn = Fn_FIPCGJMNPAJ; };
    ::System::Boolean FIPCGJMNPAJ(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLDEDPLHIL_FIPCGJMNPAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLDEDPLHIL_FIPCGJMNPAJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOIBLDKHDHA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KOIBLDKHDHA { static constexpr ::std::uintptr_t rva = 0xC71E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOIBLDKHDHA"; using Fn = Fn_KOIBLDKHDHA; };
    ::System::Boolean KOIBLDKHDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLDEDPLHIL_KOIBLDKHDHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLDEDPLHIL_KOIBLDKHDHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJLDEDPLHIL) == 0x28, "LJLDEDPLHIL size mismatch");
static_assert(offsetof(LJLDEDPLHIL, m_MapDef_k_u_BackingField) == 0x10, "LJLDEDPLHIL.m_MapDef_k_u_BackingField offset mismatch");
static_assert(offsetof(LJLDEDPLHIL, m_Stage_k_u_BackingField) == 0x18, "LJLDEDPLHIL.m_Stage_k_u_BackingField offset mismatch");
static_assert(offsetof(LJLDEDPLHIL, m_OpenWorld_k_u_BackingField) == 0x20, "LJLDEDPLHIL.m_OpenWorld_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
