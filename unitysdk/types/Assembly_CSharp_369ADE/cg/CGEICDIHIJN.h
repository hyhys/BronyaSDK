#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CGEICDIHIJN_CTOR_OFFSET UNITYSDK_OFFSET(0xE0274A0)
#define CGEICDIHIJN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE0276A0)
#define CGEICDIHIJN_TICK_OFFSET UNITYSDK_OFFSET(0xE027820)
#define CGEICDIHIJN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xE027AD0)
#define CGEICDIHIJN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xE027B20)

namespace offsets {
struct CGEICDIHIJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60405u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_BHENBGMFOLJ = 0x20u;
    static constexpr ::std::size_t kField_EEMAFOMJMEB = 0x28u;
    static constexpr ::std::size_t kField_ALMDGNBNPLB = 0x30u;
    static constexpr ::std::size_t kField_KLOAHJPKECK = 0x38u;
    static constexpr ::std::size_t kField_GBEAGJJBPAN = 0x40u;
    static constexpr ::std::size_t kField_CCAHGFIABKE = 0x48u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x50u;
    static constexpr ::std::size_t kField_OGIMPEPMDIL = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0274A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE0276A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE027820u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xE027AD0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xE027B20u;
    static constexpr int kSlot_OnTaskReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGEICDIHIJN_TypeDefinitionIndex = 60405u;
#pragma pack(push, 1)
class CGEICDIHIJN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
    ::KFELGAIGHAP* BHENBGMFOLJ; // 0x20
    ::KDJNAAOFMMJ* EEMAFOMJMEB; // 0x28
    ::RPG::GameCore::PropComponent* ALMDGNBNPLB; // 0x30
    ::KDJNAAOFMMJ* KLOAHJPKECK; // 0x38
    ::KFELGAIGHAP* GBEAGJJBPAN; // 0x40
    ::RPG::Client::Prop::BlockPuzzleBase* CCAHGFIABKE; // 0x48
    ::RPG::GameCore::CommonBoardPuzzleInBoard* IGHAHBNLIJA; // 0x50
    ::System::Boolean OGIMPEPMDIL; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CommonBoardPuzzleInBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0274A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CommonBoardPuzzleInBoard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEICDIHIJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CommonBoardPuzzleInBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEICDIHIJN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE0276A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEICDIHIJN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEICDIHIJN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE027820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEICDIHIJN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEICDIHIJN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xE027AD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEICDIHIJN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEICDIHIJN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xE027B20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGEICDIHIJN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGEICDIHIJN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGEICDIHIJN) == 0x60, "CGEICDIHIJN size mismatch");
static_assert(offsetof(CGEICDIHIJN, EEFMDEHLLFI) == 0x18, "CGEICDIHIJN.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(CGEICDIHIJN, BHENBGMFOLJ) == 0x20, "CGEICDIHIJN.BHENBGMFOLJ offset mismatch");
static_assert(offsetof(CGEICDIHIJN, EEMAFOMJMEB) == 0x28, "CGEICDIHIJN.EEMAFOMJMEB offset mismatch");
static_assert(offsetof(CGEICDIHIJN, ALMDGNBNPLB) == 0x30, "CGEICDIHIJN.ALMDGNBNPLB offset mismatch");
static_assert(offsetof(CGEICDIHIJN, KLOAHJPKECK) == 0x38, "CGEICDIHIJN.KLOAHJPKECK offset mismatch");
static_assert(offsetof(CGEICDIHIJN, GBEAGJJBPAN) == 0x40, "CGEICDIHIJN.GBEAGJJBPAN offset mismatch");
static_assert(offsetof(CGEICDIHIJN, CCAHGFIABKE) == 0x48, "CGEICDIHIJN.CCAHGFIABKE offset mismatch");
static_assert(offsetof(CGEICDIHIJN, IGHAHBNLIJA) == 0x50, "CGEICDIHIJN.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(CGEICDIHIJN, OGIMPEPMDIL) == 0x58, "CGEICDIHIJN.OGIMPEPMDIL offset mismatch");
UNITYSDK_DIAG_POP
