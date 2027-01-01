#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JODABDCOPOP.h"

#define IIKKFADGKAM_CTOR_OFFSET UNITYSDK_OFFSET(0xBDC4C50)
#define IIKKFADGKAM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBDC4D20)
#define IIKKFADGKAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBDC5090)
#define IIKKFADGKAM_INFHHPFKMMG_OFFSET UNITYSDK_OFFSET(0xBDC50E0)
#define IIKKFADGKAM_CMEFBBBDBDL_OFFSET UNITYSDK_OFFSET(0xBDC4E20)

namespace offsets {
struct IIKKFADGKAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57277u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x38u;
    static constexpr ::std::size_t kField_DLANCNECDDA = 0x40u;
    static constexpr ::std::size_t kField_CALNAPHILLA = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDC4C50u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBDC4D20u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBDC5090u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_INFHHPFKMMG = 0xBDC50E0u;
    static constexpr int kSlot_INFHHPFKMMG = 10;
    static constexpr ::std::uintptr_t kRva_CMEFBBBDBDL = 0xBDC4E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIKKFADGKAM_TypeDefinitionIndex = 57277u;
#pragma pack(push, 1)
class IIKKFADGKAM : public ::JODABDCOPOP {
public:
    ::RPG::GameCore::ConditionLoopExecuteTaskListWithInterval* OFKGLJOAMLD; // 0x30
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x38
    ::System::Int32 DLANCNECDDA; // 0x40
    ::System::Int32 CALNAPHILLA; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConditionLoopExecuteTaskListWithInterval*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDC4C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ConditionLoopExecuteTaskListWithInterval* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKKFADGKAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ConditionLoopExecuteTaskListWithInterval*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKKFADGKAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBDC4D20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKKFADGKAM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKKFADGKAM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBDC5090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKKFADGKAM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKKFADGKAM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_INFHHPFKMMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INFHHPFKMMG { static constexpr ::std::uintptr_t rva = 0xBDC50E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "INFHHPFKMMG"; using Fn = Fn_INFHHPFKMMG; };
    ::System::Void INFHHPFKMMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKKFADGKAM_INFHHPFKMMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKKFADGKAM_INFHHPFKMMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_INFHHPFKMMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CMEFBBBDBDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMEFBBBDBDL { static constexpr ::std::uintptr_t rva = 0xBDC4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMEFBBBDBDL"; using Fn = Fn_CMEFBBBDBDL; };
    ::System::Void CMEFBBBDBDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIKKFADGKAM_CMEFBBBDBDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIKKFADGKAM_CMEFBBBDBDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIKKFADGKAM) == 0x48, "IIKKFADGKAM size mismatch");
static_assert(offsetof(IIKKFADGKAM, OFKGLJOAMLD) == 0x30, "IIKKFADGKAM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(IIKKFADGKAM, LLHKOFLJFCH) == 0x38, "IIKKFADGKAM.LLHKOFLJFCH offset mismatch");
static_assert(offsetof(IIKKFADGKAM, DLANCNECDDA) == 0x40, "IIKKFADGKAM.DLANCNECDDA offset mismatch");
static_assert(offsetof(IIKKFADGKAM, CALNAPHILLA) == 0x44, "IIKKFADGKAM.CALNAPHILLA offset mismatch");
UNITYSDK_DIAG_POP
