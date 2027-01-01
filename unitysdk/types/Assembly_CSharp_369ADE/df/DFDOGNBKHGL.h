#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DFDOGNBKHGL_CTOR_OFFSET UNITYSDK_OFFSET(0xFE10EB0)
#define DFDOGNBKHGL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFE10FA0)
#define DFDOGNBKHGL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xFE11270)
#define DFDOGNBKHGL_TICK_OFFSET UNITYSDK_OFFSET(0xFE11420)
#define DFDOGNBKHGL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xFE11510)
#define DFDOGNBKHGL_JGEFLDPCOBH_OFFSET UNITYSDK_OFFSET(0xFE116B0)

namespace offsets {
struct DFDOGNBKHGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60904u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_GAOBOFDMIDO = 0x20u;
    static constexpr ::std::size_t kField_KCKEHDGBGGG = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_GLNNENJGEJC = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE10EB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFE10FA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xFE11270u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFE11420u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xFE11510u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JGEFLDPCOBH = 0xFE116B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFDOGNBKHGL_TypeDefinitionIndex = 60904u;
#pragma pack(push, 1)
class DFDOGNBKHGL : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::KFELGAIGHAP* GAOBOFDMIDO; // 0x20
    ::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x28
    ::RPG::GameCore::SceneGachaListener* OFKGLJOAMLD; // 0x30
    ::KFELGAIGHAP* GLNNENJGEJC; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SceneGachaListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE10EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SceneGachaListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDOGNBKHGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SceneGachaListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDOGNBKHGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFE10FA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDOGNBKHGL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDOGNBKHGL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xFE11270u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDOGNBKHGL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDOGNBKHGL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFE11420u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDOGNBKHGL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDOGNBKHGL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xFE11510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDOGNBKHGL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDOGNBKHGL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JGEFLDPCOBH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JGEFLDPCOBH { static constexpr ::std::uintptr_t rva = 0xFE116B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGEFLDPCOBH"; using Fn = Fn_JGEFLDPCOBH; };
    ::System::Void JGEFLDPCOBH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFDOGNBKHGL_JGEFLDPCOBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFDOGNBKHGL_JGEFLDPCOBH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFDOGNBKHGL) == 0x40, "DFDOGNBKHGL size mismatch");
static_assert(offsetof(DFDOGNBKHGL, DDDNLILNMKA) == 0x18, "DFDOGNBKHGL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DFDOGNBKHGL, GAOBOFDMIDO) == 0x20, "DFDOGNBKHGL.GAOBOFDMIDO offset mismatch");
static_assert(offsetof(DFDOGNBKHGL, KCKEHDGBGGG) == 0x28, "DFDOGNBKHGL.KCKEHDGBGGG offset mismatch");
static_assert(offsetof(DFDOGNBKHGL, OFKGLJOAMLD) == 0x30, "DFDOGNBKHGL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DFDOGNBKHGL, GLNNENJGEJC) == 0x38, "DFDOGNBKHGL.GLNNENJGEJC offset mismatch");
UNITYSDK_DIAG_POP
