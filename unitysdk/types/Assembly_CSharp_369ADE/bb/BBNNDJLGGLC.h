#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ic/ICOHAPENNHF.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JOGBIBJLPJB.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BBNNDJLGGLC_CTOR_OFFSET UNITYSDK_OFFSET(0x1797F210)
#define BBNNDJLGGLC_FCMKHIPNDPG_OFFSET UNITYSDK_OFFSET(0x1797F200)
#define BBNNDJLGGLC_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0x1797F650)
#define BBNNDJLGGLC_NHFCCEECMGG_OFFSET UNITYSDK_OFFSET(0x1797F7A0)
#define BBNNDJLGGLC_ADNOEBJLADE_OFFSET UNITYSDK_OFFSET(0x1797F880)
#define BBNNDJLGGLC_BBEDGHEFFJH_OFFSET UNITYSDK_OFFSET(0x1797F950)
#define BBNNDJLGGLC_OCGDHGJLMEB_OFFSET UNITYSDK_OFFSET(0x1797FA10)
#define BBNNDJLGGLC_LHAOLEAPHPD_OFFSET UNITYSDK_OFFSET(0x1797FAF0)
#define BBNNDJLGGLC_PIHLANMDHHK_OFFSET UNITYSDK_OFFSET(0x1797FB90)
#define BBNNDJLGGLC_CGAFOMMPCDO_OFFSET UNITYSDK_OFFSET(0x1797FD80)
#define BBNNDJLGGLC_HMGIICLLIPF_OFFSET UNITYSDK_OFFSET(0x179800C0)

namespace offsets {
struct BBNNDJLGGLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72475u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBJLIJPOBLP = 0x80u;
    static constexpr ::std::size_t kField_DGGPKCGDNOA = 0x88u;
    static constexpr ::std::size_t kField_IHLBAMHPGFG = 0x90u;
    static constexpr ::std::size_t kField_OHBCIGADKLL = 0x98u;
    static constexpr ::std::size_t kField_DAGHBKPOEMM = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1797F210u;
    static constexpr ::std::uintptr_t kRva_FCMKHIPNDPG = 0x1797F200u;
    static constexpr int kSlot_FCMKHIPNDPG = 9;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0x1797F650u;
    static constexpr int kSlot_MHFNJCLKNMG = 8;
    static constexpr ::std::uintptr_t kRva_NHFCCEECMGG = 0x1797F7A0u;
    static constexpr ::std::uintptr_t kRva_ADNOEBJLADE = 0x1797F880u;
    static constexpr ::std::uintptr_t kRva_BBEDGHEFFJH = 0x1797F950u;
    static constexpr ::std::uintptr_t kRva_OCGDHGJLMEB = 0x1797FA10u;
    static constexpr ::std::uintptr_t kRva_LHAOLEAPHPD = 0x1797FAF0u;
    static constexpr ::std::uintptr_t kRva_PIHLANMDHHK = 0x1797FB90u;
    static constexpr ::std::uintptr_t kRva_CGAFOMMPCDO = 0x1797FD80u;
    static constexpr ::std::uintptr_t kRva_HMGIICLLIPF = 0x179800C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBNNDJLGGLC_TypeDefinitionIndex = 72475u;
#pragma pack(push, 1)
class BBNNDJLGGLC : public ::ICOHAPENNHF {
public:
    ::Il2CppObject* CBJLIJPOBLP; // 0x80
    ::Il2CppObject* DGGPKCGDNOA; // 0x88
    ::Il2CppArray<::LCCMNACCAMH*>* IHLBAMHPGFG; // 0x90
    ::System::String* OHBCIGADKLL; // 0x98
    ::System::Int32 DAGHBKPOEMM; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MHHBDDMJOII*, ::RPG::GameCore::LevelPedestrianV2IntersectionCrosswalkInfo*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1797F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MHHBDDMJOII* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionCrosswalkInfo* a2, ::System::Int32 a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBNNDJLGGLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MHHBDDMJOII*, ::RPG::GameCore::LevelPedestrianV2IntersectionCrosswalkInfo*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBNNDJLGGLC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FCMKHIPNDPG = ::RPG::Client::EPedestrianV2MotionState (*)(void*, const ::MethodInfo*);
    struct Hook_FCMKHIPNDPG { static constexpr ::std::uintptr_t rva = 0x1797F200u; static constexpr int slot = 9; static constexpr ::std::string_view name = "FCMKHIPNDPG"; using Fn = Fn_FCMKHIPNDPG; };
    ::RPG::Client::EPedestrianV2MotionState FCMKHIPNDPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBNNDJLGGLC_FCMKHIPNDPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EPedestrianV2MotionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBNNDJLGGLC_FCMKHIPNDPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EPedestrianV2MotionState CallVirtual_FCMKHIPNDPG() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EPedestrianV2MotionState>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0x1797F650u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBNNDJLGGLC_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBNNDJLGGLC_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_NHFCCEECMGG = ::System::Boolean (*)(void*, ::JOGBIBJLPJB, ::JOGBIBJLPJB, const ::MethodInfo*);
    struct Hook_NHFCCEECMGG { static constexpr ::std::uintptr_t rva = 0x1797F7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHFCCEECMGG"; using Fn = Fn_NHFCCEECMGG; };
    ::System::Boolean NHFCCEECMGG(::JOGBIBJLPJB a1, ::JOGBIBJLPJB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBNNDJLGGLC_NHFCCEECMGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JOGBIBJLPJB, ::JOGBIBJLPJB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBNNDJLGGLC_NHFCCEECMGG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ADNOEBJLADE = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ADNOEBJLADE { static constexpr ::std::uintptr_t rva = 0x1797F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADNOEBJLADE"; using Fn = Fn_ADNOEBJLADE; };
    ::System::Void ADNOEBJLADE(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBNNDJLGGLC_ADNOEBJLADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBNNDJLGGLC_ADNOEBJLADE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BBEDGHEFFJH = ::System::Void (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*);
    struct Hook_BBEDGHEFFJH { static constexpr ::std::uintptr_t rva = 0x1797F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBEDGHEFFJH"; using Fn = Fn_BBEDGHEFFJH; };
    ::System::Void BBEDGHEFFJH(::LAJCPEFEOPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBNNDJLGGLC_BBEDGHEFFJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBNNDJLGGLC_BBEDGHEFFJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCGDHGJLMEB = ::System::Void (*)(void*, ::LAJCPEFEOPN*, ::JOGBIBJLPJB, ::JOGBIBJLPJB, const ::MethodInfo*);
    struct Hook_OCGDHGJLMEB { static constexpr ::std::uintptr_t rva = 0x1797FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCGDHGJLMEB"; using Fn = Fn_OCGDHGJLMEB; };
    ::System::Void OCGDHGJLMEB(::LAJCPEFEOPN* a1, ::JOGBIBJLPJB a2, ::JOGBIBJLPJB a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBNNDJLGGLC_OCGDHGJLMEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAJCPEFEOPN*, ::JOGBIBJLPJB, ::JOGBIBJLPJB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBNNDJLGGLC_OCGDHGJLMEB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LHAOLEAPHPD = ::System::Void (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*);
    struct Hook_LHAOLEAPHPD { static constexpr ::std::uintptr_t rva = 0x1797FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHAOLEAPHPD"; using Fn = Fn_LHAOLEAPHPD; };
    ::System::Void LHAOLEAPHPD(::LAJCPEFEOPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBNNDJLGGLC_LHAOLEAPHPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBNNDJLGGLC_LHAOLEAPHPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIHLANMDHHK = ::UnityEngine::Vector3 (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*);
    struct Hook_PIHLANMDHHK { static constexpr ::std::uintptr_t rva = 0x1797FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIHLANMDHHK"; using Fn = Fn_PIHLANMDHHK; };
    ::UnityEngine::Vector3 PIHLANMDHHK(::LAJCPEFEOPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBNNDJLGGLC_PIHLANMDHHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBNNDJLGGLC_PIHLANMDHHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGAFOMMPCDO = ::UnityEngine::Vector3 (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*);
    struct Hook_CGAFOMMPCDO { static constexpr ::std::uintptr_t rva = 0x1797FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGAFOMMPCDO"; using Fn = Fn_CGAFOMMPCDO; };
    ::UnityEngine::Vector3 CGAFOMMPCDO(::LAJCPEFEOPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBNNDJLGGLC_CGAFOMMPCDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBNNDJLGGLC_CGAFOMMPCDO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMGIICLLIPF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HMGIICLLIPF { static constexpr ::std::uintptr_t rva = 0x179800C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMGIICLLIPF"; using Fn = Fn_HMGIICLLIPF; };
    ::System::Void HMGIICLLIPF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBNNDJLGGLC_HMGIICLLIPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBNNDJLGGLC_HMGIICLLIPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBNNDJLGGLC) == 0xA8, "BBNNDJLGGLC size mismatch");
static_assert(offsetof(BBNNDJLGGLC, CBJLIJPOBLP) == 0x80, "BBNNDJLGGLC.CBJLIJPOBLP offset mismatch");
static_assert(offsetof(BBNNDJLGGLC, DGGPKCGDNOA) == 0x88, "BBNNDJLGGLC.DGGPKCGDNOA offset mismatch");
static_assert(offsetof(BBNNDJLGGLC, IHLBAMHPGFG) == 0x90, "BBNNDJLGGLC.IHLBAMHPGFG offset mismatch");
static_assert(offsetof(BBNNDJLGGLC, OHBCIGADKLL) == 0x98, "BBNNDJLGGLC.OHBCIGADKLL offset mismatch");
static_assert(offsetof(BBNNDJLGGLC, DAGHBKPOEMM) == 0xA0, "BBNNDJLGGLC.DAGHBKPOEMM offset mismatch");
UNITYSDK_DIAG_POP
