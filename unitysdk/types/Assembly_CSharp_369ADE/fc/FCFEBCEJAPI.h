#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jo/JODABDCOPOP.h"

#define FCFEBCEJAPI_CTOR_OFFSET UNITYSDK_OFFSET(0x170EF490)
#define FCFEBCEJAPI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x170EF4D0)
#define FCFEBCEJAPI_INFHHPFKMMG_OFFSET UNITYSDK_OFFSET(0x170EF7B0)
#define FCFEBCEJAPI_CMEFBBBDBDL_OFFSET UNITYSDK_OFFSET(0x170EF5D0)

namespace offsets {
struct FCFEBCEJAPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57471u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_DLANCNECDDA = 0x38u;
    static constexpr ::std::size_t kField_CALNAPHILLA = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170EF490u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x170EF4D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_INFHHPFKMMG = 0x170EF7B0u;
    static constexpr int kSlot_INFHHPFKMMG = 10;
    static constexpr ::std::uintptr_t kRva_CMEFBBBDBDL = 0x170EF5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCFEBCEJAPI_TypeDefinitionIndex = 57471u;
#pragma pack(push, 1)
class FCFEBCEJAPI : public ::JODABDCOPOP {
public:
    ::RPG::GameCore::LoopExecuteTaskListWithInterval* OFKGLJOAMLD; // 0x30
    ::System::Int32 DLANCNECDDA; // 0x38
    ::System::Int32 CALNAPHILLA; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LoopExecuteTaskListWithInterval*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170EF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::LoopExecuteTaskListWithInterval* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFEBCEJAPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LoopExecuteTaskListWithInterval*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFEBCEJAPI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x170EF4D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFEBCEJAPI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFEBCEJAPI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_INFHHPFKMMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INFHHPFKMMG { static constexpr ::std::uintptr_t rva = 0x170EF7B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "INFHHPFKMMG"; using Fn = Fn_INFHHPFKMMG; };
    ::System::Void INFHHPFKMMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFEBCEJAPI_INFHHPFKMMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFEBCEJAPI_INFHHPFKMMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_INFHHPFKMMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CMEFBBBDBDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMEFBBBDBDL { static constexpr ::std::uintptr_t rva = 0x170EF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMEFBBBDBDL"; using Fn = Fn_CMEFBBBDBDL; };
    ::System::Void CMEFBBBDBDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFEBCEJAPI_CMEFBBBDBDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFEBCEJAPI_CMEFBBBDBDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCFEBCEJAPI) == 0x40, "FCFEBCEJAPI size mismatch");
static_assert(offsetof(FCFEBCEJAPI, OFKGLJOAMLD) == 0x30, "FCFEBCEJAPI.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FCFEBCEJAPI, DLANCNECDDA) == 0x38, "FCFEBCEJAPI.DLANCNECDDA offset mismatch");
static_assert(offsetof(FCFEBCEJAPI, CALNAPHILLA) == 0x3C, "FCFEBCEJAPI.CALNAPHILLA offset mismatch");
UNITYSDK_DIAG_POP
