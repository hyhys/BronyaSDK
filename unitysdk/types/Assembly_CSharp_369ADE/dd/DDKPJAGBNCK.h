#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hf/HFCPGANBGMI.h"

#define DDKPJAGBNCK_CTOR_OFFSET UNITYSDK_OFFSET(0xFB71B10)
#define DDKPJAGBNCK_CCTOR_OFFSET UNITYSDK_OFFSET(0xFB71B90)
#define DDKPJAGBNCK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFB70410)
#define DDKPJAGBNCK_CLEAR_OFFSET UNITYSDK_OFFSET(0xFB705E0)
#define DDKPJAGBNCK_EMHDHINLCOP_OFFSET UNITYSDK_OFFSET(0xFB70630)
#define DDKPJAGBNCK_AJAMJDIIFDO_OFFSET UNITYSDK_OFFSET(0xFB70950)
#define DDKPJAGBNCK_OABJIFMOLIH_OFFSET UNITYSDK_OFFSET(0xFB71480)
#define DDKPJAGBNCK_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xFB715C0)
#define DDKPJAGBNCK_HKMPJGMGHEG_OFFSET UNITYSDK_OFFSET(0xFB718B0)
#define DDKPJAGBNCK_GET_OWNERSYSTEM_OFFSET UNITYSDK_OFFSET(0xFB71A40)
#define DDKPJAGBNCK_SET_OWNERSYSTEM_OFFSET UNITYSDK_OFFSET(0xFB71A50)
#define DDKPJAGBNCK_LHMKCOHPLMN_OFFSET UNITYSDK_OFFSET(0xFB71A60)
#define DDKPJAGBNCK_HAMPOKCIBEC_OFFSET UNITYSDK_OFFSET(0xFB70910)
#define DDKPJAGBNCK_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xFB70890)
#define DDKPJAGBNCK_SET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xFB704C0)
#define DDKPJAGBNCK_GET_PREVSTATE_OFFSET UNITYSDK_OFFSET(0xFB71A90)
#define DDKPJAGBNCK_SET_PREVSTATE_OFFSET UNITYSDK_OFFSET(0xFB70550)
#define DDKPJAGBNCK_GEFDKBCCEJC_OFFSET UNITYSDK_OFFSET(0xFB713D0)

namespace offsets {
struct DDKPJAGBNCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80362u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x40u;
    static constexpr ::std::size_t kField_m_OwnerSystem_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x50u;
    static constexpr ::std::uint32_t kStatic_BHANKJBINMJ = 0x28550u;
    static constexpr ::std::uint32_t kStatic_GEINNMNCAJO = 0x28558u;
    static constexpr ::std::uint32_t kStatic_DNJIDIGLAFN = 0x28560u;
    static constexpr ::std::uint32_t kStatic_JGKEEJCCBCO = 0x28568u;
    static constexpr ::std::uint32_t kStatic_NKGJLELHIOP = 0x28570u;
    static constexpr ::std::uint32_t kStatic_LAAGPIPAJIP = 0x28578u;
    static constexpr ::std::uint32_t kStatic_MOFPCGMIJHK = 0x28580u;
    static constexpr ::std::uint32_t kStatic_EEAJFDAIBBN = 0x28588u;
    static constexpr ::std::uint32_t kStatic_LDBPLFDPPBC = 0x28590u;
    static constexpr ::std::uint32_t kStatic_GNPEKAIBIHJ = 0x28598u;
    static constexpr ::std::uint32_t kStatic_BAEDMJDKMOA = 0x285A0u;
    static constexpr ::std::uint32_t kStatic_NJLGFOLCOBE = 0x285A8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB71B10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFB71B90u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFB70410u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFB705E0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_EMHDHINLCOP = 0xFB70630u;
    static constexpr int kSlot_EMHDHINLCOP = 7;
    static constexpr ::std::uintptr_t kRva_AJAMJDIIFDO = 0xFB70950u;
    static constexpr int kSlot_AJAMJDIIFDO = 9;
    static constexpr ::std::uintptr_t kRva_OABJIFMOLIH = 0xFB71480u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xFB715C0u;
    static constexpr int kSlot_PAGKOAEOLKA = 8;
    static constexpr ::std::uintptr_t kRva_HKMPJGMGHEG = 0xFB718B0u;
    static constexpr int kSlot_HKMPJGMGHEG = 10;
    static constexpr ::std::uintptr_t kRva_get_OwnerSystem = 0xFB71A40u;
    static constexpr ::std::uintptr_t kRva_set_OwnerSystem = 0xFB71A50u;
    static constexpr ::std::uintptr_t kRva_LHMKCOHPLMN = 0xFB71A60u;
    static constexpr ::std::uintptr_t kRva_HAMPOKCIBEC = 0xFB70910u;
    static constexpr ::std::uintptr_t kRva_get_CurrentState = 0xFB70890u;
    static constexpr int kSlot_get_CurrentState = 18;
    static constexpr ::std::uintptr_t kRva_set_CurrentState = 0xFB704C0u;
    static constexpr int kSlot_set_CurrentState = 19;
    static constexpr ::std::uintptr_t kRva_get_PrevState = 0xFB71A90u;
    static constexpr int kSlot_get_PrevState = 20;
    static constexpr ::std::uintptr_t kRva_set_PrevState = 0xFB70550u;
    static constexpr int kSlot_set_PrevState = 21;
    static constexpr ::std::uintptr_t kRva_GEFDKBCCEJC = 0xFB713D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDKPJAGBNCK_TypeDefinitionIndex = 80362u;
#pragma pack(push, 1)
class DDKPJAGBNCK : public ::HFCPGANBGMI {
public:
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x40
    ::AMDDFBFKPPK* m_OwnerSystem_k_u_BackingField; // 0x48
    ::BABNOKHOBCF* FKINCGODJEP; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarkerWithIntData** StaticGet_BHANKJBINMJ() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarkerWithIntData**>(::Il2CppClass::GetStaticFieldFromIndex(DDKPJAGBNCK_TypeDefinitionIndex, 0x28550u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_GEINNMNCAJO() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(DDKPJAGBNCK_TypeDefinitionIndex, 0x28558u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_DNJIDIGLAFN() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(DDKPJAGBNCK_TypeDefinitionIndex, 0x28560u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_JGKEEJCCBCO() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(DDKPJAGBNCK_TypeDefinitionIndex, 0x28568u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarkerWithIntData** StaticGet_NKGJLELHIOP() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarkerWithIntData**>(::Il2CppClass::GetStaticFieldFromIndex(DDKPJAGBNCK_TypeDefinitionIndex, 0x28570u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LAAGPIPAJIP() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(DDKPJAGBNCK_TypeDefinitionIndex, 0x28578u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_MOFPCGMIJHK() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(DDKPJAGBNCK_TypeDefinitionIndex, 0x28580u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_EEAJFDAIBBN() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(DDKPJAGBNCK_TypeDefinitionIndex, 0x28588u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_LDBPLFDPPBC() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(DDKPJAGBNCK_TypeDefinitionIndex, 0x28590u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_GNPEKAIBIHJ() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(DDKPJAGBNCK_TypeDefinitionIndex, 0x28598u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_BAEDMJDKMOA() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(DDKPJAGBNCK_TypeDefinitionIndex, 0x285A0u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_NJLGFOLCOBE() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(DDKPJAGBNCK_TypeDefinitionIndex, 0x285A8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB71B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKPJAGBNCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKPJAGBNCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFB71B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKPJAGBNCK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKPJAGBNCK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::AMDDFBFKPPK*, ::INMMPMDELKE*, ::MNCOPNHONHO*, ::BABNOKHOBCF*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFB70410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::AMDDFBFKPPK* a1, ::INMMPMDELKE* a2, ::MNCOPNHONHO* a3, ::BABNOKHOBCF* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKPJAGBNCK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMDDFBFKPPK*, ::INMMPMDELKE*, ::MNCOPNHONHO*, ::BABNOKHOBCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKPJAGBNCK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFB705E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKPJAGBNCK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKPJAGBNCK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EMHDHINLCOP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_EMHDHINLCOP { static constexpr ::std::uintptr_t rva = 0xFB70630u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EMHDHINLCOP"; using Fn = Fn_EMHDHINLCOP; };
    ::System::Void EMHDHINLCOP(::RPG::Client::LittleGame::Move::MoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKPJAGBNCK_EMHDHINLCOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKPJAGBNCK_EMHDHINLCOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EMHDHINLCOP(::RPG::Client::LittleGame::Move::MoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_AJAMJDIIFDO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AJAMJDIIFDO { static constexpr ::std::uintptr_t rva = 0xFB70950u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AJAMJDIIFDO"; using Fn = Fn_AJAMJDIIFDO; };
    ::System::Void AJAMJDIIFDO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKPJAGBNCK_AJAMJDIIFDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKPJAGBNCK_AJAMJDIIFDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AJAMJDIIFDO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_OABJIFMOLIH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OABJIFMOLIH { static constexpr ::std::uintptr_t rva = 0xFB71480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OABJIFMOLIH"; using Fn = Fn_OABJIFMOLIH; };
    ::System::Void OABJIFMOLIH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKPJAGBNCK_OABJIFMOLIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKPJAGBNCK_OABJIFMOLIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xFB715C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKPJAGBNCK_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKPJAGBNCK_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HKMPJGMGHEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKMPJGMGHEG { static constexpr ::std::uintptr_t rva = 0xFB718B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HKMPJGMGHEG"; using Fn = Fn_HKMPJGMGHEG; };
    ::System::Void HKMPJGMGHEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKPJAGBNCK_HKMPJGMGHEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKPJAGBNCK_HKMPJGMGHEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKMPJGMGHEG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_OwnerSystem = ::AMDDFBFKPPK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerSystem { static constexpr ::std::uintptr_t rva = 0xFB71A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerSystem"; using Fn = Fn_get_OwnerSystem; };
    ::AMDDFBFKPPK* get_OwnerSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKPJAGBNCK_GET_OWNERSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AMDDFBFKPPK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKPJAGBNCK_GET_OWNERSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OwnerSystem = ::System::Void (*)(void*, ::AMDDFBFKPPK*, const ::MethodInfo*);
    struct Hook_set_OwnerSystem { static constexpr ::std::uintptr_t rva = 0xFB71A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerSystem"; using Fn = Fn_set_OwnerSystem; };
    ::System::Void set_OwnerSystem(::AMDDFBFKPPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKPJAGBNCK_SET_OWNERSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMDDFBFKPPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKPJAGBNCK_SET_OWNERSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHMKCOHPLMN = ::INMMPMDELKE* (*)(void*, const ::MethodInfo*);
    struct Hook_LHMKCOHPLMN { static constexpr ::std::uintptr_t rva = 0xFB71A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHMKCOHPLMN"; using Fn = Fn_LHMKCOHPLMN; };
    ::INMMPMDELKE* LHMKCOHPLMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKPJAGBNCK_LHMKCOHPLMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INMMPMDELKE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKPJAGBNCK_LHMKCOHPLMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HAMPOKCIBEC = ::JAODHHPIKGJ** (*)(void*, const ::MethodInfo*);
    struct Hook_HAMPOKCIBEC { static constexpr ::std::uintptr_t rva = 0xFB70910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAMPOKCIBEC"; using Fn = Fn_HAMPOKCIBEC; };
    ::JAODHHPIKGJ** HAMPOKCIBEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKPJAGBNCK_HAMPOKCIBEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAODHHPIKGJ** (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKPJAGBNCK_HAMPOKCIBEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentState = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentState { static constexpr ::std::uintptr_t rva = 0xFB70890u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_CurrentState"; using Fn = Fn_get_CurrentState; };
    ::RPG::Client::LittleGame::Move::MoveState get_CurrentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKPJAGBNCK_GET_CURRENTSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKPJAGBNCK_GET_CURRENTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_get_CurrentState() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_CurrentState = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_set_CurrentState { static constexpr ::std::uintptr_t rva = 0xFB704C0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "set_CurrentState"; using Fn = Fn_set_CurrentState; };
    ::System::Void set_CurrentState(::RPG::Client::LittleGame::Move::MoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKPJAGBNCK_SET_CURRENTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKPJAGBNCK_SET_CURRENTSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_CurrentState(::RPG::Client::LittleGame::Move::MoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_get_PrevState = ::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrevState { static constexpr ::std::uintptr_t rva = 0xFB71A90u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_PrevState"; using Fn = Fn_get_PrevState; };
    ::RPG::Client::LittleGame::Move::MoveState get_PrevState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKPJAGBNCK_GET_PREVSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::Move::MoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKPJAGBNCK_GET_PREVSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::Move::MoveState CallVirtual_get_PrevState() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::Move::MoveState>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_set_PrevState = ::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*);
    struct Hook_set_PrevState { static constexpr ::std::uintptr_t rva = 0xFB70550u; static constexpr int slot = 21; static constexpr ::std::string_view name = "set_PrevState"; using Fn = Fn_set_PrevState; };
    ::System::Void set_PrevState(::RPG::Client::LittleGame::Move::MoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKPJAGBNCK_SET_PREVSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::Move::MoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKPJAGBNCK_SET_PREVSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PrevState(::RPG::Client::LittleGame::Move::MoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_GEFDKBCCEJC = ::EMKNLNNLNKE* (*)(void*, const ::MethodInfo*);
    struct Hook_GEFDKBCCEJC { static constexpr ::std::uintptr_t rva = 0xFB713D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEFDKBCCEJC"; using Fn = Fn_GEFDKBCCEJC; };
    ::EMKNLNNLNKE* GEFDKBCCEJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDKPJAGBNCK_GEFDKBCCEJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMKNLNNLNKE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDKPJAGBNCK_GEFDKBCCEJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDKPJAGBNCK) == 0x58, "DDKPJAGBNCK size mismatch");
static_assert(offsetof(DDKPJAGBNCK, PDENFEFCAGN) == 0x40, "DDKPJAGBNCK.PDENFEFCAGN offset mismatch");
static_assert(offsetof(DDKPJAGBNCK, m_OwnerSystem_k_u_BackingField) == 0x48, "DDKPJAGBNCK.m_OwnerSystem_k_u_BackingField offset mismatch");
static_assert(offsetof(DDKPJAGBNCK, FKINCGODJEP) == 0x50, "DDKPJAGBNCK.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
