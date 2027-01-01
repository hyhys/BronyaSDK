#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define LMHPLJCPFPP_CTOR_OFFSET UNITYSDK_OFFSET(0xC78F5A0)
#define LMHPLJCPFPP_KAAAEJMAFOB_OFFSET UNITYSDK_OFFSET(0xC78ED70)
#define LMHPLJCPFPP_FFJMOKPAHBJ_OFFSET UNITYSDK_OFFSET(0xC78EE60)
#define LMHPLJCPFPP_DPBKOKNCBHE_OFFSET UNITYSDK_OFFSET(0xC78EF50)
#define LMHPLJCPFPP_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xC78F1C0)
#define LMHPLJCPFPP_CPAHMGKNDOE_OFFSET UNITYSDK_OFFSET(0xC78F2C0)
#define LMHPLJCPFPP_JANCLFNGMHJ_OFFSET UNITYSDK_OFFSET(0xC78F3E0)
#define LMHPLJCPFPP_LLJOHJBGEHM_OFFSET UNITYSDK_OFFSET(0xC78F110)
#define LMHPLJCPFPP_OONLHNKBHID_OFFSET UNITYSDK_OFFSET(0xC78F550)

namespace offsets {
struct LMHPLJCPFPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74606u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GANFMEPNBJK = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC78F5A0u;
    static constexpr ::std::uintptr_t kRva_KAAAEJMAFOB = 0xC78ED70u;
    static constexpr ::std::uintptr_t kRva_FFJMOKPAHBJ = 0xC78EE60u;
    static constexpr ::std::uintptr_t kRva_DPBKOKNCBHE = 0xC78EF50u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xC78F1C0u;
    static constexpr ::std::uintptr_t kRva_CPAHMGKNDOE = 0xC78F2C0u;
    static constexpr ::std::uintptr_t kRva_JANCLFNGMHJ = 0xC78F3E0u;
    static constexpr ::std::uintptr_t kRva_LLJOHJBGEHM = 0xC78F110u;
    static constexpr ::std::uintptr_t kRva_OONLHNKBHID = 0xC78F550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMHPLJCPFPP_TypeDefinitionIndex = 74606u;
#pragma pack(push, 1)
class LMHPLJCPFPP : public ::FMPCODLIOLG {
public:
    ::Il2CppList<::HLKPNJNJBPK*>* GANFMEPNBJK; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC78F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMHPLJCPFPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMHPLJCPFPP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAAAEJMAFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAAAEJMAFOB { static constexpr ::std::uintptr_t rva = 0xC78ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAAEJMAFOB"; using Fn = Fn_KAAAEJMAFOB; };
    ::System::Void KAAAEJMAFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMHPLJCPFPP_KAAAEJMAFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMHPLJCPFPP_KAAAEJMAFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFJMOKPAHBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFJMOKPAHBJ { static constexpr ::std::uintptr_t rva = 0xC78EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFJMOKPAHBJ"; using Fn = Fn_FFJMOKPAHBJ; };
    ::System::Void FFJMOKPAHBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMHPLJCPFPP_FFJMOKPAHBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMHPLJCPFPP_FFJMOKPAHBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPBKOKNCBHE = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DPBKOKNCBHE { static constexpr ::std::uintptr_t rva = 0xC78EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPBKOKNCBHE"; using Fn = Fn_DPBKOKNCBHE; };
    ::System::Void DPBKOKNCBHE(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMHPLJCPFPP_DPBKOKNCBHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMHPLJCPFPP_DPBKOKNCBHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::Il2CppList<::LJABAMCMDLI*>*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xC78F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::Il2CppList<::LJABAMCMDLI*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMHPLJCPFPP_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::LJABAMCMDLI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMHPLJCPFPP_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPAHMGKNDOE = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CPAHMGKNDOE { static constexpr ::std::uintptr_t rva = 0xC78F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPAHMGKNDOE"; using Fn = Fn_CPAHMGKNDOE; };
    ::System::Void CPAHMGKNDOE(::Il2CppList<::System::Int32>* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMHPLJCPFPP_CPAHMGKNDOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMHPLJCPFPP_CPAHMGKNDOE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JANCLFNGMHJ = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JANCLFNGMHJ { static constexpr ::std::uintptr_t rva = 0xC78F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JANCLFNGMHJ"; using Fn = Fn_JANCLFNGMHJ; };
    ::System::Boolean JANCLFNGMHJ(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMHPLJCPFPP_JANCLFNGMHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMHPLJCPFPP_JANCLFNGMHJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LLJOHJBGEHM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LLJOHJBGEHM { static constexpr ::std::uintptr_t rva = 0xC78F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLJOHJBGEHM"; using Fn = Fn_LLJOHJBGEHM; };
    ::System::Void LLJOHJBGEHM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMHPLJCPFPP_LLJOHJBGEHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMHPLJCPFPP_LLJOHJBGEHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OONLHNKBHID = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OONLHNKBHID { static constexpr ::std::uintptr_t rva = 0xC78F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OONLHNKBHID"; using Fn = Fn_OONLHNKBHID; };
    ::System::Int32 OONLHNKBHID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMHPLJCPFPP_OONLHNKBHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMHPLJCPFPP_OONLHNKBHID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMHPLJCPFPP) == 0x70, "LMHPLJCPFPP size mismatch");
static_assert(offsetof(LMHPLJCPFPP, GANFMEPNBJK) == 0x68, "LMHPLJCPFPP.GANFMEPNBJK offset mismatch");
UNITYSDK_DIAG_POP
