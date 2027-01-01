#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LODEODIPGDP_CTOR_OFFSET UNITYSDK_OFFSET(0xC7C3FD0)
#define LODEODIPGDP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC7C4D30)
#define LODEODIPGDP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC7C4EE0)
#define LODEODIPGDP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7C50B0)
#define LODEODIPGDP_TICK_OFFSET UNITYSDK_OFFSET(0xC7C5300)
#define LODEODIPGDP_FEKHNFNGLNO_OFFSET UNITYSDK_OFFSET(0xC7C5360)
#define LODEODIPGDP_ECEMLHDKJNL_OFFSET UNITYSDK_OFFSET(0xC7C5BC0)

namespace offsets {
struct LODEODIPGDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55651u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCDIMILAFML = 0x18u;
    static constexpr ::std::size_t kField_HEFACODLOHE = 0x20u;
    static constexpr ::std::size_t kField_DNIBLEJCMKJ = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_DFDAKLEGFDL = 0x38u;
    static constexpr ::std::size_t kField_BBMDICGNOLP = 0x40u;
    static constexpr ::std::size_t kField_BIMKCKAPHPH = 0x48u;
    static constexpr ::std::size_t kField_BDLDADABBHC = 0x50u;
    static constexpr ::std::size_t kField_OIEJOGELMKI = 0x58u;
    static constexpr ::std::size_t kField_CLAFGBALAOO = 0x60u;
    static constexpr ::std::size_t kField_JHDCJDMNKKL = 0x68u;
    static constexpr ::std::size_t kField_LBGFLJPJFHH = 0x70u;
    static constexpr ::std::size_t kField_JFBNOHHPLAN = 0x78u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x80u;
    static constexpr ::std::size_t kField_PIBNIOEBKJI = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7C3FD0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC7C4D30u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC7C4EE0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7C50B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC7C5300u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FEKHNFNGLNO = 0xC7C5360u;
    static constexpr ::std::uintptr_t kRva_ECEMLHDKJNL = 0xC7C5BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LODEODIPGDP_TypeDefinitionIndex = 55651u;
#pragma pack(push, 1)
class LODEODIPGDP : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* NCDIMILAFML; // 0x18
    ::KFELGAIGHAP* HEFACODLOHE; // 0x20
    ::KFELGAIGHAP* DNIBLEJCMKJ; // 0x28
    ::RPG::GameCore::AddTimelineEntityEventListener* OFKGLJOAMLD; // 0x30
    ::KFELGAIGHAP* DFDAKLEGFDL; // 0x38
    ::KFELGAIGHAP* BBMDICGNOLP; // 0x40
    ::Il2CppList<::KFELGAIGHAP*>* BIMKCKAPHPH; // 0x48
    ::KFELGAIGHAP* BDLDADABBHC; // 0x50
    ::KFELGAIGHAP* OIEJOGELMKI; // 0x58
    ::Il2CppList<::KFELGAIGHAP*>* CLAFGBALAOO; // 0x60
    ::Il2CppList<::KFELGAIGHAP*>* JHDCJDMNKKL; // 0x68
    ::KFELGAIGHAP* LBGFLJPJFHH; // 0x70
    ::Il2CppList<::KFELGAIGHAP*>* JFBNOHHPLAN; // 0x78
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x80
    ::System::UInt32 PIBNIOEBKJI; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddTimelineEntityEventListener*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7C3FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AddTimelineEntityEventListener* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODEODIPGDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AddTimelineEntityEventListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODEODIPGDP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC7C4D30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODEODIPGDP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODEODIPGDP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC7C4EE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODEODIPGDP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODEODIPGDP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7C50B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODEODIPGDP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODEODIPGDP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC7C5300u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODEODIPGDP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODEODIPGDP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FEKHNFNGLNO = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FEKHNFNGLNO { static constexpr ::std::uintptr_t rva = 0xC7C5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEKHNFNGLNO"; using Fn = Fn_FEKHNFNGLNO; };
    ::System::Void FEKHNFNGLNO(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODEODIPGDP_FEKHNFNGLNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODEODIPGDP_FEKHNFNGLNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECEMLHDKJNL = ::System::Void (*)(void*, ::KFELGAIGHAP*, const ::MethodInfo*);
    struct Hook_ECEMLHDKJNL { static constexpr ::std::uintptr_t rva = 0xC7C5BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECEMLHDKJNL"; using Fn = Fn_ECEMLHDKJNL; };
    ::System::Void ECEMLHDKJNL(::KFELGAIGHAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LODEODIPGDP_ECEMLHDKJNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFELGAIGHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LODEODIPGDP_ECEMLHDKJNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LODEODIPGDP) == 0x90, "LODEODIPGDP size mismatch");
static_assert(offsetof(LODEODIPGDP, NCDIMILAFML) == 0x18, "LODEODIPGDP.NCDIMILAFML offset mismatch");
static_assert(offsetof(LODEODIPGDP, HEFACODLOHE) == 0x20, "LODEODIPGDP.HEFACODLOHE offset mismatch");
static_assert(offsetof(LODEODIPGDP, DNIBLEJCMKJ) == 0x28, "LODEODIPGDP.DNIBLEJCMKJ offset mismatch");
static_assert(offsetof(LODEODIPGDP, OFKGLJOAMLD) == 0x30, "LODEODIPGDP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(LODEODIPGDP, DFDAKLEGFDL) == 0x38, "LODEODIPGDP.DFDAKLEGFDL offset mismatch");
static_assert(offsetof(LODEODIPGDP, BBMDICGNOLP) == 0x40, "LODEODIPGDP.BBMDICGNOLP offset mismatch");
static_assert(offsetof(LODEODIPGDP, BIMKCKAPHPH) == 0x48, "LODEODIPGDP.BIMKCKAPHPH offset mismatch");
static_assert(offsetof(LODEODIPGDP, BDLDADABBHC) == 0x50, "LODEODIPGDP.BDLDADABBHC offset mismatch");
static_assert(offsetof(LODEODIPGDP, OIEJOGELMKI) == 0x58, "LODEODIPGDP.OIEJOGELMKI offset mismatch");
static_assert(offsetof(LODEODIPGDP, CLAFGBALAOO) == 0x60, "LODEODIPGDP.CLAFGBALAOO offset mismatch");
static_assert(offsetof(LODEODIPGDP, JHDCJDMNKKL) == 0x68, "LODEODIPGDP.JHDCJDMNKKL offset mismatch");
static_assert(offsetof(LODEODIPGDP, LBGFLJPJFHH) == 0x70, "LODEODIPGDP.LBGFLJPJFHH offset mismatch");
static_assert(offsetof(LODEODIPGDP, JFBNOHHPLAN) == 0x78, "LODEODIPGDP.JFBNOHHPLAN offset mismatch");
static_assert(offsetof(LODEODIPGDP, DDDNLILNMKA) == 0x80, "LODEODIPGDP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(LODEODIPGDP, PIBNIOEBKJI) == 0x88, "LODEODIPGDP.PIBNIOEBKJI offset mismatch");
UNITYSDK_DIAG_POP
