#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMBIIOPMEFG_CTOR_OFFSET UNITYSDK_OFFSET(0x16F3E520)
#define EMBIIOPMEFG_EXECUTE_OFFSET UNITYSDK_OFFSET(0x16F3ECA0)
#define EMBIIOPMEFG_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x16F3F7C0)
#define EMBIIOPMEFG_GDGLHDBAEED_OFFSET UNITYSDK_OFFSET(0x16F3FA00)
#define EMBIIOPMEFG_KECNEEEBODC_OFFSET UNITYSDK_OFFSET(0x16F3F8F0)
#define EMBIIOPMEFG_PPCFOMLMHBM_OFFSET UNITYSDK_OFFSET(0x16F3F3E0)
#define EMBIIOPMEFG_AAJNAFJEDHB_OFFSET UNITYSDK_OFFSET(0x16F3FA50)
#define EMBIIOPMEFG_HHALDJAJJJB_OFFSET UNITYSDK_OFFSET(0x16F3EF20)
#define EMBIIOPMEFG_DCABECMIBHL_OFFSET UNITYSDK_OFFSET(0x16F3F260)
#define EMBIIOPMEFG_BALJKCPPLNL_OFFSET UNITYSDK_OFFSET(0x16F3F340)

namespace offsets {
struct EMBIIOPMEFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81567u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKFMEABAKAC = 0x10u;
    static constexpr ::std::size_t kField_GJAPGJBIDKC = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_AFGMKOGHIEJ = 0x28u;
    static constexpr ::std::size_t kField_HPCHHOLEGHC = 0x30u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F3E520u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x16F3ECA0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x16F3F7C0u;
    static constexpr int kSlot_TearDown = 5;
    static constexpr ::std::uintptr_t kRva_GDGLHDBAEED = 0x16F3FA00u;
    static constexpr int kSlot_GDGLHDBAEED = 6;
    static constexpr ::std::uintptr_t kRva_KECNEEEBODC = 0x16F3F8F0u;
    static constexpr ::std::uintptr_t kRva_PPCFOMLMHBM = 0x16F3F3E0u;
    static constexpr ::std::uintptr_t kRva_AAJNAFJEDHB = 0x16F3FA50u;
    static constexpr ::std::uintptr_t kRva_HHALDJAJJJB = 0x16F3EF20u;
    static constexpr ::std::uintptr_t kRva_DCABECMIBHL = 0x16F3F260u;
    static constexpr ::std::uintptr_t kRva_BALJKCPPLNL = 0x16F3F340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMBIIOPMEFG_TypeDefinitionIndex = 81567u;
#pragma pack(push, 1)
class EMBIIOPMEFG : public ::Il2CppObject {
public:
    ::Il2CppObject* CKFMEABAKAC; // 0x10
    ::Il2CppObject* GJAPGJBIDKC; // 0x18
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x20
    ::Il2CppObject* AFGMKOGHIEJ; // 0x28
    ::Il2CppObject* HPCHHOLEGHC; // 0x30
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F3E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJAOHLLPLGK* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBIIOPMEFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJAOHLLPLGK*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBIIOPMEFG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x16F3ECA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBIIOPMEFG_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBIIOPMEFG_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x16F3F7C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBIIOPMEFG_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBIIOPMEFG_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GDGLHDBAEED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GDGLHDBAEED { static constexpr ::std::uintptr_t rva = 0x16F3FA00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GDGLHDBAEED"; using Fn = Fn_GDGLHDBAEED; };
    ::System::Void GDGLHDBAEED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBIIOPMEFG_GDGLHDBAEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBIIOPMEFG_GDGLHDBAEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GDGLHDBAEED() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KECNEEEBODC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KECNEEEBODC { static constexpr ::std::uintptr_t rva = 0x16F3F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KECNEEEBODC"; using Fn = Fn_KECNEEEBODC; };
    ::System::Void KECNEEEBODC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBIIOPMEFG_KECNEEEBODC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBIIOPMEFG_KECNEEEBODC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPCFOMLMHBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPCFOMLMHBM { static constexpr ::std::uintptr_t rva = 0x16F3F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPCFOMLMHBM"; using Fn = Fn_PPCFOMLMHBM; };
    ::System::Void PPCFOMLMHBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBIIOPMEFG_PPCFOMLMHBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBIIOPMEFG_PPCFOMLMHBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAJNAFJEDHB = ::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_AAJNAFJEDHB { static constexpr ::std::uintptr_t rva = 0x16F3FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJNAFJEDHB"; using Fn = Fn_AAJNAFJEDHB; };
    ::System::Void AAJNAFJEDHB(::Entitas::IContext* a1, ::Entitas::IEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBIIOPMEFG_AAJNAFJEDHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBIIOPMEFG_AAJNAFJEDHB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHALDJAJJJB = ::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_HHALDJAJJJB { static constexpr ::std::uintptr_t rva = 0x16F3EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHALDJAJJJB"; using Fn = Fn_HHALDJAJJJB; };
    ::System::Void HHALDJAJJJB(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBIIOPMEFG_HHALDJAJJJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBIIOPMEFG_HHALDJAJJJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCABECMIBHL = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DCABECMIBHL { static constexpr ::std::uintptr_t rva = 0x16F3F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCABECMIBHL"; using Fn = Fn_DCABECMIBHL; };
    ::System::Void DCABECMIBHL(::LPHINGPIEAJ* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBIIOPMEFG_DCABECMIBHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBIIOPMEFG_DCABECMIBHL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BALJKCPPLNL = ::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BALJKCPPLNL { static constexpr ::std::uintptr_t rva = 0x16F3F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BALJKCPPLNL"; using Fn = Fn_BALJKCPPLNL; };
    ::System::Void BALJKCPPLNL(::LPHINGPIEAJ* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMBIIOPMEFG_BALJKCPPLNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMBIIOPMEFG_BALJKCPPLNL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMBIIOPMEFG) == 0x40, "EMBIIOPMEFG size mismatch");
static_assert(offsetof(EMBIIOPMEFG, CKFMEABAKAC) == 0x10, "EMBIIOPMEFG.CKFMEABAKAC offset mismatch");
static_assert(offsetof(EMBIIOPMEFG, GJAPGJBIDKC) == 0x18, "EMBIIOPMEFG.GJAPGJBIDKC offset mismatch");
static_assert(offsetof(EMBIIOPMEFG, EEFMDEHLLFI) == 0x20, "EMBIIOPMEFG.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(EMBIIOPMEFG, AFGMKOGHIEJ) == 0x28, "EMBIIOPMEFG.AFGMKOGHIEJ offset mismatch");
static_assert(offsetof(EMBIIOPMEFG, HPCHHOLEGHC) == 0x30, "EMBIIOPMEFG.HPCHHOLEGHC offset mismatch");
static_assert(offsetof(EMBIIOPMEFG, PDENFEFCAGN) == 0x38, "EMBIIOPMEFG.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
