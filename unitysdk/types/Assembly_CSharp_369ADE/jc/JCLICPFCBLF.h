#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pm/PMAPCLKFJGK.h"

#define JCLICPFCBLF_CTOR_OFFSET UNITYSDK_OFFSET(0xBFC7DB0)
#define JCLICPFCBLF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBFC7DF0)
#define JCLICPFCBLF_BFALCBKCFFF_OFFSET UNITYSDK_OFFSET(0xBFC7F00)
#define JCLICPFCBLF_KKHAEKMFIOC_OFFSET UNITYSDK_OFFSET(0xBFC82E0)
#define JCLICPFCBLF_LOHIFEMCGMP_OFFSET UNITYSDK_OFFSET(0xBFC83B0)

namespace offsets {
struct JCLICPFCBLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72601u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFDLFIBAFKE = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFC7DB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBFC7DF0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_BFALCBKCFFF = 0xBFC7F00u;
    static constexpr int kSlot_BFALCBKCFFF = 5;
    static constexpr ::std::uintptr_t kRva_KKHAEKMFIOC = 0xBFC82E0u;
    static constexpr ::std::uintptr_t kRva_LOHIFEMCGMP = 0xBFC83B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCLICPFCBLF_TypeDefinitionIndex = 72601u;
#pragma pack(push, 1)
class JCLICPFCBLF : public ::PMAPCLKFJGK {
public:
    ::System::UInt32 IFDLFIBAFKE; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFC7DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLICPFCBLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLICPFCBLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBFC7DF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLICPFCBLF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLICPFCBLF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BFALCBKCFFF = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphAimContainerConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BFALCBKCFFF { static constexpr ::std::uintptr_t rva = 0xBFC7F00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BFALCBKCFFF"; using Fn = Fn_BFALCBKCFFF; };
    ::System::Void BFALCBKCFFF(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PhotoGraphAimContainerConfig* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLICPFCBLF_BFALCBKCFFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PhotoGraphAimContainerConfig*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLICPFCBLF_BFALCBKCFFF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_BFALCBKCFFF(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PhotoGraphAimContainerConfig* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_KKHAEKMFIOC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KKHAEKMFIOC { static constexpr ::std::uintptr_t rva = 0xBFC82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKHAEKMFIOC"; using Fn = Fn_KKHAEKMFIOC; };
    ::System::Void KKHAEKMFIOC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLICPFCBLF_KKHAEKMFIOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLICPFCBLF_KKHAEKMFIOC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOHIFEMCGMP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LOHIFEMCGMP { static constexpr ::std::uintptr_t rva = 0xBFC83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOHIFEMCGMP"; using Fn = Fn_LOHIFEMCGMP; };
    ::System::Void LOHIFEMCGMP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCLICPFCBLF_LOHIFEMCGMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCLICPFCBLF_LOHIFEMCGMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCLICPFCBLF) == 0x60, "JCLICPFCBLF size mismatch");
static_assert(offsetof(JCLICPFCBLF, IFDLFIBAFKE) == 0x58, "JCLICPFCBLF.IFDLFIBAFKE offset mismatch");
UNITYSDK_DIAG_POP
