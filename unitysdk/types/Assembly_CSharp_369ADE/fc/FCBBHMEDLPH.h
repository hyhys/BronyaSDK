#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FCBBHMEDLPH_CTOR_OFFSET UNITYSDK_OFFSET(0x170E4A10)
#define FCBBHMEDLPH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170E4A20)
#define FCBBHMEDLPH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x170E4A60)
#define FCBBHMEDLPH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x170E4BE0)
#define FCBBHMEDLPH_TICK_OFFSET UNITYSDK_OFFSET(0x170E4C30)
#define FCBBHMEDLPH_OCFKLGFHKAC_OFFSET UNITYSDK_OFFSET(0x170E4C90)

namespace offsets {
struct FCBBHMEDLPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60628u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170E4A10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170E4A20u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x170E4A60u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x170E4BE0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x170E4C30u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OCFKLGFHKAC = 0x170E4C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCBBHMEDLPH_TypeDefinitionIndex = 60628u;
#pragma pack(push, 1)
class FCBBHMEDLPH : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::OnMuseumPerformanceEnd* OFKGLJOAMLD; // 0x20
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OnMuseumPerformanceEnd*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170E4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::OnMuseumPerformanceEnd* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCBBHMEDLPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OnMuseumPerformanceEnd*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCBBHMEDLPH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170E4A20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCBBHMEDLPH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCBBHMEDLPH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x170E4A60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCBBHMEDLPH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCBBHMEDLPH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x170E4BE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCBBHMEDLPH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCBBHMEDLPH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x170E4C30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCBBHMEDLPH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCBBHMEDLPH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OCFKLGFHKAC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OCFKLGFHKAC { static constexpr ::std::uintptr_t rva = 0x170E4C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCFKLGFHKAC"; using Fn = Fn_OCFKLGFHKAC; };
    ::System::Void OCFKLGFHKAC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCBBHMEDLPH_OCFKLGFHKAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCBBHMEDLPH_OCFKLGFHKAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCBBHMEDLPH) == 0x30, "FCBBHMEDLPH size mismatch");
static_assert(offsetof(FCBBHMEDLPH, DDDNLILNMKA) == 0x18, "FCBBHMEDLPH.DDDNLILNMKA offset mismatch");
static_assert(offsetof(FCBBHMEDLPH, OFKGLJOAMLD) == 0x20, "FCBBHMEDLPH.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FCBBHMEDLPH, OGOFNHAGOPO) == 0x28, "FCBBHMEDLPH.OGOFNHAGOPO offset mismatch");
UNITYSDK_DIAG_POP
