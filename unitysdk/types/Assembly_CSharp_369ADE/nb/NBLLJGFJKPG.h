#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NBLLJGFJKPG_CTOR_OFFSET UNITYSDK_OFFSET(0xCB46F40)
#define NBLLJGFJKPG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB46F50)
#define NBLLJGFJKPG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCB46F90)
#define NBLLJGFJKPG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCB470E0)
#define NBLLJGFJKPG_TICK_OFFSET UNITYSDK_OFFSET(0xCB47130)
#define NBLLJGFJKPG_AGCLGFNAIPM_OFFSET UNITYSDK_OFFSET(0xCB47050)

namespace offsets {
struct NBLLJGFJKPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56685u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB46F40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB46F50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCB46F90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCB470E0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCB47130u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_AGCLGFNAIPM = 0xCB47050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBLLJGFJKPG_TypeDefinitionIndex = 56685u;
#pragma pack(push, 1)
class NBLLJGFJKPG : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::ModifyAIVariableInt* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyAIVariableInt*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB46F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ModifyAIVariableInt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBLLJGFJKPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ModifyAIVariableInt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBLLJGFJKPG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB46F50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBLLJGFJKPG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBLLJGFJKPG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCB46F90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBLLJGFJKPG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBLLJGFJKPG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCB470E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBLLJGFJKPG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBLLJGFJKPG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCB47130u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBLLJGFJKPG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBLLJGFJKPG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AGCLGFNAIPM = ::System::Void (*)(void*, ::RPG::GameCore::AIVariableInt*, const ::MethodInfo*);
    struct Hook_AGCLGFNAIPM { static constexpr ::std::uintptr_t rva = 0xCB47050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGCLGFNAIPM"; using Fn = Fn_AGCLGFNAIPM; };
    ::System::Void AGCLGFNAIPM(::RPG::GameCore::AIVariableInt* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBLLJGFJKPG_AGCLGFNAIPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AIVariableInt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBLLJGFJKPG_AGCLGFNAIPM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBLLJGFJKPG) == 0x28, "NBLLJGFJKPG size mismatch");
static_assert(offsetof(NBLLJGFJKPG, OFKGLJOAMLD) == 0x18, "NBLLJGFJKPG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NBLLJGFJKPG, EEFMDEHLLFI) == 0x20, "NBLLJGFJKPG.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
