#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define OIMGFBKNPHN_CTOR_OFFSET UNITYSDK_OFFSET(0xCF8C480)
#define OIMGFBKNPHN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF8C490)
#define OIMGFBKNPHN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCF8C4D0)
#define OIMGFBKNPHN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCF8C8D0)
#define OIMGFBKNPHN_TICK_OFFSET UNITYSDK_OFFSET(0xCF8C920)

namespace offsets {
struct OIMGFBKNPHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55327u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNHPFIOCJLN = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_BPLPMMOBBHJ = 0x30u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x34u;
    static constexpr ::std::size_t kField_AKKBAEEOCPB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF8C480u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCF8C490u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCF8C4D0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCF8C8D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCF8C920u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIMGFBKNPHN_TypeDefinitionIndex = 55327u;
#pragma pack(push, 1)
class OIMGFBKNPHN : public ::GELIALJDFBL {
public:
    ::RPG::Client::LuaUIController* NNHPFIOCJLN; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
    ::RPG::GameCore::OpenMusicRhythmReadyPage* IGHAHBNLIJA; // 0x28
    ::System::Single BPLPMMOBBHJ; // 0x30
    ::System::Single PGMIOKKLHIE; // 0x34
    ::System::Boolean AKKBAEEOCPB; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OpenMusicRhythmReadyPage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF8C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::OpenMusicRhythmReadyPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIMGFBKNPHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OpenMusicRhythmReadyPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIMGFBKNPHN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCF8C490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIMGFBKNPHN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIMGFBKNPHN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCF8C4D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIMGFBKNPHN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIMGFBKNPHN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCF8C8D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIMGFBKNPHN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIMGFBKNPHN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCF8C920u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIMGFBKNPHN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIMGFBKNPHN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIMGFBKNPHN) == 0x40, "OIMGFBKNPHN size mismatch");
static_assert(offsetof(OIMGFBKNPHN, NNHPFIOCJLN) == 0x18, "OIMGFBKNPHN.NNHPFIOCJLN offset mismatch");
static_assert(offsetof(OIMGFBKNPHN, EEFMDEHLLFI) == 0x20, "OIMGFBKNPHN.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(OIMGFBKNPHN, IGHAHBNLIJA) == 0x28, "OIMGFBKNPHN.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(OIMGFBKNPHN, BPLPMMOBBHJ) == 0x30, "OIMGFBKNPHN.BPLPMMOBBHJ offset mismatch");
static_assert(offsetof(OIMGFBKNPHN, PGMIOKKLHIE) == 0x34, "OIMGFBKNPHN.PGMIOKKLHIE offset mismatch");
static_assert(offsetof(OIMGFBKNPHN, AKKBAEEOCPB) == 0x38, "OIMGFBKNPHN.AKKBAEEOCPB offset mismatch");
UNITYSDK_DIAG_POP
