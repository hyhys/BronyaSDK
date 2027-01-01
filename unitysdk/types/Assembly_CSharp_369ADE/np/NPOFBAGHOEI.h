#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define NPOFBAGHOEI_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC2940)
#define NPOFBAGHOEI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDC2960)
#define NPOFBAGHOEI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCDC2A00)
#define NPOFBAGHOEI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCDC3380)
#define NPOFBAGHOEI_TICK_OFFSET UNITYSDK_OFFSET(0xCDC33D0)
#define NPOFBAGHOEI_PLOMMNFNBHN_OFFSET UNITYSDK_OFFSET(0xCDC2F70)
#define NPOFBAGHOEI_DOCGPEGDFOM_OFFSET UNITYSDK_OFFSET(0xCDC3030)
#define NPOFBAGHOEI_EHLDEOCIHAM_OFFSET UNITYSDK_OFFSET(0xCDC3100)
#define NPOFBAGHOEI_CIAHKPODCOO_OFFSET UNITYSDK_OFFSET(0xCDC3780)
#define NPOFBAGHOEI_PAPJPCLCAHC_OFFSET UNITYSDK_OFFSET(0xCDC3260)
#define NPOFBAGHOEI_KFGAHPFJHHM_OFFSET UNITYSDK_OFFSET(0xCDC36C0)

namespace offsets {
struct NPOFBAGHOEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61108u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_AHFPLGOENNH = 0x20u;
    static constexpr ::std::size_t kField_GFEHCONCNCA = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_AFOCLDFKOCI = 0x38u;
    static constexpr ::std::size_t kField_IKKNJMJCDOJ = 0x40u;
    static constexpr ::std::size_t kField_EHLMEPDCBBC = 0x48u;
    static constexpr ::std::size_t kField_DJKKCALPBJE = 0x4Cu;
    static constexpr ::std::size_t kField_POHBPGJFONJ = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC2940u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCDC2960u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCDC2A00u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCDC3380u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCDC33D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PLOMMNFNBHN = 0xCDC2F70u;
    static constexpr ::std::uintptr_t kRva_DOCGPEGDFOM = 0xCDC3030u;
    static constexpr ::std::uintptr_t kRva_EHLDEOCIHAM = 0xCDC3100u;
    static constexpr ::std::uintptr_t kRva_CIAHKPODCOO = 0xCDC3780u;
    static constexpr ::std::uintptr_t kRva_PAPJPCLCAHC = 0xCDC3260u;
    static constexpr ::std::uintptr_t kRva_KFGAHPFJHHM = 0xCDC36C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPOFBAGHOEI_TypeDefinitionIndex = 61108u;
#pragma pack(push, 1)
class NPOFBAGHOEI : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::ShowTutorialUIMask* OFKGLJOAMLD; // 0x18
    ::RPG::Client::InverseMask* AHFPLGOENNH; // 0x20
    ::UnityEngine::MeshRenderer* GFEHCONCNCA; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::UnityEngine::RectTransform* AFOCLDFKOCI; // 0x38
    ::UnityEngine::Vector2 IKKNJMJCDOJ; // 0x40
    ::System::Single EHLMEPDCBBC; // 0x48
    ::System::Single DJKKCALPBJE; // 0x4C
    ::System::Int32 POHBPGJFONJ; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowTutorialUIMask*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowTutorialUIMask* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOFBAGHOEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowTutorialUIMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOFBAGHOEI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCDC2960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOFBAGHOEI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOFBAGHOEI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCDC2A00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOFBAGHOEI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOFBAGHOEI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCDC3380u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOFBAGHOEI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOFBAGHOEI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCDC33D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOFBAGHOEI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOFBAGHOEI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PLOMMNFNBHN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PLOMMNFNBHN { static constexpr ::std::uintptr_t rva = 0xCDC2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLOMMNFNBHN"; using Fn = Fn_PLOMMNFNBHN; };
    ::System::Boolean PLOMMNFNBHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOFBAGHOEI_PLOMMNFNBHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOFBAGHOEI_PLOMMNFNBHN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOCGPEGDFOM = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_DOCGPEGDFOM { static constexpr ::std::uintptr_t rva = 0xCDC3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOCGPEGDFOM"; using Fn = Fn_DOCGPEGDFOM; };
    ::System::Void DOCGPEGDFOM(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOFBAGHOEI_DOCGPEGDFOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOFBAGHOEI_DOCGPEGDFOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EHLDEOCIHAM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EHLDEOCIHAM { static constexpr ::std::uintptr_t rva = 0xCDC3100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHLDEOCIHAM"; using Fn = Fn_EHLDEOCIHAM; };
    ::System::Void EHLDEOCIHAM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOFBAGHOEI_EHLDEOCIHAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOFBAGHOEI_EHLDEOCIHAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIAHKPODCOO = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CIAHKPODCOO { static constexpr ::std::uintptr_t rva = 0xCDC3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIAHKPODCOO"; using Fn = Fn_CIAHKPODCOO; };
    ::System::Boolean CIAHKPODCOO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOFBAGHOEI_CIAHKPODCOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOFBAGHOEI_CIAHKPODCOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAPJPCLCAHC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAPJPCLCAHC { static constexpr ::std::uintptr_t rva = 0xCDC3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAPJPCLCAHC"; using Fn = Fn_PAPJPCLCAHC; };
    ::System::Void PAPJPCLCAHC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOFBAGHOEI_PAPJPCLCAHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOFBAGHOEI_PAPJPCLCAHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGAHPFJHHM = ::System::Boolean (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_KFGAHPFJHHM { static constexpr ::std::uintptr_t rva = 0xCDC36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGAHPFJHHM"; using Fn = Fn_KFGAHPFJHHM; };
    ::System::Boolean KFGAHPFJHHM(::System::Single a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPOFBAGHOEI_KFGAHPFJHHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPOFBAGHOEI_KFGAHPFJHHM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPOFBAGHOEI) == 0x58, "NPOFBAGHOEI size mismatch");
static_assert(offsetof(NPOFBAGHOEI, OFKGLJOAMLD) == 0x18, "NPOFBAGHOEI.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NPOFBAGHOEI, AHFPLGOENNH) == 0x20, "NPOFBAGHOEI.AHFPLGOENNH offset mismatch");
static_assert(offsetof(NPOFBAGHOEI, GFEHCONCNCA) == 0x28, "NPOFBAGHOEI.GFEHCONCNCA offset mismatch");
static_assert(offsetof(NPOFBAGHOEI, DDDNLILNMKA) == 0x30, "NPOFBAGHOEI.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NPOFBAGHOEI, AFOCLDFKOCI) == 0x38, "NPOFBAGHOEI.AFOCLDFKOCI offset mismatch");
static_assert(offsetof(NPOFBAGHOEI, IKKNJMJCDOJ) == 0x40, "NPOFBAGHOEI.IKKNJMJCDOJ offset mismatch");
static_assert(offsetof(NPOFBAGHOEI, EHLMEPDCBBC) == 0x48, "NPOFBAGHOEI.EHLMEPDCBBC offset mismatch");
static_assert(offsetof(NPOFBAGHOEI, DJKKCALPBJE) == 0x4C, "NPOFBAGHOEI.DJKKCALPBJE offset mismatch");
static_assert(offsetof(NPOFBAGHOEI, POHBPGJFONJ) == 0x50, "NPOFBAGHOEI.POHBPGJFONJ offset mismatch");
UNITYSDK_DIAG_POP
