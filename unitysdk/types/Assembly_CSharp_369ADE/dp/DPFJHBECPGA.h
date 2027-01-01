#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define DPFJHBECPGA_CTOR_OFFSET UNITYSDK_OFFSET(0x144BFCB0)
#define DPFJHBECPGA_PLLAAIFHBLG_OFFSET UNITYSDK_OFFSET(0x144BF620)
#define DPFJHBECPGA_DEJBMGIHBLD_OFFSET UNITYSDK_OFFSET(0x144BF690)
#define DPFJHBECPGA_JILMGJDOHHH_OFFSET UNITYSDK_OFFSET(0x144BF7D0)
#define DPFJHBECPGA_MKKOEAIMEMJ_OFFSET UNITYSDK_OFFSET(0x144BF860)
#define DPFJHBECPGA_PAOMNJFMOJD_OFFSET UNITYSDK_OFFSET(0x144BF950)
#define DPFJHBECPGA_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x144BFAA0)
#define DPFJHBECPGA_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x144BFBC0)

namespace offsets {
struct DPFJHBECPGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75074u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GOGLDOBLLAI = 0x68u;
    static constexpr ::std::size_t kField_BJENMMLEOEC = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144BFCB0u;
    static constexpr ::std::uintptr_t kRva_PLLAAIFHBLG = 0x144BF620u;
    static constexpr int kSlot_PLLAAIFHBLG = 23;
    static constexpr ::std::uintptr_t kRva_DEJBMGIHBLD = 0x144BF690u;
    static constexpr ::std::uintptr_t kRva_JILMGJDOHHH = 0x144BF7D0u;
    static constexpr ::std::uintptr_t kRva_MKKOEAIMEMJ = 0x144BF860u;
    static constexpr ::std::uintptr_t kRva_PAOMNJFMOJD = 0x144BF950u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x144BFAA0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x144BFBC0u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPFJHBECPGA_TypeDefinitionIndex = 75074u;
#pragma pack(push, 1)
class DPFJHBECPGA : public ::FMPCODLIOLG {
public:
    ::KPGLFOJHJAD* GOGLDOBLLAI; // 0x68
    ::Il2CppObject* BJENMMLEOEC; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144BFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPFJHBECPGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPFJHBECPGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PLLAAIFHBLG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PLLAAIFHBLG { static constexpr ::std::uintptr_t rva = 0x144BF620u; static constexpr int slot = 23; static constexpr ::std::string_view name = "PLLAAIFHBLG"; using Fn = Fn_PLLAAIFHBLG; };
    ::System::Void PLLAAIFHBLG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPFJHBECPGA_PLLAAIFHBLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPFJHBECPGA_PLLAAIFHBLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PLLAAIFHBLG(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_DEJBMGIHBLD = ::System::Void (*)(void*, ::HOEAOFLACCM*, const ::MethodInfo*);
    struct Hook_DEJBMGIHBLD { static constexpr ::std::uintptr_t rva = 0x144BF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEJBMGIHBLD"; using Fn = Fn_DEJBMGIHBLD; };
    ::System::Void DEJBMGIHBLD(::HOEAOFLACCM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPFJHBECPGA_DEJBMGIHBLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HOEAOFLACCM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPFJHBECPGA_DEJBMGIHBLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JILMGJDOHHH = ::System::Void (*)(void*, ::LHHCPMMADKG*, const ::MethodInfo*);
    struct Hook_JILMGJDOHHH { static constexpr ::std::uintptr_t rva = 0x144BF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JILMGJDOHHH"; using Fn = Fn_JILMGJDOHHH; };
    ::System::Void JILMGJDOHHH(::LHHCPMMADKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPFJHBECPGA_JILMGJDOHHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHHCPMMADKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPFJHBECPGA_JILMGJDOHHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKKOEAIMEMJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MKKOEAIMEMJ { static constexpr ::std::uintptr_t rva = 0x144BF860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKKOEAIMEMJ"; using Fn = Fn_MKKOEAIMEMJ; };
    ::System::Void MKKOEAIMEMJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPFJHBECPGA_MKKOEAIMEMJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPFJHBECPGA_MKKOEAIMEMJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAOMNJFMOJD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PAOMNJFMOJD { static constexpr ::std::uintptr_t rva = 0x144BF950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAOMNJFMOJD"; using Fn = Fn_PAOMNJFMOJD; };
    ::System::Void PAOMNJFMOJD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPFJHBECPGA_PAOMNJFMOJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPFJHBECPGA_PAOMNJFMOJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x144BFAA0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPFJHBECPGA_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPFJHBECPGA_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x144BFBC0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPFJHBECPGA_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPFJHBECPGA_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPFJHBECPGA) == 0x78, "DPFJHBECPGA size mismatch");
static_assert(offsetof(DPFJHBECPGA, GOGLDOBLLAI) == 0x68, "DPFJHBECPGA.GOGLDOBLLAI offset mismatch");
static_assert(offsetof(DPFJHBECPGA, BJENMMLEOEC) == 0x70, "DPFJHBECPGA.BJENMMLEOEC offset mismatch");
UNITYSDK_DIAG_POP
