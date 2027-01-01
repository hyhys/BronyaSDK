#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/op/OPEENENLMJA__InnerState.h"

#define OPEENENLMJA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7AA6D0)
#define OPEENENLMJA_NJDJFFGDMPO_OFFSET UNITYSDK_OFFSET(0x1E7AA680)
#define OPEENENLMJA_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E7AA7B0)
#define OPEENENLMJA_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1E7AA810)
#define OPEENENLMJA_MNLKLIAIMMI_OFFSET UNITYSDK_OFFSET(0x1E7AA850)
#define OPEENENLMJA_PEGIMBMFBBH_OFFSET UNITYSDK_OFFSET(0x1E7AA950)
#define OPEENENLMJA_IFFADFFBDFM_OFFSET UNITYSDK_OFFSET(0x1E7AA9A0)
#define OPEENENLMJA_HJPKGKMMPCO_OFFSET UNITYSDK_OFFSET(0x1E7AAA00)
#define OPEENENLMJA_FGCHCOFMDKE_OFFSET UNITYSDK_OFFSET(0x1E7AABA0)
#define OPEENENLMJA_AKGGGLDADCF_OFFSET UNITYSDK_OFFSET(0x1E7AAAD0)
#define OPEENENLMJA_EPMADCGPIIA_OFFSET UNITYSDK_OFFSET(0x1E7AAFE0)
#define OPEENENLMJA_FEDGINAMNPN_OFFSET UNITYSDK_OFFSET(0x1E7AB0A0)

namespace offsets {
struct OPEENENLMJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38695u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLNIOINIGNP = 0x10u;
    static constexpr ::std::size_t kField_GFMENHNACEJ = 0x18u;
    static constexpr ::std::size_t kField_HHLICGLCEMJ = 0x20u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0x28u;
    static constexpr ::std::size_t kField_ADOMFLNHGOO = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7AA6D0u;
    static constexpr ::std::uintptr_t kRva_NJDJFFGDMPO = 0x1E7AA680u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E7AA7B0u;
    static constexpr int kSlot_JLANKNHFKCN = 4;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1E7AA810u;
    static constexpr int kSlot_HADOHLNHHGB = 5;
    static constexpr ::std::uintptr_t kRva_MNLKLIAIMMI = 0x1E7AA850u;
    static constexpr int kSlot_MNLKLIAIMMI = 6;
    static constexpr ::std::uintptr_t kRva_PEGIMBMFBBH = 0x1E7AA950u;
    static constexpr int kSlot_PEGIMBMFBBH = 7;
    static constexpr ::std::uintptr_t kRva_IFFADFFBDFM = 0x1E7AA9A0u;
    static constexpr int kSlot_IFFADFFBDFM = 8;
    static constexpr ::std::uintptr_t kRva_HJPKGKMMPCO = 0x1E7AAA00u;
    static constexpr int kSlot_HJPKGKMMPCO = 9;
    static constexpr ::std::uintptr_t kRva_FGCHCOFMDKE = 0x1E7AABA0u;
    static constexpr ::std::uintptr_t kRva_AKGGGLDADCF = 0x1E7AAAD0u;
    static constexpr ::std::uintptr_t kRva_EPMADCGPIIA = 0x1E7AAFE0u;
    static constexpr ::std::uintptr_t kRva_FEDGINAMNPN = 0x1E7AB0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPEENENLMJA_TypeDefinitionIndex = 38695u;
#pragma pack(push, 1)
class OPEENENLMJA : public ::Il2CppObject {
public:
    using InnerState = ::OPEENENLMJA__InnerState;
    ::Il2CppObject* GLNIOINIGNP; // 0x10
    ::RPG::GameCore::TeamTowersInfiniteModeConfig* GFMENHNACEJ; // 0x18
    ::BDPDNAECJII* HHLICGLCEMJ; // 0x20
    ::OPEENENLMJA__InnerState DLNIGFGLPLJ; // 0x28
    ::System::Int32 ADOMFLNHGOO; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BDPDNAECJII*, ::RPG::GameCore::TeamTowersInfiniteModeConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7AA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BDPDNAECJII* a1, ::RPG::GameCore::TeamTowersInfiniteModeConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPEENENLMJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDPDNAECJII*, ::RPG::GameCore::TeamTowersInfiniteModeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPEENENLMJA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NJDJFFGDMPO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NJDJFFGDMPO { static constexpr ::std::uintptr_t rva = 0x1E7AA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJDJFFGDMPO"; using Fn = Fn_NJDJFFGDMPO; };
    ::System::Int32 NJDJFFGDMPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPEENENLMJA_NJDJFFGDMPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPEENENLMJA_NJDJFFGDMPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E7AA7B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPEENENLMJA_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPEENENLMJA_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1E7AA810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPEENENLMJA_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPEENENLMJA_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MNLKLIAIMMI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MNLKLIAIMMI { static constexpr ::std::uintptr_t rva = 0x1E7AA850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MNLKLIAIMMI"; using Fn = Fn_MNLKLIAIMMI; };
    ::System::Void MNLKLIAIMMI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPEENENLMJA_MNLKLIAIMMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPEENENLMJA_MNLKLIAIMMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MNLKLIAIMMI(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PEGIMBMFBBH = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PEGIMBMFBBH { static constexpr ::std::uintptr_t rva = 0x1E7AA950u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PEGIMBMFBBH"; using Fn = Fn_PEGIMBMFBBH; };
    ::System::Void PEGIMBMFBBH(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPEENENLMJA_PEGIMBMFBBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPEENENLMJA_PEGIMBMFBBH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_PEGIMBMFBBH(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_IFFADFFBDFM = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IFFADFFBDFM { static constexpr ::std::uintptr_t rva = 0x1E7AA9A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IFFADFFBDFM"; using Fn = Fn_IFFADFFBDFM; };
    ::System::Void IFFADFFBDFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPEENENLMJA_IFFADFFBDFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPEENENLMJA_IFFADFFBDFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IFFADFFBDFM(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HJPKGKMMPCO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJPKGKMMPCO { static constexpr ::std::uintptr_t rva = 0x1E7AAA00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HJPKGKMMPCO"; using Fn = Fn_HJPKGKMMPCO; };
    ::System::Void HJPKGKMMPCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPEENENLMJA_HJPKGKMMPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPEENENLMJA_HJPKGKMMPCO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HJPKGKMMPCO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_FGCHCOFMDKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FGCHCOFMDKE { static constexpr ::std::uintptr_t rva = 0x1E7AABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGCHCOFMDKE"; using Fn = Fn_FGCHCOFMDKE; };
    ::System::Void FGCHCOFMDKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPEENENLMJA_FGCHCOFMDKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPEENENLMJA_FGCHCOFMDKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKGGGLDADCF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AKGGGLDADCF { static constexpr ::std::uintptr_t rva = 0x1E7AAAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKGGGLDADCF"; using Fn = Fn_AKGGGLDADCF; };
    ::System::Void AKGGGLDADCF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPEENENLMJA_AKGGGLDADCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPEENENLMJA_AKGGGLDADCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPMADCGPIIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPMADCGPIIA { static constexpr ::std::uintptr_t rva = 0x1E7AAFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPMADCGPIIA"; using Fn = Fn_EPMADCGPIIA; };
    ::System::Void EPMADCGPIIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPEENENLMJA_EPMADCGPIIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPEENENLMJA_EPMADCGPIIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEDGINAMNPN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FEDGINAMNPN { static constexpr ::std::uintptr_t rva = 0x1E7AB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEDGINAMNPN"; using Fn = Fn_FEDGINAMNPN; };
    ::System::Void FEDGINAMNPN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPEENENLMJA_FEDGINAMNPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPEENENLMJA_FEDGINAMNPN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPEENENLMJA) == 0x30, "OPEENENLMJA size mismatch");
static_assert(offsetof(OPEENENLMJA, GLNIOINIGNP) == 0x10, "OPEENENLMJA.GLNIOINIGNP offset mismatch");
static_assert(offsetof(OPEENENLMJA, GFMENHNACEJ) == 0x18, "OPEENENLMJA.GFMENHNACEJ offset mismatch");
static_assert(offsetof(OPEENENLMJA, HHLICGLCEMJ) == 0x20, "OPEENENLMJA.HHLICGLCEMJ offset mismatch");
static_assert(offsetof(OPEENENLMJA, DLNIGFGLPLJ) == 0x28, "OPEENENLMJA.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(OPEENENLMJA, ADOMFLNHGOO) == 0x2C, "OPEENENLMJA.ADOMFLNHGOO offset mismatch");
UNITYSDK_DIAG_POP
