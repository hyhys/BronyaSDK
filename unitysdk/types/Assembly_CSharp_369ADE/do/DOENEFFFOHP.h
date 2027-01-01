#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DOENEFFFOHP_CTOR_OFFSET UNITYSDK_OFFSET(0x13E917F0)
#define DOENEFFFOHP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13E91900)
#define DOENEFFFOHP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x13E91A40)
#define DOENEFFFOHP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x13E91A90)
#define DOENEFFFOHP_TICK_OFFSET UNITYSDK_OFFSET(0x13E91AE0)
#define DOENEFFFOHP_GPGKNDKGGOK_OFFSET UNITYSDK_OFFSET(0x13E91BF0)
#define DOENEFFFOHP_CGNCFLKFJEB_OFFSET UNITYSDK_OFFSET(0x13E91D10)
#define DOENEFFFOHP_CICPJCBEDCL_OFFSET UNITYSDK_OFFSET(0x13E91820)
#define DOENEFFFOHP_DHDAAOPOFMA_OFFSET UNITYSDK_OFFSET(0x13E91950)

namespace offsets {
struct DOENEFFFOHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61291u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_HCCMEMNAKAE = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_EBCMGIJNDPN = 0x30u;
    static constexpr ::std::size_t kField_CGCPJBPKEOF = 0x34u;
    static constexpr ::std::size_t kField_EJNDLAMCBKJ = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E917F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x13E91900u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x13E91A40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x13E91A90u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x13E91AE0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GPGKNDKGGOK = 0x13E91BF0u;
    static constexpr ::std::uintptr_t kRva_CGNCFLKFJEB = 0x13E91D10u;
    static constexpr ::std::uintptr_t kRva_CICPJCBEDCL = 0x13E91820u;
    static constexpr ::std::uintptr_t kRva_DHDAAOPOFMA = 0x13E91950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOENEFFFOHP_TypeDefinitionIndex = 61291u;
#pragma pack(push, 1)
class DOENEFFFOHP : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::WaitDialogueEvent* OFKGLJOAMLD; // 0x18
    ::System::String* HCCMEMNAKAE; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::Int32 EBCMGIJNDPN; // 0x30
    ::System::Boolean CGCPJBPKEOF; // 0x34
    ::System::Boolean EJNDLAMCBKJ; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitDialogueEvent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E917F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitDialogueEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOENEFFFOHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitDialogueEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOENEFFFOHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x13E91900u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOENEFFFOHP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOENEFFFOHP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x13E91A40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOENEFFFOHP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOENEFFFOHP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x13E91A90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOENEFFFOHP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOENEFFFOHP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x13E91AE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOENEFFFOHP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOENEFFFOHP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GPGKNDKGGOK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GPGKNDKGGOK { static constexpr ::std::uintptr_t rva = 0x13E91BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPGKNDKGGOK"; using Fn = Fn_GPGKNDKGGOK; };
    ::System::Void GPGKNDKGGOK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOENEFFFOHP_GPGKNDKGGOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOENEFFFOHP_GPGKNDKGGOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGNCFLKFJEB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CGNCFLKFJEB { static constexpr ::std::uintptr_t rva = 0x13E91D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGNCFLKFJEB"; using Fn = Fn_CGNCFLKFJEB; };
    ::System::Void CGNCFLKFJEB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOENEFFFOHP_CGNCFLKFJEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOENEFFFOHP_CGNCFLKFJEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CICPJCBEDCL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CICPJCBEDCL { static constexpr ::std::uintptr_t rva = 0x13E91820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CICPJCBEDCL"; using Fn = Fn_CICPJCBEDCL; };
    ::System::Void CICPJCBEDCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOENEFFFOHP_CICPJCBEDCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOENEFFFOHP_CICPJCBEDCL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHDAAOPOFMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHDAAOPOFMA { static constexpr ::std::uintptr_t rva = 0x13E91950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHDAAOPOFMA"; using Fn = Fn_DHDAAOPOFMA; };
    ::System::Void DHDAAOPOFMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOENEFFFOHP_DHDAAOPOFMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOENEFFFOHP_DHDAAOPOFMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOENEFFFOHP) == 0x38, "DOENEFFFOHP size mismatch");
static_assert(offsetof(DOENEFFFOHP, OFKGLJOAMLD) == 0x18, "DOENEFFFOHP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DOENEFFFOHP, HCCMEMNAKAE) == 0x20, "DOENEFFFOHP.HCCMEMNAKAE offset mismatch");
static_assert(offsetof(DOENEFFFOHP, DDDNLILNMKA) == 0x28, "DOENEFFFOHP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DOENEFFFOHP, EBCMGIJNDPN) == 0x30, "DOENEFFFOHP.EBCMGIJNDPN offset mismatch");
static_assert(offsetof(DOENEFFFOHP, CGCPJBPKEOF) == 0x34, "DOENEFFFOHP.CGCPJBPKEOF offset mismatch");
static_assert(offsetof(DOENEFFFOHP, EJNDLAMCBKJ) == 0x35, "DOENEFFFOHP.EJNDLAMCBKJ offset mismatch");
UNITYSDK_DIAG_POP
