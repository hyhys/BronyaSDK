#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NIJALNBMDMK_CTOR_OFFSET UNITYSDK_OFFSET(0xCC7CB60)
#define NIJALNBMDMK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC7CC50)
#define NIJALNBMDMK_TICK_OFFSET UNITYSDK_OFFSET(0xCC7CE40)
#define NIJALNBMDMK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCC7D000)
#define NIJALNBMDMK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCC7D0B0)
#define NIJALNBMDMK_DIGNGPBHBEB_OFFSET UNITYSDK_OFFSET(0xCC7D1C0)
#define NIJALNBMDMK_OOJIFECGAGE_OFFSET UNITYSDK_OFFSET(0xCC7CF20)

namespace offsets {
struct NIJALNBMDMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55775u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPJPJBLFDGA = 0x18u;
    static constexpr ::std::size_t kField_LNMOCNDILJN = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_CHOOMNGLJHI = 0x38u;
    static constexpr ::std::size_t kField_MFGHMLJJNIG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC7CB60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCC7CC50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCC7CE40u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCC7D000u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCC7D0B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_DIGNGPBHBEB = 0xCC7D1C0u;
    static constexpr ::std::uintptr_t kRva_OOJIFECGAGE = 0xCC7CF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NIJALNBMDMK_TypeDefinitionIndex = 55775u;
#pragma pack(push, 1)
class NIJALNBMDMK : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* HPJPJBLFDGA; // 0x18
    ::KFELGAIGHAP* LNMOCNDILJN; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::GameCore::WaitPhotoGraphResult* OFKGLJOAMLD; // 0x30
    ::KFELGAIGHAP* CHOOMNGLJHI; // 0x38
    ::System::Boolean MFGHMLJJNIG; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPhotoGraphResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC7CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitPhotoGraphResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJALNBMDMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPhotoGraphResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJALNBMDMK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCC7CC50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJALNBMDMK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJALNBMDMK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCC7CE40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJALNBMDMK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJALNBMDMK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCC7D000u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJALNBMDMK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJALNBMDMK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCC7D0B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJALNBMDMK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJALNBMDMK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DIGNGPBHBEB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DIGNGPBHBEB { static constexpr ::std::uintptr_t rva = 0xCC7D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIGNGPBHBEB"; using Fn = Fn_DIGNGPBHBEB; };
    ::System::Void DIGNGPBHBEB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJALNBMDMK_DIGNGPBHBEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJALNBMDMK_DIGNGPBHBEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOJIFECGAGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOJIFECGAGE { static constexpr ::std::uintptr_t rva = 0xCC7CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOJIFECGAGE"; using Fn = Fn_OOJIFECGAGE; };
    ::System::Void OOJIFECGAGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NIJALNBMDMK_OOJIFECGAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NIJALNBMDMK_OOJIFECGAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NIJALNBMDMK) == 0x48, "NIJALNBMDMK size mismatch");
static_assert(offsetof(NIJALNBMDMK, HPJPJBLFDGA) == 0x18, "NIJALNBMDMK.HPJPJBLFDGA offset mismatch");
static_assert(offsetof(NIJALNBMDMK, LNMOCNDILJN) == 0x20, "NIJALNBMDMK.LNMOCNDILJN offset mismatch");
static_assert(offsetof(NIJALNBMDMK, DDDNLILNMKA) == 0x28, "NIJALNBMDMK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NIJALNBMDMK, OFKGLJOAMLD) == 0x30, "NIJALNBMDMK.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NIJALNBMDMK, CHOOMNGLJHI) == 0x38, "NIJALNBMDMK.CHOOMNGLJHI offset mismatch");
static_assert(offsetof(NIJALNBMDMK, MFGHMLJJNIG) == 0x40, "NIJALNBMDMK.MFGHMLJJNIG offset mismatch");
UNITYSDK_DIAG_POP
