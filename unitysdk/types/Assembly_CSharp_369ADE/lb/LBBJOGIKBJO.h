#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LBBJOGIKBJO_CTOR_OFFSET UNITYSDK_OFFSET(0xC5BA200)
#define LBBJOGIKBJO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5BA210)
#define LBBJOGIKBJO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC5BA250)
#define LBBJOGIKBJO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC5BA580)
#define LBBJOGIKBJO_TICK_OFFSET UNITYSDK_OFFSET(0xC5BA680)
#define LBBJOGIKBJO_HMDPOMHBDBE_OFFSET UNITYSDK_OFFSET(0xC5BA2B0)
#define LBBJOGIKBJO_HDHKOALEPJN_OFFSET UNITYSDK_OFFSET(0xC5BA4C0)
#define LBBJOGIKBJO_PDFBFNFBMLF_OFFSET UNITYSDK_OFFSET(0xC5BA400)
#define LBBJOGIKBJO_KAKIAHJFAKA_OFFSET UNITYSDK_OFFSET(0xC5BA5D0)
#define LBBJOGIKBJO_DKDBABLBIJJ_OFFSET UNITYSDK_OFFSET(0xC5BA6E0)

namespace offsets {
struct LBBJOGIKBJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55789u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_NCDPNHDBKKG = 0x28u;
    static constexpr ::std::size_t kField_CKDDBGABGLH = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5BA200u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5BA210u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC5BA250u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC5BA580u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC5BA680u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_HMDPOMHBDBE = 0xC5BA2B0u;
    static constexpr ::std::uintptr_t kRva_HDHKOALEPJN = 0xC5BA4C0u;
    static constexpr ::std::uintptr_t kRva_PDFBFNFBMLF = 0xC5BA400u;
    static constexpr ::std::uintptr_t kRva_KAKIAHJFAKA = 0xC5BA5D0u;
    static constexpr ::std::uintptr_t kRva_DKDBABLBIJJ = 0xC5BA6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBBJOGIKBJO_TypeDefinitionIndex = 55789u;
#pragma pack(push, 1)
class LBBJOGIKBJO : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::WaitTrackingMission* OFKGLJOAMLD; // 0x20
    ::System::Boolean NCDPNHDBKKG; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 CKDDBGABGLH; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitTrackingMission*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5BA200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitTrackingMission* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBBJOGIKBJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitTrackingMission*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBBJOGIKBJO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5BA210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBBJOGIKBJO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBBJOGIKBJO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC5BA250u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBBJOGIKBJO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBBJOGIKBJO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC5BA580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBBJOGIKBJO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBBJOGIKBJO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC5BA680u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBBJOGIKBJO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBBJOGIKBJO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HMDPOMHBDBE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HMDPOMHBDBE { static constexpr ::std::uintptr_t rva = 0xC5BA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMDPOMHBDBE"; using Fn = Fn_HMDPOMHBDBE; };
    ::System::UInt32 HMDPOMHBDBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBBJOGIKBJO_HMDPOMHBDBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBBJOGIKBJO_HMDPOMHBDBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDHKOALEPJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDHKOALEPJN { static constexpr ::std::uintptr_t rva = 0xC5BA4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDHKOALEPJN"; using Fn = Fn_HDHKOALEPJN; };
    ::System::Void HDHKOALEPJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBBJOGIKBJO_HDHKOALEPJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBBJOGIKBJO_HDHKOALEPJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDFBFNFBMLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDFBFNFBMLF { static constexpr ::std::uintptr_t rva = 0xC5BA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDFBFNFBMLF"; using Fn = Fn_PDFBFNFBMLF; };
    ::System::Void PDFBFNFBMLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBBJOGIKBJO_PDFBFNFBMLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBBJOGIKBJO_PDFBFNFBMLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAKIAHJFAKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAKIAHJFAKA { static constexpr ::std::uintptr_t rva = 0xC5BA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAKIAHJFAKA"; using Fn = Fn_KAKIAHJFAKA; };
    ::System::Void KAKIAHJFAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBBJOGIKBJO_KAKIAHJFAKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBBJOGIKBJO_KAKIAHJFAKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKDBABLBIJJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DKDBABLBIJJ { static constexpr ::std::uintptr_t rva = 0xC5BA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKDBABLBIJJ"; using Fn = Fn_DKDBABLBIJJ; };
    ::System::Void DKDBABLBIJJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBBJOGIKBJO_DKDBABLBIJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBBJOGIKBJO_DKDBABLBIJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBBJOGIKBJO) == 0x30, "LBBJOGIKBJO size mismatch");
static_assert(offsetof(LBBJOGIKBJO, DDDNLILNMKA) == 0x18, "LBBJOGIKBJO.DDDNLILNMKA offset mismatch");
static_assert(offsetof(LBBJOGIKBJO, OFKGLJOAMLD) == 0x20, "LBBJOGIKBJO.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(LBBJOGIKBJO, NCDPNHDBKKG) == 0x28, "LBBJOGIKBJO.NCDPNHDBKKG offset mismatch");
static_assert(offsetof(LBBJOGIKBJO, CKDDBGABGLH) == 0x2C, "LBBJOGIKBJO.CKDDBGABGLH offset mismatch");
UNITYSDK_DIAG_POP
