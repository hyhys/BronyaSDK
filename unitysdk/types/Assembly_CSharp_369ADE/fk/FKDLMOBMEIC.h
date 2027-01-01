#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FKDLMOBMEIC_CTOR_OFFSET UNITYSDK_OFFSET(0x172452A0)
#define FKDLMOBMEIC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17245390)
#define FKDLMOBMEIC_TICK_OFFSET UNITYSDK_OFFSET(0x17245550)
#define FKDLMOBMEIC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x172456E0)
#define FKDLMOBMEIC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17245770)
#define FKDLMOBMEIC_DIGNGPBHBEB_OFFSET UNITYSDK_OFFSET(0x17245850)
#define FKDLMOBMEIC_OOJIFECGAGE_OFFSET UNITYSDK_OFFSET(0x17245630)

namespace offsets {
struct FKDLMOBMEIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55774u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHOOMNGLJHI = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_LNMOCNDILJN = 0x30u;
    static constexpr ::std::size_t kField_HPJPJBLFDGA = 0x38u;
    static constexpr ::std::size_t kField_MFGHMLJJNIG = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172452A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17245390u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17245550u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x172456E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17245770u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_DIGNGPBHBEB = 0x17245850u;
    static constexpr ::std::uintptr_t kRva_OOJIFECGAGE = 0x17245630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKDLMOBMEIC_TypeDefinitionIndex = 55774u;
#pragma pack(push, 1)
class FKDLMOBMEIC : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* CHOOMNGLJHI; // 0x18
    ::RPG::GameCore::WaitPhotoGraphConditionResult* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::KFELGAIGHAP* LNMOCNDILJN; // 0x30
    ::KFELGAIGHAP* HPJPJBLFDGA; // 0x38
    ::System::Boolean MFGHMLJJNIG; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPhotoGraphConditionResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172452A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitPhotoGraphConditionResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLMOBMEIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPhotoGraphConditionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLMOBMEIC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17245390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLMOBMEIC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLMOBMEIC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17245550u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLMOBMEIC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLMOBMEIC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x172456E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLMOBMEIC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLMOBMEIC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17245770u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLMOBMEIC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLMOBMEIC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DIGNGPBHBEB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DIGNGPBHBEB { static constexpr ::std::uintptr_t rva = 0x17245850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIGNGPBHBEB"; using Fn = Fn_DIGNGPBHBEB; };
    ::System::Void DIGNGPBHBEB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLMOBMEIC_DIGNGPBHBEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLMOBMEIC_DIGNGPBHBEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOJIFECGAGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOJIFECGAGE { static constexpr ::std::uintptr_t rva = 0x17245630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOJIFECGAGE"; using Fn = Fn_OOJIFECGAGE; };
    ::System::Void OOJIFECGAGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKDLMOBMEIC_OOJIFECGAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKDLMOBMEIC_OOJIFECGAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKDLMOBMEIC) == 0x48, "FKDLMOBMEIC size mismatch");
static_assert(offsetof(FKDLMOBMEIC, CHOOMNGLJHI) == 0x18, "FKDLMOBMEIC.CHOOMNGLJHI offset mismatch");
static_assert(offsetof(FKDLMOBMEIC, OFKGLJOAMLD) == 0x20, "FKDLMOBMEIC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FKDLMOBMEIC, DDDNLILNMKA) == 0x28, "FKDLMOBMEIC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(FKDLMOBMEIC, LNMOCNDILJN) == 0x30, "FKDLMOBMEIC.LNMOCNDILJN offset mismatch");
static_assert(offsetof(FKDLMOBMEIC, HPJPJBLFDGA) == 0x38, "FKDLMOBMEIC.HPJPJBLFDGA offset mismatch");
static_assert(offsetof(FKDLMOBMEIC, MFGHMLJJNIG) == 0x40, "FKDLMOBMEIC.MFGHMLJJNIG offset mismatch");
UNITYSDK_DIAG_POP
