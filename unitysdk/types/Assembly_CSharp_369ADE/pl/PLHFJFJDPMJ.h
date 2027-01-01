#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PLHFJFJDPMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD45CC00)
#define PLHFJFJDPMJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD45CCC0)
#define PLHFJFJDPMJ_TICK_OFFSET UNITYSDK_OFFSET(0xD45D630)
#define PLHFJFJDPMJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD45D780)
#define PLHFJFJDPMJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD45D7D0)
#define PLHFJFJDPMJ_OMIPKAAHLDP_OFFSET UNITYSDK_OFFSET(0xD45D720)
#define PLHFJFJDPMJ_PAJFPEMOBEI_OFFSET UNITYSDK_OFFSET(0xD45D330)
#define PLHFJFJDPMJ_JNLFHEKFEHF_OFFSET UNITYSDK_OFFSET(0xD45D030)
#define PLHFJFJDPMJ_NILPIABLJFL_OFFSET UNITYSDK_OFFSET(0xD45D8A0)

namespace offsets {
struct PLHFJFJDPMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54505u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNJKCPPLBA = 0x28u;
    static constexpr ::std::size_t kField_EBCMELBHDEJ = 0x30u;
    static constexpr ::std::size_t kField_BPMNMDJIPLE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD45CC00u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD45CCC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD45D630u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD45D780u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD45D7D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OMIPKAAHLDP = 0xD45D720u;
    static constexpr ::std::uintptr_t kRva_PAJFPEMOBEI = 0xD45D330u;
    static constexpr ::std::uintptr_t kRva_JNLFHEKFEHF = 0xD45D030u;
    static constexpr ::std::uintptr_t kRva_NILPIABLJFL = 0xD45D8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLHFJFJDPMJ_TypeDefinitionIndex = 54505u;
#pragma pack(push, 1)
class PLHFJFJDPMJ : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::UnityEngine::Transform* NHNJKCPPLBA; // 0x28
    ::UnityEngine::Transform* EBCMELBHDEJ; // 0x30
    ::System::Single BPMNMDJIPLE; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_Hipplen_LookAt*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD45CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Side_Hipplen_LookAt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHFJFJDPMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_Hipplen_LookAt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHFJFJDPMJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD45CCC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHFJFJDPMJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHFJFJDPMJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD45D630u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHFJFJDPMJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHFJFJDPMJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD45D780u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHFJFJDPMJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHFJFJDPMJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD45D7D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHFJFJDPMJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHFJFJDPMJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OMIPKAAHLDP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OMIPKAAHLDP { static constexpr ::std::uintptr_t rva = 0xD45D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMIPKAAHLDP"; using Fn = Fn_OMIPKAAHLDP; };
    ::System::Boolean OMIPKAAHLDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHFJFJDPMJ_OMIPKAAHLDP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHFJFJDPMJ_OMIPKAAHLDP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PAJFPEMOBEI = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PAJFPEMOBEI { static constexpr ::std::uintptr_t rva = 0xD45D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAJFPEMOBEI"; using Fn = Fn_PAJFPEMOBEI; };
    ::System::Void PAJFPEMOBEI(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHFJFJDPMJ_PAJFPEMOBEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHFJFJDPMJ_PAJFPEMOBEI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JNLFHEKFEHF = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_JNLFHEKFEHF { static constexpr ::std::uintptr_t rva = 0xD45D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNLFHEKFEHF"; using Fn = Fn_JNLFHEKFEHF; };
    ::UnityEngine::Transform* JNLFHEKFEHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHFJFJDPMJ_JNLFHEKFEHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHFJFJDPMJ_JNLFHEKFEHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NILPIABLJFL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NILPIABLJFL { static constexpr ::std::uintptr_t rva = 0xD45D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NILPIABLJFL"; using Fn = Fn_NILPIABLJFL; };
    ::System::Void NILPIABLJFL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLHFJFJDPMJ_NILPIABLJFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLHFJFJDPMJ_NILPIABLJFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLHFJFJDPMJ) == 0x40, "PLHFJFJDPMJ size mismatch");
static_assert(offsetof(PLHFJFJDPMJ, NHNJKCPPLBA) == 0x28, "PLHFJFJDPMJ.NHNJKCPPLBA offset mismatch");
static_assert(offsetof(PLHFJFJDPMJ, EBCMELBHDEJ) == 0x30, "PLHFJFJDPMJ.EBCMELBHDEJ offset mismatch");
static_assert(offsetof(PLHFJFJDPMJ, BPMNMDJIPLE) == 0x38, "PLHFJFJDPMJ.BPMNMDJIPLE offset mismatch");
UNITYSDK_DIAG_POP
