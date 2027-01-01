#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AALFFOGEHMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBA79DA0)
#define AALFFOGEHMJ_START_OFFSET UNITYSDK_OFFSET(0xBA79E50)
#define AALFFOGEHMJ_STOP_OFFSET UNITYSDK_OFFSET(0xBA79EE0)
#define AALFFOGEHMJ_HGEELINLLLL_OFFSET UNITYSDK_OFFSET(0xBA79F40)
#define AALFFOGEHMJ_ONCARDUNLOCKSYNC_B_3_0_OFFSET UNITYSDK_OFFSET(0xBA7A370)
#define AALFFOGEHMJ_ONCARDUNLOCKSYNC_B_3_1_OFFSET UNITYSDK_OFFSET(0xBA7A3C0)

namespace offsets {
struct AALFFOGEHMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85784u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNLOJEIEFKC = 0x10u;
    static constexpr ::std::size_t kField_FKMPGPCHLNL = 0x18u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA79DA0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xBA79E50u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_Stop = 0xBA79EE0u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_HGEELINLLLL = 0xBA79F40u;
    static constexpr ::std::uintptr_t kRva_u_u_OnCardUnlockSync_b_u_3_0 = 0xBA7A370u;
    static constexpr ::std::uintptr_t kRva_u_u_OnCardUnlockSync_b_u_3_1 = 0xBA7A3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AALFFOGEHMJ_TypeDefinitionIndex = 85784u;
#pragma pack(push, 1)
class AALFFOGEHMJ : public ::Il2CppObject {
public:
    using u_u_c = ::AALFFOGEHMJ__u_u_c;
    ::KKHBPFEMLKM* HNLOJEIEFKC; // 0x10
    ::IBLLIBEANPO* FKMPGPCHLNL; // 0x18
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KKHBPFEMLKM*, ::IBLLIBEANPO*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA79DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KKHBPFEMLKM* a1, ::IBLLIBEANPO* a2, ::OBJANKHLNGO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALFFOGEHMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKHBPFEMLKM*, ::IBLLIBEANPO*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALFFOGEHMJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xBA79E50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALFFOGEHMJ_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALFFOGEHMJ_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xBA79EE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALFFOGEHMJ_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALFFOGEHMJ_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HGEELINLLLL = ::System::Void (*)(void*, ::NMLOHFBGMAI*, const ::MethodInfo*);
    struct Hook_HGEELINLLLL { static constexpr ::std::uintptr_t rva = 0xBA79F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGEELINLLLL"; using Fn = Fn_HGEELINLLLL; };
    ::System::Void HGEELINLLLL(::NMLOHFBGMAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALFFOGEHMJ_HGEELINLLLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMLOHFBGMAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALFFOGEHMJ_HGEELINLLLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnCardUnlockSync_b_u_3_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_OnCardUnlockSync_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xBA7A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnCardUnlockSync>b__3_0"; using Fn = Fn_u_u_OnCardUnlockSync_b_u_3_0; };
    ::System::Boolean u_u_OnCardUnlockSync_b_u_3_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALFFOGEHMJ_ONCARDUNLOCKSYNC_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALFFOGEHMJ_ONCARDUNLOCKSYNC_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnCardUnlockSync_b_u_3_1 = ::HKAJMEMCBLC* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_OnCardUnlockSync_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xBA7A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnCardUnlockSync>b__3_1"; using Fn = Fn_u_u_OnCardUnlockSync_b_u_3_1; };
    ::HKAJMEMCBLC* u_u_OnCardUnlockSync_b_u_3_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AALFFOGEHMJ_ONCARDUNLOCKSYNC_B_3_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKAJMEMCBLC* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AALFFOGEHMJ_ONCARDUNLOCKSYNC_B_3_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AALFFOGEHMJ) == 0x28, "AALFFOGEHMJ size mismatch");
static_assert(offsetof(AALFFOGEHMJ, HNLOJEIEFKC) == 0x10, "AALFFOGEHMJ.HNLOJEIEFKC offset mismatch");
static_assert(offsetof(AALFFOGEHMJ, FKMPGPCHLNL) == 0x18, "AALFFOGEHMJ.FKMPGPCHLNL offset mismatch");
static_assert(offsetof(AALFFOGEHMJ, GJALMBBNNOF) == 0x20, "AALFFOGEHMJ.GJALMBBNNOF offset mismatch");
UNITYSDK_DIAG_POP
