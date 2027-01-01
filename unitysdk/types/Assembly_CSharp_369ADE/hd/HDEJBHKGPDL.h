#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define HDEJBHKGPDL_CTOR_OFFSET UNITYSDK_OFFSET(0x176E1630)
#define HDEJBHKGPDL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x176E1640)
#define HDEJBHKGPDL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x176E18B0)
#define HDEJBHKGPDL_TICK_OFFSET UNITYSDK_OFFSET(0x176E1900)
#define HDEJBHKGPDL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x176E1980)
#define HDEJBHKGPDL_LPNLPFNONMG_OFFSET UNITYSDK_OFFSET(0x176E1740)
#define HDEJBHKGPDL_NBELOGHPJJC_OFFSET UNITYSDK_OFFSET(0x176E19C0)
#define HDEJBHKGPDL_FAMDCPGBNMD_OFFSET UNITYSDK_OFFSET(0x176E1AF0)
#define HDEJBHKGPDL_GHPGHNNJALM_OFFSET UNITYSDK_OFFSET(0x176E1A90)

namespace offsets {
struct HDEJBHKGPDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55086u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_PHCPNGOKAPN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176E1630u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x176E1640u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x176E18B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x176E1900u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x176E1980u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_LPNLPFNONMG = 0x176E1740u;
    static constexpr ::std::uintptr_t kRva_NBELOGHPJJC = 0x176E19C0u;
    static constexpr ::std::uintptr_t kRva_FAMDCPGBNMD = 0x176E1AF0u;
    static constexpr ::std::uintptr_t kRva_GHPGHNNJALM = 0x176E1A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDEJBHKGPDL_TypeDefinitionIndex = 55086u;
#pragma pack(push, 1)
class HDEJBHKGPDL : public ::GELIALJDFBL {
public:
    ::OEMHFAKHIIF* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::Single PHCPNGOKAPN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OEMHFAKHIIF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176E1630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::OEMHFAKHIIF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDEJBHKGPDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OEMHFAKHIIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDEJBHKGPDL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x176E1640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDEJBHKGPDL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDEJBHKGPDL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x176E18B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDEJBHKGPDL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDEJBHKGPDL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x176E1900u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDEJBHKGPDL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDEJBHKGPDL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x176E1980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDEJBHKGPDL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDEJBHKGPDL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LPNLPFNONMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPNLPFNONMG { static constexpr ::std::uintptr_t rva = 0x176E1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPNLPFNONMG"; using Fn = Fn_LPNLPFNONMG; };
    ::System::Void LPNLPFNONMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDEJBHKGPDL_LPNLPFNONMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDEJBHKGPDL_LPNLPFNONMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBELOGHPJJC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NBELOGHPJJC { static constexpr ::std::uintptr_t rva = 0x176E19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBELOGHPJJC"; using Fn = Fn_NBELOGHPJJC; };
    ::System::Boolean NBELOGHPJJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDEJBHKGPDL_NBELOGHPJJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDEJBHKGPDL_NBELOGHPJJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAMDCPGBNMD = ::System::Boolean (*)(::OBJANKHLNGO**, const ::MethodInfo*);
    struct Hook_FAMDCPGBNMD { static constexpr ::std::uintptr_t rva = 0x176E1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAMDCPGBNMD"; using Fn = Fn_FAMDCPGBNMD; };
    static ::System::Boolean FAMDCPGBNMD(::OBJANKHLNGO** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDEJBHKGPDL_FAMDCPGBNMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::OBJANKHLNGO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDEJBHKGPDL_FAMDCPGBNMD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GHPGHNNJALM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GHPGHNNJALM { static constexpr ::std::uintptr_t rva = 0x176E1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHPGHNNJALM"; using Fn = Fn_GHPGHNNJALM; };
    ::System::Single GHPGHNNJALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDEJBHKGPDL_GHPGHNNJALM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDEJBHKGPDL_GHPGHNNJALM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDEJBHKGPDL) == 0x30, "HDEJBHKGPDL size mismatch");
static_assert(offsetof(HDEJBHKGPDL, OFKGLJOAMLD) == 0x18, "HDEJBHKGPDL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HDEJBHKGPDL, DDDNLILNMKA) == 0x20, "HDEJBHKGPDL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HDEJBHKGPDL, PHCPNGOKAPN) == 0x28, "HDEJBHKGPDL.PHCPNGOKAPN offset mismatch");
UNITYSDK_DIAG_POP
