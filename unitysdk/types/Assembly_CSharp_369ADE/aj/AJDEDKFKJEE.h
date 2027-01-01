#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define AJDEDKFKJEE_CTOR_OFFSET UNITYSDK_OFFSET(0x12A4CB00)
#define AJDEDKFKJEE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12A4CB10)
#define AJDEDKFKJEE_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x12A4CC70)
#define AJDEDKFKJEE_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x12A4D270)
#define AJDEDKFKJEE_TICK_OFFSET UNITYSDK_OFFSET(0x12A4D2F0)
#define AJDEDKFKJEE_IEFEDIKKIOM_OFFSET UNITYSDK_OFFSET(0x12A4D350)
#define AJDEDKFKJEE_OFFNMOINCGK_OFFSET UNITYSDK_OFFSET(0x12A4D3F0)
#define AJDEDKFKJEE_DAAHFEAMMKK_OFFSET UNITYSDK_OFFSET(0x12A4CB60)

namespace offsets {
struct AJDEDKFKJEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54535u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_HCAGILCDAMP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A4CB00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x12A4CB10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x12A4CC70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x12A4D270u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x12A4D2F0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_IEFEDIKKIOM = 0x12A4D350u;
    static constexpr ::std::uintptr_t kRva_OFFNMOINCGK = 0x12A4D3F0u;
    static constexpr ::std::uintptr_t kRva_DAAHFEAMMKK = 0x12A4CB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJDEDKFKJEE_TypeDefinitionIndex = 54535u;
#pragma pack(push, 1)
class AJDEDKFKJEE : public ::GELIALJDFBL {
public:
    ::NMNGLALPLKF* IGHAHBNLIJA; // 0x18
    ::System::UInt32 HCAGILCDAMP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NMNGLALPLKF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A4CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NMNGLALPLKF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDEDKFKJEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NMNGLALPLKF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDEDKFKJEE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x12A4CB10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDEDKFKJEE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDEDKFKJEE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x12A4CC70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDEDKFKJEE_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDEDKFKJEE_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x12A4D270u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDEDKFKJEE_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDEDKFKJEE_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x12A4D2F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDEDKFKJEE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDEDKFKJEE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IEFEDIKKIOM = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IEFEDIKKIOM { static constexpr ::std::uintptr_t rva = 0x12A4D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEFEDIKKIOM"; using Fn = Fn_IEFEDIKKIOM; };
    ::System::Void IEFEDIKKIOM(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDEDKFKJEE_IEFEDIKKIOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDEDKFKJEE_IEFEDIKKIOM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OFFNMOINCGK = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OFFNMOINCGK { static constexpr ::std::uintptr_t rva = 0x12A4D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFFNMOINCGK"; using Fn = Fn_OFFNMOINCGK; };
    ::System::Void OFFNMOINCGK(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDEDKFKJEE_OFFNMOINCGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDEDKFKJEE_OFFNMOINCGK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DAAHFEAMMKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAAHFEAMMKK { static constexpr ::std::uintptr_t rva = 0x12A4CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAAHFEAMMKK"; using Fn = Fn_DAAHFEAMMKK; };
    ::System::Void DAAHFEAMMKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJDEDKFKJEE_DAAHFEAMMKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJDEDKFKJEE_DAAHFEAMMKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJDEDKFKJEE) == 0x28, "AJDEDKFKJEE size mismatch");
static_assert(offsetof(AJDEDKFKJEE, IGHAHBNLIJA) == 0x18, "AJDEDKFKJEE.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(AJDEDKFKJEE, HCAGILCDAMP) == 0x20, "AJDEDKFKJEE.HCAGILCDAMP offset mismatch");
UNITYSDK_DIAG_POP
