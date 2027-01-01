#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DCJEPDBDKAG_CTOR_OFFSET UNITYSDK_OFFSET(0xF86A180)
#define DCJEPDBDKAG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF86A190)
#define DCJEPDBDKAG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xF86A500)
#define DCJEPDBDKAG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF86A670)
#define DCJEPDBDKAG_TICK_OFFSET UNITYSDK_OFFSET(0xF86A6D0)
#define DCJEPDBDKAG_IMONOMAKBHM_OFFSET UNITYSDK_OFFSET(0xF86A340)
#define DCJEPDBDKAG_CKBKICMEDOE_OFFSET UNITYSDK_OFFSET(0xF86A730)
#define DCJEPDBDKAG_CNNBCPHPCHP_OFFSET UNITYSDK_OFFSET(0xF86A550)

namespace offsets {
struct DCJEPDBDKAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55107u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF86A180u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xF86A190u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xF86A500u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF86A670u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF86A6D0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_IMONOMAKBHM = 0xF86A340u;
    static constexpr ::std::uintptr_t kRva_CKBKICMEDOE = 0xF86A730u;
    static constexpr ::std::uintptr_t kRva_CNNBCPHPCHP = 0xF86A550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCJEPDBDKAG_TypeDefinitionIndex = 55107u;
#pragma pack(push, 1)
class DCJEPDBDKAG : public ::GELIALJDFBL {
public:
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x18
    ::PDECCEPDNDL* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PDECCEPDNDL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF86A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::PDECCEPDNDL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJEPDBDKAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PDECCEPDNDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJEPDBDKAG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xF86A190u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJEPDBDKAG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJEPDBDKAG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xF86A500u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJEPDBDKAG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJEPDBDKAG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF86A670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJEPDBDKAG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJEPDBDKAG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF86A6D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJEPDBDKAG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJEPDBDKAG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IMONOMAKBHM = ::System::Boolean (*)(void*, ::MNCOPNHONHO**, const ::MethodInfo*);
    struct Hook_IMONOMAKBHM { static constexpr ::std::uintptr_t rva = 0xF86A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMONOMAKBHM"; using Fn = Fn_IMONOMAKBHM; };
    ::System::Boolean IMONOMAKBHM(::MNCOPNHONHO** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJEPDBDKAG_IMONOMAKBHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MNCOPNHONHO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJEPDBDKAG_IMONOMAKBHM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKBKICMEDOE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CKBKICMEDOE { static constexpr ::std::uintptr_t rva = 0xF86A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKBKICMEDOE"; using Fn = Fn_CKBKICMEDOE; };
    ::System::Void CKBKICMEDOE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJEPDBDKAG_CKBKICMEDOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJEPDBDKAG_CKBKICMEDOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNNBCPHPCHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNNBCPHPCHP { static constexpr ::std::uintptr_t rva = 0xF86A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNNBCPHPCHP"; using Fn = Fn_CNNBCPHPCHP; };
    ::System::Void CNNBCPHPCHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCJEPDBDKAG_CNNBCPHPCHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCJEPDBDKAG_CNNBCPHPCHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCJEPDBDKAG) == 0x30, "DCJEPDBDKAG size mismatch");
static_assert(offsetof(DCJEPDBDKAG, PDENFEFCAGN) == 0x18, "DCJEPDBDKAG.PDENFEFCAGN offset mismatch");
static_assert(offsetof(DCJEPDBDKAG, OFKGLJOAMLD) == 0x20, "DCJEPDBDKAG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DCJEPDBDKAG, DDDNLILNMKA) == 0x28, "DCJEPDBDKAG.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
