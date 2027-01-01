#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FKEGJFIOCIM_CTOR_OFFSET UNITYSDK_OFFSET(0x17249C30)
#define FKEGJFIOCIM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17249C40)
#define FKEGJFIOCIM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17249DE0)
#define FKEGJFIOCIM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17249E70)
#define FKEGJFIOCIM_TICK_OFFSET UNITYSDK_OFFSET(0x17249F00)
#define FKEGJFIOCIM_NJGMLKIBPKP_OFFSET UNITYSDK_OFFSET(0x1724A030)

namespace offsets {
struct FKEGJFIOCIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60611u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_LLNIGIGFCEA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17249C30u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17249C40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17249DE0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17249E70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17249F00u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_NJGMLKIBPKP = 0x1724A030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKEGJFIOCIM_TypeDefinitionIndex = 60611u;
#pragma pack(push, 1)
class FKEGJFIOCIM : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::MonopolyShowPlayerBubbleTalk* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::Single LLNIGIGFCEA; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MonopolyShowPlayerBubbleTalk*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17249C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::MonopolyShowPlayerBubbleTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKEGJFIOCIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::MonopolyShowPlayerBubbleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKEGJFIOCIM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17249C40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKEGJFIOCIM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKEGJFIOCIM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17249DE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKEGJFIOCIM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKEGJFIOCIM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17249E70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKEGJFIOCIM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKEGJFIOCIM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17249F00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKEGJFIOCIM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKEGJFIOCIM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NJGMLKIBPKP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NJGMLKIBPKP { static constexpr ::std::uintptr_t rva = 0x1724A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJGMLKIBPKP"; using Fn = Fn_NJGMLKIBPKP; };
    ::System::Void NJGMLKIBPKP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKEGJFIOCIM_NJGMLKIBPKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKEGJFIOCIM_NJGMLKIBPKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKEGJFIOCIM) == 0x30, "FKEGJFIOCIM size mismatch");
static_assert(offsetof(FKEGJFIOCIM, OFKGLJOAMLD) == 0x18, "FKEGJFIOCIM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FKEGJFIOCIM, DDDNLILNMKA) == 0x20, "FKEGJFIOCIM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(FKEGJFIOCIM, LLNIGIGFCEA) == 0x28, "FKEGJFIOCIM.LLNIGIGFCEA offset mismatch");
UNITYSDK_DIAG_POP
