#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BasePixAirView.h"

#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8B2F40)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_FIRE_OFFSET UNITYSDK_OFFSET(0xE8B2050)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_IJEPAJIMDPA_OFFSET UNITYSDK_OFFSET(0xE8B2210)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE8B2410)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_IAJMOBEIGPH_OFFSET UNITYSDK_OFFSET(0xE8B2550)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_CBELJEOKIEF_OFFSET UNITYSDK_OFFSET(0xE8B26A0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_KCMHLOOPBBN_OFFSET UNITYSDK_OFFSET(0xE8B2890)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_KMJEBLICEIC_OFFSET UNITYSDK_OFFSET(0xE8B25B0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_EGBOKHNBIOK_OFFSET UNITYSDK_OFFSET(0xE8B2710)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_IONDKDPCMIH_OFFSET UNITYSDK_OFFSET(0xE8B2B30)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xE8B2B90)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_CGOGDKMDEEE_OFFSET UNITYSDK_OFFSET(0xE8B28F0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_JBFHIKIKCMF_OFFSET UNITYSDK_OFFSET(0xE8B2BF0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_DESTROYVIEWONLY_OFFSET UNITYSDK_OFFSET(0xE8B2D50)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_HKAJGDGNONB_OFFSET UNITYSDK_OFFSET(0xE8B24A0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_HKLMOFPIFFO_OFFSET UNITYSDK_OFFSET(0xE8B2DF0)

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirLaserView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81236u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKKBIEPNBOP = 0x38u;
    static constexpr ::std::size_t kField_PNJLBAIMMJL = 0x3Cu;
    static constexpr ::std::size_t kField_OKKPJEBLCHG = 0x40u;
    static constexpr ::std::size_t kField_LHMKLIOGKHA = 0x48u;
    static constexpr ::std::size_t kField_JOCLKJEGBJN = 0x50u;
    static constexpr ::std::size_t kField_GAMBIINNKJO = 0x58u;
    static constexpr ::std::size_t kField_HKJLKMCDMGB = 0x60u;
    static constexpr ::std::size_t kField_IBLBKLNHKLL = 0x68u;
    static constexpr ::std::size_t kField_CNCIPGOEIHC = 0x70u;
    static constexpr ::std::size_t kField_INFLIMBKKNC = 0x71u;
    static constexpr ::std::size_t kField_ANLODIJJPEP = 0x72u;
    static constexpr ::std::size_t kField_FNOPENPBAFC = 0x73u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8B2F40u;
    static constexpr ::std::uintptr_t kRva_Fire = 0xE8B2050u;
    static constexpr ::std::uintptr_t kRva_IJEPAJIMDPA = 0xE8B2210u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE8B2410u;
    static constexpr int kSlot_OnDestroy = 9;
    static constexpr ::std::uintptr_t kRva_IAJMOBEIGPH = 0xE8B2550u;
    static constexpr ::std::uintptr_t kRva_CBELJEOKIEF = 0xE8B26A0u;
    static constexpr ::std::uintptr_t kRva_KCMHLOOPBBN = 0xE8B2890u;
    static constexpr ::std::uintptr_t kRva_KMJEBLICEIC = 0xE8B25B0u;
    static constexpr ::std::uintptr_t kRva_EGBOKHNBIOK = 0xE8B2710u;
    static constexpr ::std::uintptr_t kRva_IONDKDPCMIH = 0xE8B2B30u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE8B2B90u;
    static constexpr ::std::uintptr_t kRva_CGOGDKMDEEE = 0xE8B28F0u;
    static constexpr ::std::uintptr_t kRva_JBFHIKIKCMF = 0xE8B2BF0u;
    static constexpr ::std::uintptr_t kRva_DestroyViewOnly = 0xE8B2D50u;
    static constexpr int kSlot_DestroyViewOnly = 8;
    static constexpr ::std::uintptr_t kRva_HKAJGDGNONB = 0xE8B24A0u;
    static constexpr ::std::uintptr_t kRva_HKLMOFPIFFO = 0xE8B2DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirLaserView_TypeDefinitionIndex = 81236u;
#pragma pack(push, 1)
class PixAirLaserView : public ::RPG::Client::LittleGame::PixAir::BasePixAirView {
public:
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::LittleGame::PixAir::PixAirLaserView__u_u_c_u_DisplayClass1_0;
    ::System::UInt32 FKKBIEPNBOP; // 0x38
    ::System::UInt32 PNJLBAIMMJL; // 0x3C
    ::System::UInt32 OKKPJEBLCHG; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::MonoEffect* LHMKLIOGKHA; // 0x48
    ::RPG::Client::MonoEffect* JOCLKJEGBJN; // 0x50
    ::RPG::Client::MonoEffect* GAMBIINNKJO; // 0x58
    ::UnityEngine::Transform* HKJLKMCDMGB; // 0x60
    ::UnityEngine::Transform* IBLBKLNHKLL; // 0x68
    ::System::Boolean CNCIPGOEIHC; // 0x70
    ::System::Boolean INFLIMBKKNC; // 0x71
    ::System::Boolean ANLODIJJPEP; // 0x72
    ::System::Boolean FNOPENPBAFC; // 0x73
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8B2F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Fire = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Fire { static constexpr ::std::uintptr_t rva = 0xE8B2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Fire"; using Fn = Fn_Fire; };
    ::System::Void Fire(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_FIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_FIRE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_IJEPAJIMDPA = ::System::UInt32 (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_IJEPAJIMDPA { static constexpr ::std::uintptr_t rva = 0xE8B2210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJEPAJIMDPA"; using Fn = Fn_IJEPAJIMDPA; };
    ::System::UInt32 IJEPAJIMDPA(::UnityEngine::Transform* a1, ::System::String* a2, ::Il2CppObject* a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_IJEPAJIMDPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_IJEPAJIMDPA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE8B2410u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IAJMOBEIGPH = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_IAJMOBEIGPH { static constexpr ::std::uintptr_t rva = 0xE8B2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAJMOBEIGPH"; using Fn = Fn_IAJMOBEIGPH; };
    ::System::Void IAJMOBEIGPH(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_IAJMOBEIGPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_IAJMOBEIGPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBELJEOKIEF = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_CBELJEOKIEF { static constexpr ::std::uintptr_t rva = 0xE8B26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBELJEOKIEF"; using Fn = Fn_CBELJEOKIEF; };
    ::System::Void CBELJEOKIEF(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_CBELJEOKIEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_CBELJEOKIEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCMHLOOPBBN = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_KCMHLOOPBBN { static constexpr ::std::uintptr_t rva = 0xE8B2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCMHLOOPBBN"; using Fn = Fn_KCMHLOOPBBN; };
    ::System::Void KCMHLOOPBBN(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_KCMHLOOPBBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_KCMHLOOPBBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMJEBLICEIC = ::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_KMJEBLICEIC { static constexpr ::std::uintptr_t rva = 0xE8B25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMJEBLICEIC"; using Fn = Fn_KMJEBLICEIC; };
    ::System::Boolean KMJEBLICEIC(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_KMJEBLICEIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_KMJEBLICEIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGBOKHNBIOK = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_EGBOKHNBIOK { static constexpr ::std::uintptr_t rva = 0xE8B2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGBOKHNBIOK"; using Fn = Fn_EGBOKHNBIOK; };
    ::System::Void EGBOKHNBIOK(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_EGBOKHNBIOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_EGBOKHNBIOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IONDKDPCMIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IONDKDPCMIH { static constexpr ::std::uintptr_t rva = 0xE8B2B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IONDKDPCMIH"; using Fn = Fn_IONDKDPCMIH; };
    ::System::Boolean IONDKDPCMIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_IONDKDPCMIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_IONDKDPCMIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE8B2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGOGDKMDEEE = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_CGOGDKMDEEE { static constexpr ::std::uintptr_t rva = 0xE8B28F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGOGDKMDEEE"; using Fn = Fn_CGOGDKMDEEE; };
    ::System::Void CGOGDKMDEEE(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_CGOGDKMDEEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_CGOGDKMDEEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBFHIKIKCMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBFHIKIKCMF { static constexpr ::std::uintptr_t rva = 0xE8B2BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBFHIKIKCMF"; using Fn = Fn_JBFHIKIKCMF; };
    ::System::Void JBFHIKIKCMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_JBFHIKIKCMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_JBFHIKIKCMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DestroyViewOnly = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyViewOnly { static constexpr ::std::uintptr_t rva = 0xE8B2D50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyViewOnly"; using Fn = Fn_DestroyViewOnly; };
    ::System::Void DestroyViewOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_DESTROYVIEWONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_DESTROYVIEWONLY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyViewOnly() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HKAJGDGNONB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKAJGDGNONB { static constexpr ::std::uintptr_t rva = 0xE8B24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKAJGDGNONB"; using Fn = Fn_HKAJGDGNONB; };
    ::System::Void HKAJGDGNONB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_HKAJGDGNONB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_HKAJGDGNONB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKLMOFPIFFO = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean*, ::System::String*, const ::MethodInfo*);
    struct Hook_HKLMOFPIFFO { static constexpr ::std::uintptr_t rva = 0xE8B2DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKLMOFPIFFO"; using Fn = Fn_HKLMOFPIFFO; };
    ::System::Void HKLMOFPIFFO(::System::UInt32 a1, ::System::Boolean* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_HKLMOFPIFFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRLASERVIEW_HKLMOFPIFFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirLaserView) == 0x78, "PixAirLaserView size mismatch");
static_assert(offsetof(PixAirLaserView, FKKBIEPNBOP) == 0x38, "PixAirLaserView.FKKBIEPNBOP offset mismatch");
static_assert(offsetof(PixAirLaserView, PNJLBAIMMJL) == 0x3C, "PixAirLaserView.PNJLBAIMMJL offset mismatch");
static_assert(offsetof(PixAirLaserView, OKKPJEBLCHG) == 0x40, "PixAirLaserView.OKKPJEBLCHG offset mismatch");
static_assert(offsetof(PixAirLaserView, LHMKLIOGKHA) == 0x48, "PixAirLaserView.LHMKLIOGKHA offset mismatch");
static_assert(offsetof(PixAirLaserView, JOCLKJEGBJN) == 0x50, "PixAirLaserView.JOCLKJEGBJN offset mismatch");
static_assert(offsetof(PixAirLaserView, GAMBIINNKJO) == 0x58, "PixAirLaserView.GAMBIINNKJO offset mismatch");
static_assert(offsetof(PixAirLaserView, HKJLKMCDMGB) == 0x60, "PixAirLaserView.HKJLKMCDMGB offset mismatch");
static_assert(offsetof(PixAirLaserView, IBLBKLNHKLL) == 0x68, "PixAirLaserView.IBLBKLNHKLL offset mismatch");
static_assert(offsetof(PixAirLaserView, CNCIPGOEIHC) == 0x70, "PixAirLaserView.CNCIPGOEIHC offset mismatch");
static_assert(offsetof(PixAirLaserView, INFLIMBKKNC) == 0x71, "PixAirLaserView.INFLIMBKKNC offset mismatch");
static_assert(offsetof(PixAirLaserView, ANLODIJJPEP) == 0x72, "PixAirLaserView.ANLODIJJPEP offset mismatch");
static_assert(offsetof(PixAirLaserView, FNOPENPBAFC) == 0x73, "PixAirLaserView.FNOPENPBAFC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PixAir
