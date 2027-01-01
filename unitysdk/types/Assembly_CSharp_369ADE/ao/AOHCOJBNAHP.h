#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define AOHCOJBNAHP_CTOR_OFFSET UNITYSDK_OFFSET(0x173939C0)
#define AOHCOJBNAHP_TICK_OFFSET UNITYSDK_OFFSET(0x173939D0)
#define AOHCOJBNAHP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17393A30)
#define AOHCOJBNAHP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17393FB0)
#define AOHCOJBNAHP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17394000)
#define AOHCOJBNAHP_JNHALNIKMEB_OFFSET UNITYSDK_OFFSET(0x17394050)
#define AOHCOJBNAHP_DAAHFEAMMKK_OFFSET UNITYSDK_OFFSET(0x17393EF0)
#define AOHCOJBNAHP_AKBFGAMFKFB_OFFSET UNITYSDK_OFFSET(0x173940B0)
#define AOHCOJBNAHP_KHNLNNPJLDE_OFFSET UNITYSDK_OFFSET(0x17394100)

namespace offsets {
struct AOHCOJBNAHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60859u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173939C0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x173939D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17393A30u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17393FB0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17394000u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_JNHALNIKMEB = 0x17394050u;
    static constexpr ::std::uintptr_t kRva_DAAHFEAMMKK = 0x17393EF0u;
    static constexpr ::std::uintptr_t kRva_AKBFGAMFKFB = 0x173940B0u;
    static constexpr ::std::uintptr_t kRva_KHNLNNPJLDE = 0x17394100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOHCOJBNAHP_TypeDefinitionIndex = 60859u;
#pragma pack(push, 1)
class AOHCOJBNAHP : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueMagicOptionalLayerGate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173939C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueMagicOptionalLayerGate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOHCOJBNAHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueMagicOptionalLayerGate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOHCOJBNAHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x173939D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOHCOJBNAHP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOHCOJBNAHP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17393A30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOHCOJBNAHP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOHCOJBNAHP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17393FB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOHCOJBNAHP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOHCOJBNAHP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17394000u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOHCOJBNAHP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOHCOJBNAHP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JNHALNIKMEB = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JNHALNIKMEB { static constexpr ::std::uintptr_t rva = 0x17394050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNHALNIKMEB"; using Fn = Fn_JNHALNIKMEB; };
    ::System::Void JNHALNIKMEB(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOHCOJBNAHP_JNHALNIKMEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOHCOJBNAHP_JNHALNIKMEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DAAHFEAMMKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAAHFEAMMKK { static constexpr ::std::uintptr_t rva = 0x17393EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAAHFEAMMKK"; using Fn = Fn_DAAHFEAMMKK; };
    ::System::Void DAAHFEAMMKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOHCOJBNAHP_DAAHFEAMMKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOHCOJBNAHP_DAAHFEAMMKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKBFGAMFKFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKBFGAMFKFB { static constexpr ::std::uintptr_t rva = 0x173940B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKBFGAMFKFB"; using Fn = Fn_AKBFGAMFKFB; };
    ::System::Void AKBFGAMFKFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOHCOJBNAHP_AKBFGAMFKFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOHCOJBNAHP_AKBFGAMFKFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHNLNNPJLDE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_KHNLNNPJLDE { static constexpr ::std::uintptr_t rva = 0x17394100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHNLNNPJLDE"; using Fn = Fn_KHNLNNPJLDE; };
    ::System::UInt32 KHNLNNPJLDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOHCOJBNAHP_KHNLNNPJLDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOHCOJBNAHP_KHNLNNPJLDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOHCOJBNAHP) == 0x28, "AOHCOJBNAHP size mismatch");
static_assert(offsetof(AOHCOJBNAHP, DDDNLILNMKA) == 0x18, "AOHCOJBNAHP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(AOHCOJBNAHP, OGOFNHAGOPO) == 0x20, "AOHCOJBNAHP.OGOFNHAGOPO offset mismatch");
UNITYSDK_DIAG_POP
