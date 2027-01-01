#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GLHOGOIBGDP_CTOR_OFFSET UNITYSDK_OFFSET(0x17555CF0)
#define GLHOGOIBGDP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17555D70)
#define GLHOGOIBGDP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17556060)
#define GLHOGOIBGDP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175560B0)
#define GLHOGOIBGDP_TICK_OFFSET UNITYSDK_OFFSET(0x17556130)
#define GLHOGOIBGDP_CFBKHGECLPI_OFFSET UNITYSDK_OFFSET(0x17556190)
#define GLHOGOIBGDP_ONSUBMITLIMAONEWSISSUE_B_5_0_OFFSET UNITYSDK_OFFSET(0x17556540)
#define GLHOGOIBGDP_ONSUBMITLIMAONEWSISSUE_B_5_1_OFFSET UNITYSDK_OFFSET(0x175566F0)

namespace offsets {
struct GLHOGOIBGDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55229u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICCKCAHJEEO = 0x18u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17555CF0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17555D70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17556060u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x175560B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17556130u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CFBKHGECLPI = 0x17556190u;
    static constexpr ::std::uintptr_t kRva_u_u_OnSubmitLimaoNewsIssue_b_u_5_0 = 0x17556540u;
    static constexpr ::std::uintptr_t kRva_u_u_OnSubmitLimaoNewsIssue_b_u_5_1 = 0x175566F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLHOGOIBGDP_TypeDefinitionIndex = 55229u;
#pragma pack(push, 1)
class GLHOGOIBGDP : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* ICCKCAHJEEO; // 0x18
    ::POIHKFPHKEO* IGHAHBNLIJA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::POIHKFPHKEO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17555CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::POIHKFPHKEO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHOGOIBGDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::POIHKFPHKEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHOGOIBGDP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17555D70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHOGOIBGDP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHOGOIBGDP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17556060u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHOGOIBGDP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHOGOIBGDP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x175560B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHOGOIBGDP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHOGOIBGDP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17556130u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHOGOIBGDP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHOGOIBGDP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CFBKHGECLPI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CFBKHGECLPI { static constexpr ::std::uintptr_t rva = 0x17556190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFBKHGECLPI"; using Fn = Fn_CFBKHGECLPI; };
    ::System::Void CFBKHGECLPI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHOGOIBGDP_CFBKHGECLPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHOGOIBGDP_CFBKHGECLPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnSubmitLimaoNewsIssue_b_u_5_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnSubmitLimaoNewsIssue_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x17556540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnSubmitLimaoNewsIssue>b__5_0"; using Fn = Fn_u_u_OnSubmitLimaoNewsIssue_b_u_5_0; };
    ::System::Void u_u_OnSubmitLimaoNewsIssue_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHOGOIBGDP_ONSUBMITLIMAONEWSISSUE_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHOGOIBGDP_ONSUBMITLIMAONEWSISSUE_B_5_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnSubmitLimaoNewsIssue_b_u_5_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnSubmitLimaoNewsIssue_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0x175566F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnSubmitLimaoNewsIssue>b__5_1"; using Fn = Fn_u_u_OnSubmitLimaoNewsIssue_b_u_5_1; };
    ::System::Void u_u_OnSubmitLimaoNewsIssue_b_u_5_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLHOGOIBGDP_ONSUBMITLIMAONEWSISSUE_B_5_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLHOGOIBGDP_ONSUBMITLIMAONEWSISSUE_B_5_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLHOGOIBGDP) == 0x28, "GLHOGOIBGDP size mismatch");
static_assert(offsetof(GLHOGOIBGDP, ICCKCAHJEEO) == 0x18, "GLHOGOIBGDP.ICCKCAHJEEO offset mismatch");
static_assert(offsetof(GLHOGOIBGDP, IGHAHBNLIJA) == 0x20, "GLHOGOIBGDP.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
