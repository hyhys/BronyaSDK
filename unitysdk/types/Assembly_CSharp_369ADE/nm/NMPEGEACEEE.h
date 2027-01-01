#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define NMPEGEACEEE_CTOR_OFFSET UNITYSDK_OFFSET(0xCD33270)
#define NMPEGEACEEE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD33290)
#define NMPEGEACEEE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD33330)
#define NMPEGEACEEE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCD33A80)
#define NMPEGEACEEE_TICK_OFFSET UNITYSDK_OFFSET(0xCD33AD0)
#define NMPEGEACEEE_DOCGPEGDFOM_OFFSET UNITYSDK_OFFSET(0xCD33800)
#define NMPEGEACEEE_EHLDEOCIHAM_OFFSET UNITYSDK_OFFSET(0xCD338D0)
#define NMPEGEACEEE_CIAHKPODCOO_OFFSET UNITYSDK_OFFSET(0xCD33EF0)
#define NMPEGEACEEE_PAPJPCLCAHC_OFFSET UNITYSDK_OFFSET(0xCD33960)
#define NMPEGEACEEE_KFGAHPFJHHM_OFFSET UNITYSDK_OFFSET(0xCD33E30)

namespace offsets {
struct NMPEGEACEEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61107u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_AHFPLGOENNH = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_EHLMEPDCBBC = 0x30u;
    static constexpr ::std::size_t kField_POHBPGJFONJ = 0x34u;
    static constexpr ::std::size_t kField_DJKKCALPBJE = 0x38u;
    static constexpr ::std::size_t kField_PKLIOOJEGJO = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD33270u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD33290u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCD33330u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCD33A80u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCD33AD0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DOCGPEGDFOM = 0xCD33800u;
    static constexpr ::std::uintptr_t kRva_EHLDEOCIHAM = 0xCD338D0u;
    static constexpr ::std::uintptr_t kRva_CIAHKPODCOO = 0xCD33EF0u;
    static constexpr ::std::uintptr_t kRva_PAPJPCLCAHC = 0xCD33960u;
    static constexpr ::std::uintptr_t kRva_KFGAHPFJHHM = 0xCD33E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NMPEGEACEEE_TypeDefinitionIndex = 61107u;
#pragma pack(push, 1)
class NMPEGEACEEE : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::Client::InverseMask* AHFPLGOENNH; // 0x20
    ::RPG::GameCore::ShowTutorialMask* OFKGLJOAMLD; // 0x28
    ::System::Single EHLMEPDCBBC; // 0x30
    ::System::Int32 POHBPGJFONJ; // 0x34
    ::System::Single DJKKCALPBJE; // 0x38
    ::UnityEngine::Rect PKLIOOJEGJO; // 0x3C
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowTutorialMask*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD33270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowTutorialMask* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPEGEACEEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowTutorialMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPEGEACEEE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD33290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPEGEACEEE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPEGEACEEE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCD33330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPEGEACEEE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPEGEACEEE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCD33A80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPEGEACEEE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPEGEACEEE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCD33AD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPEGEACEEE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPEGEACEEE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DOCGPEGDFOM = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_DOCGPEGDFOM { static constexpr ::std::uintptr_t rva = 0xCD33800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOCGPEGDFOM"; using Fn = Fn_DOCGPEGDFOM; };
    ::System::Void DOCGPEGDFOM(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPEGEACEEE_DOCGPEGDFOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPEGEACEEE_DOCGPEGDFOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EHLDEOCIHAM = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EHLDEOCIHAM { static constexpr ::std::uintptr_t rva = 0xCD338D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHLDEOCIHAM"; using Fn = Fn_EHLDEOCIHAM; };
    ::System::Void EHLDEOCIHAM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPEGEACEEE_EHLDEOCIHAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPEGEACEEE_EHLDEOCIHAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIAHKPODCOO = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CIAHKPODCOO { static constexpr ::std::uintptr_t rva = 0xCD33EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIAHKPODCOO"; using Fn = Fn_CIAHKPODCOO; };
    ::System::Boolean CIAHKPODCOO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPEGEACEEE_CIAHKPODCOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPEGEACEEE_CIAHKPODCOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAPJPCLCAHC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAPJPCLCAHC { static constexpr ::std::uintptr_t rva = 0xCD33960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAPJPCLCAHC"; using Fn = Fn_PAPJPCLCAHC; };
    ::System::Void PAPJPCLCAHC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPEGEACEEE_PAPJPCLCAHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPEGEACEEE_PAPJPCLCAHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGAHPFJHHM = ::System::Boolean (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*);
    struct Hook_KFGAHPFJHHM { static constexpr ::std::uintptr_t rva = 0xCD33E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGAHPFJHHM"; using Fn = Fn_KFGAHPFJHHM; };
    ::System::Boolean KFGAHPFJHHM(::System::Single a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NMPEGEACEEE_KFGAHPFJHHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NMPEGEACEEE_KFGAHPFJHHM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NMPEGEACEEE) == 0x50, "NMPEGEACEEE size mismatch");
static_assert(offsetof(NMPEGEACEEE, DDDNLILNMKA) == 0x18, "NMPEGEACEEE.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NMPEGEACEEE, AHFPLGOENNH) == 0x20, "NMPEGEACEEE.AHFPLGOENNH offset mismatch");
static_assert(offsetof(NMPEGEACEEE, OFKGLJOAMLD) == 0x28, "NMPEGEACEEE.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NMPEGEACEEE, EHLMEPDCBBC) == 0x30, "NMPEGEACEEE.EHLMEPDCBBC offset mismatch");
static_assert(offsetof(NMPEGEACEEE, POHBPGJFONJ) == 0x34, "NMPEGEACEEE.POHBPGJFONJ offset mismatch");
static_assert(offsetof(NMPEGEACEEE, DJKKCALPBJE) == 0x38, "NMPEGEACEEE.DJKKCALPBJE offset mismatch");
static_assert(offsetof(NMPEGEACEEE, PKLIOOJEGJO) == 0x3C, "NMPEGEACEEE.PKLIOOJEGJO offset mismatch");
UNITYSDK_DIAG_POP
