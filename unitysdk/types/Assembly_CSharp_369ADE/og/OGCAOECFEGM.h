#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define OGCAOECFEGM_CTOR_OFFSET UNITYSDK_OFFSET(0xCF31DD0)
#define OGCAOECFEGM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF31DE0)
#define OGCAOECFEGM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCF31F60)
#define OGCAOECFEGM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCF327A0)
#define OGCAOECFEGM_TICK_OFFSET UNITYSDK_OFFSET(0xCF327F0)
#define OGCAOECFEGM_AEGIAGFHBHB_OFFSET UNITYSDK_OFFSET(0xCF32660)
#define OGCAOECFEGM_HOODGGALJEL_OFFSET UNITYSDK_OFFSET(0xCF326C0)
#define OGCAOECFEGM_LJKLOKHHIEC_OFFSET UNITYSDK_OFFSET(0xCF31E80)
#define OGCAOECFEGM_ECEBDIPBCGN_OFFSET UNITYSDK_OFFSET(0xCF32850)

namespace offsets {
struct OGCAOECFEGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54993u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBOKMBGMFLJ = 0x18u;
    static constexpr ::std::size_t kField_MJKJCCNJACA = 0x20u;
    static constexpr ::std::size_t kField_HIJFAMPOEME = 0x28u;
    static constexpr ::std::size_t kField_KDCJFIMPKLP = 0x30u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x38u;
    static constexpr ::std::size_t kField_CLDJDHCJFFD = 0x40u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x48u;
    static constexpr ::std::size_t kField_KGGMOFBNALD = 0x50u;
    static constexpr ::std::size_t kField_MAPILNBMEIE = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF31DD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF31DE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCF31F60u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCF327A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCF327F0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_AEGIAGFHBHB = 0xCF32660u;
    static constexpr ::std::uintptr_t kRva_HOODGGALJEL = 0xCF326C0u;
    static constexpr ::std::uintptr_t kRva_LJKLOKHHIEC = 0xCF31E80u;
    static constexpr ::std::uintptr_t kRva_ECEBDIPBCGN = 0xCF32850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGCAOECFEGM_TypeDefinitionIndex = 54993u;
#pragma pack(push, 1)
class OGCAOECFEGM : public ::GELIALJDFBL {
public:
    ::Il2CppList<::Il2CppObject*>* JBOKMBGMFLJ; // 0x18
    ::RPG::Client::MapDef* MJKJCCNJACA; // 0x20
    ::Il2CppList<::RPG::GameCore::MazePuzzleOrigamiRow*>* HIJFAMPOEME; // 0x28
    ::RPG::Client::RuntimeGroupManager* KDCJFIMPKLP; // 0x30
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x38
    ::RPG::GameCore::MazePuzzleOrigamiColonyRow* CLDJDHCJFFD; // 0x40
    ::RPG::GameCore::CreateOrigamiByPropStateChange* OFKGLJOAMLD; // 0x48
    ::System::UInt32 KGGMOFBNALD; // 0x50
    ::System::Boolean MAPILNBMEIE; // 0x54
    ::std::uint8_t _tail_pad_0x55[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateOrigamiByPropStateChange*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF31DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CreateOrigamiByPropStateChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCAOECFEGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CreateOrigamiByPropStateChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCAOECFEGM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF31DE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCAOECFEGM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCAOECFEGM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCF31F60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCAOECFEGM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCAOECFEGM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCF327A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCAOECFEGM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCAOECFEGM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCF327F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCAOECFEGM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCAOECFEGM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AEGIAGFHBHB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AEGIAGFHBHB { static constexpr ::std::uintptr_t rva = 0xCF32660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEGIAGFHBHB"; using Fn = Fn_AEGIAGFHBHB; };
    ::System::Boolean AEGIAGFHBHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCAOECFEGM_AEGIAGFHBHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCAOECFEGM_AEGIAGFHBHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HOODGGALJEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOODGGALJEL { static constexpr ::std::uintptr_t rva = 0xCF326C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOODGGALJEL"; using Fn = Fn_HOODGGALJEL; };
    ::System::Void HOODGGALJEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCAOECFEGM_HOODGGALJEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCAOECFEGM_HOODGGALJEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJKLOKHHIEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJKLOKHHIEC { static constexpr ::std::uintptr_t rva = 0xCF31E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJKLOKHHIEC"; using Fn = Fn_LJKLOKHHIEC; };
    ::System::Void LJKLOKHHIEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCAOECFEGM_LJKLOKHHIEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCAOECFEGM_LJKLOKHHIEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECEBDIPBCGN = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_ECEBDIPBCGN { static constexpr ::std::uintptr_t rva = 0xCF32850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECEBDIPBCGN"; using Fn = Fn_ECEBDIPBCGN; };
    ::System::Void ECEBDIPBCGN(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCAOECFEGM_ECEBDIPBCGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCAOECFEGM_ECEBDIPBCGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGCAOECFEGM) == 0x58, "OGCAOECFEGM size mismatch");
static_assert(offsetof(OGCAOECFEGM, JBOKMBGMFLJ) == 0x18, "OGCAOECFEGM.JBOKMBGMFLJ offset mismatch");
static_assert(offsetof(OGCAOECFEGM, MJKJCCNJACA) == 0x20, "OGCAOECFEGM.MJKJCCNJACA offset mismatch");
static_assert(offsetof(OGCAOECFEGM, HIJFAMPOEME) == 0x28, "OGCAOECFEGM.HIJFAMPOEME offset mismatch");
static_assert(offsetof(OGCAOECFEGM, KDCJFIMPKLP) == 0x30, "OGCAOECFEGM.KDCJFIMPKLP offset mismatch");
static_assert(offsetof(OGCAOECFEGM, DDDNLILNMKA) == 0x38, "OGCAOECFEGM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(OGCAOECFEGM, CLDJDHCJFFD) == 0x40, "OGCAOECFEGM.CLDJDHCJFFD offset mismatch");
static_assert(offsetof(OGCAOECFEGM, OFKGLJOAMLD) == 0x48, "OGCAOECFEGM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(OGCAOECFEGM, KGGMOFBNALD) == 0x50, "OGCAOECFEGM.KGGMOFBNALD offset mismatch");
static_assert(offsetof(OGCAOECFEGM, MAPILNBMEIE) == 0x54, "OGCAOECFEGM.MAPILNBMEIE offset mismatch");
UNITYSDK_DIAG_POP
