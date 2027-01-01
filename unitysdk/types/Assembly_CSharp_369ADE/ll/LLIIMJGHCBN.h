#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BoxmanPuzzlePlayerInBoardState.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LLIIMJGHCBN_CTOR_OFFSET UNITYSDK_OFFSET(0xC778E20)
#define LLIIMJGHCBN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC779010)
#define LLIIMJGHCBN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC779060)
#define LLIIMJGHCBN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7790B0)
#define LLIIMJGHCBN_TICK_OFFSET UNITYSDK_OFFSET(0xC779210)

namespace offsets {
struct LLIIMJGHCBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60758u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLOAHJPKECK = 0x18u;
    static constexpr ::std::size_t kField_CCAHGFIABKE = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x30u;
    static constexpr ::std::size_t kField_ALMDGNBNPLB = 0x38u;
    static constexpr ::std::size_t kField_EEMAFOMJMEB = 0x40u;
    static constexpr ::std::size_t kField_GBEAGJJBPAN = 0x48u;
    static constexpr ::std::size_t kField_BHENBGMFOLJ = 0x50u;
    static constexpr ::std::size_t kField_OHOMIFJPGFE = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC778E20u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC779010u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC779060u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7790B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC779210u;
    static constexpr int kSlot_Tick = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLIIMJGHCBN_TypeDefinitionIndex = 60758u;
#pragma pack(push, 1)
class LLIIMJGHCBN : public ::GELIALJDFBL {
public:
    ::KDJNAAOFMMJ* KLOAHJPKECK; // 0x18
    ::RPG::Client::Prop::BoxmanPuzzleBoard* CCAHGFIABKE; // 0x20
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x28
    ::RPG::GameCore::PuzzleBoxmanInBoard* IGHAHBNLIJA; // 0x30
    ::RPG::GameCore::PropComponent* ALMDGNBNPLB; // 0x38
    ::KDJNAAOFMMJ* EEMAFOMJMEB; // 0x40
    ::KFELGAIGHAP* GBEAGJJBPAN; // 0x48
    ::KFELGAIGHAP* BHENBGMFOLJ; // 0x50
    ::RPG::Client::Prop::BoxmanPuzzlePlayerInBoardState OHOMIFJPGFE; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PuzzleBoxmanInBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC778E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PuzzleBoxmanInBoard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIIMJGHCBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PuzzleBoxmanInBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIIMJGHCBN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC779010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIIMJGHCBN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIIMJGHCBN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC779060u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIIMJGHCBN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIIMJGHCBN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7790B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIIMJGHCBN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIIMJGHCBN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC779210u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLIIMJGHCBN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLIIMJGHCBN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLIIMJGHCBN) == 0x60, "LLIIMJGHCBN size mismatch");
static_assert(offsetof(LLIIMJGHCBN, KLOAHJPKECK) == 0x18, "LLIIMJGHCBN.KLOAHJPKECK offset mismatch");
static_assert(offsetof(LLIIMJGHCBN, CCAHGFIABKE) == 0x20, "LLIIMJGHCBN.CCAHGFIABKE offset mismatch");
static_assert(offsetof(LLIIMJGHCBN, EEFMDEHLLFI) == 0x28, "LLIIMJGHCBN.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(LLIIMJGHCBN, IGHAHBNLIJA) == 0x30, "LLIIMJGHCBN.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(LLIIMJGHCBN, ALMDGNBNPLB) == 0x38, "LLIIMJGHCBN.ALMDGNBNPLB offset mismatch");
static_assert(offsetof(LLIIMJGHCBN, EEMAFOMJMEB) == 0x40, "LLIIMJGHCBN.EEMAFOMJMEB offset mismatch");
static_assert(offsetof(LLIIMJGHCBN, GBEAGJJBPAN) == 0x48, "LLIIMJGHCBN.GBEAGJJBPAN offset mismatch");
static_assert(offsetof(LLIIMJGHCBN, BHENBGMFOLJ) == 0x50, "LLIIMJGHCBN.BHENBGMFOLJ offset mismatch");
static_assert(offsetof(LLIIMJGHCBN, OHOMIFJPGFE) == 0x58, "LLIIMJGHCBN.OHOMIFJPGFE offset mismatch");
UNITYSDK_DIAG_POP
