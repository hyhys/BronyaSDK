#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LMECCELMKGH_CTOR_OFFSET UNITYSDK_OFFSET(0xC785F30)
#define LMECCELMKGH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC785F40)
#define LMECCELMKGH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC7863C0)
#define LMECCELMKGH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC786410)
#define LMECCELMKGH_TICK_OFFSET UNITYSDK_OFFSET(0xC7864D0)
#define LMECCELMKGH_ADLCFKNCGCE_OFFSET UNITYSDK_OFFSET(0xC7862B0)
#define LMECCELMKGH_DDCNPPLPGNH_OFFSET UNITYSDK_OFFSET(0xC786530)

namespace offsets {
struct LMECCELMKGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60759u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_NINPFFIMKLJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC785F30u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC785F40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC7863C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC786410u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC7864D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_ADLCFKNCGCE = 0xC7862B0u;
    static constexpr ::std::uintptr_t kRva_DDCNPPLPGNH = 0xC786530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMECCELMKGH_TypeDefinitionIndex = 60759u;
#pragma pack(push, 1)
class LMECCELMKGH : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::QuestGetReward* IGHAHBNLIJA; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
    ::Il2CppList<::System::UInt32>* NINPFFIMKLJ; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::QuestGetReward*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC785F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::QuestGetReward* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMECCELMKGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::QuestGetReward*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMECCELMKGH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC785F40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMECCELMKGH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMECCELMKGH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC7863C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMECCELMKGH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMECCELMKGH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC786410u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMECCELMKGH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMECCELMKGH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC7864D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMECCELMKGH_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMECCELMKGH_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ADLCFKNCGCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADLCFKNCGCE { static constexpr ::std::uintptr_t rva = 0xC7862B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADLCFKNCGCE"; using Fn = Fn_ADLCFKNCGCE; };
    ::System::Void ADLCFKNCGCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMECCELMKGH_ADLCFKNCGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMECCELMKGH_ADLCFKNCGCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDCNPPLPGNH = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DDCNPPLPGNH { static constexpr ::std::uintptr_t rva = 0xC786530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCNPPLPGNH"; using Fn = Fn_DDCNPPLPGNH; };
    ::System::Void DDCNPPLPGNH(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMECCELMKGH_DDCNPPLPGNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMECCELMKGH_DDCNPPLPGNH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMECCELMKGH) == 0x30, "LMECCELMKGH size mismatch");
static_assert(offsetof(LMECCELMKGH, IGHAHBNLIJA) == 0x18, "LMECCELMKGH.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(LMECCELMKGH, EEFMDEHLLFI) == 0x20, "LMECCELMKGH.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(LMECCELMKGH, NINPFFIMKLJ) == 0x28, "LMECCELMKGH.NINPFFIMKLJ offset mismatch");
UNITYSDK_DIAG_POP
