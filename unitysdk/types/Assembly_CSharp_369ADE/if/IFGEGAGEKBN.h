#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IFGEGAGEKBN_CTOR_OFFSET UNITYSDK_OFFSET(0x17A0F3E0)
#define IFGEGAGEKBN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17A0F580)
#define IFGEGAGEKBN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17A0F760)
#define IFGEGAGEKBN_NHNJMEMPOJN_OFFSET UNITYSDK_OFFSET(0x17A0F990)
#define IFGEGAGEKBN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17A0F9E0)
#define IFGEGAGEKBN_TICK_OFFSET UNITYSDK_OFFSET(0x17A0FA30)
#define IFGEGAGEKBN_PDFBFNFBMLF_OFFSET UNITYSDK_OFFSET(0x17A0F470)
#define IFGEGAGEKBN_KAKIAHJFAKA_OFFSET UNITYSDK_OFFSET(0x17A0F660)
#define IFGEGAGEKBN_KIGKKADGFCC_OFFSET UNITYSDK_OFFSET(0x17A0FB00)

namespace offsets {
struct IFGEGAGEKBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60627u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_FKKMNKMENBJ = 0x30u;
    static constexpr ::std::size_t kField_HCEDHPFKPAH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A0F3E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17A0F580u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17A0F760u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NHNJMEMPOJN = 0x17A0F990u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17A0F9E0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17A0FA30u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PDFBFNFBMLF = 0x17A0F470u;
    static constexpr ::std::uintptr_t kRva_KAKIAHJFAKA = 0x17A0F660u;
    static constexpr ::std::uintptr_t kRva_KIGKKADGFCC = 0x17A0FB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFGEGAGEKBN_TypeDefinitionIndex = 60627u;
#pragma pack(push, 1)
class IFGEGAGEKBN : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x20
    ::RPG::GameCore::OnMuseumPerformanceBegin* OFKGLJOAMLD; // 0x28
    ::KFELGAIGHAP* FKKMNKMENBJ; // 0x30
    ::System::Boolean HCEDHPFKPAH; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OnMuseumPerformanceBegin*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A0F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::OnMuseumPerformanceBegin* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFGEGAGEKBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OnMuseumPerformanceBegin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFGEGAGEKBN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17A0F580u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFGEGAGEKBN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFGEGAGEKBN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17A0F760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFGEGAGEKBN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFGEGAGEKBN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NHNJMEMPOJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHNJMEMPOJN { static constexpr ::std::uintptr_t rva = 0x17A0F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHNJMEMPOJN"; using Fn = Fn_NHNJMEMPOJN; };
    ::System::Void NHNJMEMPOJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFGEGAGEKBN_NHNJMEMPOJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFGEGAGEKBN_NHNJMEMPOJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17A0F9E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFGEGAGEKBN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFGEGAGEKBN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17A0FA30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFGEGAGEKBN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFGEGAGEKBN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PDFBFNFBMLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDFBFNFBMLF { static constexpr ::std::uintptr_t rva = 0x17A0F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDFBFNFBMLF"; using Fn = Fn_PDFBFNFBMLF; };
    ::System::Void PDFBFNFBMLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFGEGAGEKBN_PDFBFNFBMLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFGEGAGEKBN_PDFBFNFBMLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAKIAHJFAKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAKIAHJFAKA { static constexpr ::std::uintptr_t rva = 0x17A0F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAKIAHJFAKA"; using Fn = Fn_KAKIAHJFAKA; };
    ::System::Void KAKIAHJFAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFGEGAGEKBN_KAKIAHJFAKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFGEGAGEKBN_KAKIAHJFAKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGKKADGFCC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_KIGKKADGFCC { static constexpr ::std::uintptr_t rva = 0x17A0FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGKKADGFCC"; using Fn = Fn_KIGKKADGFCC; };
    ::System::Void KIGKKADGFCC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFGEGAGEKBN_KIGKKADGFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFGEGAGEKBN_KIGKKADGFCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFGEGAGEKBN) == 0x40, "IFGEGAGEKBN size mismatch");
static_assert(offsetof(IFGEGAGEKBN, DDDNLILNMKA) == 0x18, "IFGEGAGEKBN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IFGEGAGEKBN, OGOFNHAGOPO) == 0x20, "IFGEGAGEKBN.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(IFGEGAGEKBN, OFKGLJOAMLD) == 0x28, "IFGEGAGEKBN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(IFGEGAGEKBN, FKKMNKMENBJ) == 0x30, "IFGEGAGEKBN.FKKMNKMENBJ offset mismatch");
static_assert(offsetof(IFGEGAGEKBN, HCEDHPFKPAH) == 0x38, "IFGEGAGEKBN.HCEDHPFKPAH offset mismatch");
UNITYSDK_DIAG_POP
