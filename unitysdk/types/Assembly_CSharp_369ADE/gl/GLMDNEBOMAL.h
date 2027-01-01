#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GLMDNEBOMAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1755C3B0)
#define GLMDNEBOMAL_TICK_OFFSET UNITYSDK_OFFSET(0x1755C3C0)
#define GLMDNEBOMAL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1755C420)
#define GLMDNEBOMAL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x1755CA20)
#define GLMDNEBOMAL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1755CA70)
#define GLMDNEBOMAL_HHJKAHNNNPK_OFFSET UNITYSDK_OFFSET(0x1755CAC0)
#define GLMDNEBOMAL_JNHALNIKMEB_OFFSET UNITYSDK_OFFSET(0x1755CB20)
#define GLMDNEBOMAL_DAAHFEAMMKK_OFFSET UNITYSDK_OFFSET(0x1755C910)

namespace offsets {
struct GLMDNEBOMAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60857u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1755C3B0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x1755C3C0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1755C420u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x1755CA20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1755CA70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_HHJKAHNNNPK = 0x1755CAC0u;
    static constexpr ::std::uintptr_t kRva_JNHALNIKMEB = 0x1755CB20u;
    static constexpr ::std::uintptr_t kRva_DAAHFEAMMKK = 0x1755C910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLMDNEBOMAL_TypeDefinitionIndex = 60857u;
#pragma pack(push, 1)
class GLMDNEBOMAL : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueMagicEnterNextRoom*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1755C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueMagicEnterNextRoom* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMDNEBOMAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueMagicEnterNextRoom*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMDNEBOMAL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x1755C3C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMDNEBOMAL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMDNEBOMAL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1755C420u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMDNEBOMAL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMDNEBOMAL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x1755CA20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMDNEBOMAL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMDNEBOMAL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1755CA70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMDNEBOMAL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMDNEBOMAL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HHJKAHNNNPK = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HHJKAHNNNPK { static constexpr ::std::uintptr_t rva = 0x1755CAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHJKAHNNNPK"; using Fn = Fn_HHJKAHNNNPK; };
    ::System::Void HHJKAHNNNPK(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMDNEBOMAL_HHJKAHNNNPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMDNEBOMAL_HHJKAHNNNPK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JNHALNIKMEB = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JNHALNIKMEB { static constexpr ::std::uintptr_t rva = 0x1755CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHALNIKMEB"; using Fn = Fn_JNHALNIKMEB; };
    ::System::Void JNHALNIKMEB(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMDNEBOMAL_JNHALNIKMEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMDNEBOMAL_JNHALNIKMEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DAAHFEAMMKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAAHFEAMMKK { static constexpr ::std::uintptr_t rva = 0x1755C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAAHFEAMMKK"; using Fn = Fn_DAAHFEAMMKK; };
    ::System::Void DAAHFEAMMKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLMDNEBOMAL_DAAHFEAMMKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLMDNEBOMAL_DAAHFEAMMKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLMDNEBOMAL) == 0x20, "GLMDNEBOMAL size mismatch");
static_assert(offsetof(GLMDNEBOMAL, DDDNLILNMKA) == 0x18, "GLMDNEBOMAL.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
