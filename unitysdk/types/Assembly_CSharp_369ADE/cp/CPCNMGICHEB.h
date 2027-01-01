#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define CPCNMGICHEB_CTOR_OFFSET UNITYSDK_OFFSET(0xF2FF6E0)
#define CPCNMGICHEB_KAAAEJMAFOB_OFFSET UNITYSDK_OFFSET(0xF2FEF10)
#define CPCNMGICHEB_FFJMOKPAHBJ_OFFSET UNITYSDK_OFFSET(0xF2FF000)
#define CPCNMGICHEB_DPBKOKNCBHE_OFFSET UNITYSDK_OFFSET(0xF2FF0F0)
#define CPCNMGICHEB_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xF2FF3B0)
#define CPCNMGICHEB_CPAHMGKNDOE_OFFSET UNITYSDK_OFFSET(0xF2FF4B0)
#define CPCNMGICHEB_JANCLFNGMHJ_OFFSET UNITYSDK_OFFSET(0xF2FF5D0)
#define CPCNMGICHEB_LLJOHJBGEHM_OFFSET UNITYSDK_OFFSET(0xF2FF2A0)

namespace offsets {
struct CPCNMGICHEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74605u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GANFMEPNBJK = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2FF6E0u;
    static constexpr ::std::uintptr_t kRva_KAAAEJMAFOB = 0xF2FEF10u;
    static constexpr ::std::uintptr_t kRva_FFJMOKPAHBJ = 0xF2FF000u;
    static constexpr ::std::uintptr_t kRva_DPBKOKNCBHE = 0xF2FF0F0u;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xF2FF3B0u;
    static constexpr ::std::uintptr_t kRva_CPAHMGKNDOE = 0xF2FF4B0u;
    static constexpr ::std::uintptr_t kRva_JANCLFNGMHJ = 0xF2FF5D0u;
    static constexpr ::std::uintptr_t kRva_LLJOHJBGEHM = 0xF2FF2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPCNMGICHEB_TypeDefinitionIndex = 74605u;
#pragma pack(push, 1)
class CPCNMGICHEB : public ::FMPCODLIOLG {
public:
    ::Il2CppList<::HLKPNJNJBPK*>* GANFMEPNBJK; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2FF6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCNMGICHEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCNMGICHEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAAAEJMAFOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAAAEJMAFOB { static constexpr ::std::uintptr_t rva = 0xF2FEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAAAEJMAFOB"; using Fn = Fn_KAAAEJMAFOB; };
    ::System::Void KAAAEJMAFOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCNMGICHEB_KAAAEJMAFOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCNMGICHEB_KAAAEJMAFOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFJMOKPAHBJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFJMOKPAHBJ { static constexpr ::std::uintptr_t rva = 0xF2FF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFJMOKPAHBJ"; using Fn = Fn_FFJMOKPAHBJ; };
    ::System::Void FFJMOKPAHBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCNMGICHEB_FFJMOKPAHBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCNMGICHEB_FFJMOKPAHBJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPBKOKNCBHE = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DPBKOKNCBHE { static constexpr ::std::uintptr_t rva = 0xF2FF0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPBKOKNCBHE"; using Fn = Fn_DPBKOKNCBHE; };
    ::System::Void DPBKOKNCBHE(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCNMGICHEB_DPBKOKNCBHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCNMGICHEB_DPBKOKNCBHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::Il2CppList<::LJABAMCMDLI*>*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xF2FF3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::Il2CppList<::LJABAMCMDLI*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCNMGICHEB_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::LJABAMCMDLI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCNMGICHEB_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPAHMGKNDOE = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CPAHMGKNDOE { static constexpr ::std::uintptr_t rva = 0xF2FF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPAHMGKNDOE"; using Fn = Fn_CPAHMGKNDOE; };
    ::System::Void CPAHMGKNDOE(::Il2CppList<::System::Int32>* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCNMGICHEB_CPAHMGKNDOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCNMGICHEB_CPAHMGKNDOE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JANCLFNGMHJ = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JANCLFNGMHJ { static constexpr ::std::uintptr_t rva = 0xF2FF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JANCLFNGMHJ"; using Fn = Fn_JANCLFNGMHJ; };
    ::System::Boolean JANCLFNGMHJ(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCNMGICHEB_JANCLFNGMHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCNMGICHEB_JANCLFNGMHJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LLJOHJBGEHM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LLJOHJBGEHM { static constexpr ::std::uintptr_t rva = 0xF2FF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLJOHJBGEHM"; using Fn = Fn_LLJOHJBGEHM; };
    ::System::Void LLJOHJBGEHM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPCNMGICHEB_LLJOHJBGEHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPCNMGICHEB_LLJOHJBGEHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPCNMGICHEB) == 0x70, "CPCNMGICHEB size mismatch");
static_assert(offsetof(CPCNMGICHEB, GANFMEPNBJK) == 0x68, "CPCNMGICHEB.GANFMEPNBJK offset mismatch");
UNITYSDK_DIAG_POP
