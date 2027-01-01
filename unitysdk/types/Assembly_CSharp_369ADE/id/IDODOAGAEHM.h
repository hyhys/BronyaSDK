#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IDODOAGAEHM_CTOR_OFFSET UNITYSDK_OFFSET(0x179D2840)
#define IDODOAGAEHM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179D2940)
#define IDODOAGAEHM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x179D2AB0)
#define IDODOAGAEHM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x179D2D10)
#define IDODOAGAEHM_TICK_OFFSET UNITYSDK_OFFSET(0x179D3060)
#define IDODOAGAEHM_NFNECIHEOAF_OFFSET UNITYSDK_OFFSET(0x179D3100)
#define IDODOAGAEHM_OAGGNEPCCGE_OFFSET UNITYSDK_OFFSET(0x179D2FE0)
#define IDODOAGAEHM_NIBCKCMKMMI_OFFSET UNITYSDK_OFFSET(0x179D31A0)
#define IDODOAGAEHM_ABKMPGNDAHO_OFFSET UNITYSDK_OFFSET(0x179D3270)

namespace offsets {
struct IDODOAGAEHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55116u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_MPLMGDDNFLM = 0x20u;
    static constexpr ::std::size_t kField_DOGACPGEDDH = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_IDOBBOEHGLO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179D2840u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179D2940u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x179D2AB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x179D2D10u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x179D3060u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_NFNECIHEOAF = 0x179D3100u;
    static constexpr ::std::uintptr_t kRva_OAGGNEPCCGE = 0x179D2FE0u;
    static constexpr ::std::uintptr_t kRva_NIBCKCMKMMI = 0x179D31A0u;
    static constexpr ::std::uintptr_t kRva_ABKMPGNDAHO = 0x179D3270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDODOAGAEHM_TypeDefinitionIndex = 55116u;
#pragma pack(push, 1)
class IDODOAGAEHM : public ::GELIALJDFBL {
public:
    ::PLDMCDGDGNF* OFKGLJOAMLD; // 0x18
    ::KFELGAIGHAP* MPLMGDDNFLM; // 0x20
    ::KFELGAIGHAP* DOGACPGEDDH; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::System::Boolean IDOBBOEHGLO; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PLDMCDGDGNF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179D2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::PLDMCDGDGNF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDODOAGAEHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PLDMCDGDGNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDODOAGAEHM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179D2940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDODOAGAEHM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDODOAGAEHM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x179D2AB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDODOAGAEHM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDODOAGAEHM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x179D2D10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDODOAGAEHM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDODOAGAEHM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x179D3060u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDODOAGAEHM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDODOAGAEHM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NFNECIHEOAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFNECIHEOAF { static constexpr ::std::uintptr_t rva = 0x179D3100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFNECIHEOAF"; using Fn = Fn_NFNECIHEOAF; };
    ::System::Void NFNECIHEOAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDODOAGAEHM_NFNECIHEOAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDODOAGAEHM_NFNECIHEOAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OAGGNEPCCGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OAGGNEPCCGE { static constexpr ::std::uintptr_t rva = 0x179D2FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAGGNEPCCGE"; using Fn = Fn_OAGGNEPCCGE; };
    ::System::Void OAGGNEPCCGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDODOAGAEHM_OAGGNEPCCGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDODOAGAEHM_OAGGNEPCCGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIBCKCMKMMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIBCKCMKMMI { static constexpr ::std::uintptr_t rva = 0x179D31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIBCKCMKMMI"; using Fn = Fn_NIBCKCMKMMI; };
    ::System::Void NIBCKCMKMMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDODOAGAEHM_NIBCKCMKMMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDODOAGAEHM_NIBCKCMKMMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKMPGNDAHO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ABKMPGNDAHO { static constexpr ::std::uintptr_t rva = 0x179D3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKMPGNDAHO"; using Fn = Fn_ABKMPGNDAHO; };
    ::System::Boolean ABKMPGNDAHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDODOAGAEHM_ABKMPGNDAHO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDODOAGAEHM_ABKMPGNDAHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDODOAGAEHM) == 0x40, "IDODOAGAEHM size mismatch");
static_assert(offsetof(IDODOAGAEHM, OFKGLJOAMLD) == 0x18, "IDODOAGAEHM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(IDODOAGAEHM, MPLMGDDNFLM) == 0x20, "IDODOAGAEHM.MPLMGDDNFLM offset mismatch");
static_assert(offsetof(IDODOAGAEHM, DOGACPGEDDH) == 0x28, "IDODOAGAEHM.DOGACPGEDDH offset mismatch");
static_assert(offsetof(IDODOAGAEHM, DDDNLILNMKA) == 0x30, "IDODOAGAEHM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IDODOAGAEHM, IDOBBOEHGLO) == 0x38, "IDODOAGAEHM.IDOBBOEHGLO offset mismatch");
UNITYSDK_DIAG_POP
