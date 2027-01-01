#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKIBHNGFOLI_CTOR_OFFSET UNITYSDK_OFFSET(0xCFCE200)
#define OKIBHNGFOLI_DJEOAAEGLDL_OFFSET UNITYSDK_OFFSET(0xCFCE210)
#define OKIBHNGFOLI_GLHOMJKLKCB_OFFSET UNITYSDK_OFFSET(0xCFCE2F0)
#define OKIBHNGFOLI_DIAHEFHBIEH_OFFSET UNITYSDK_OFFSET(0xCFCE700)
#define OKIBHNGFOLI_LNKCBEDBABA_OFFSET UNITYSDK_OFFSET(0xCFCEA30)
#define OKIBHNGFOLI_MGJHLJEFMNI_OFFSET UNITYSDK_OFFSET(0xCFCEB10)
#define OKIBHNGFOLI_TRYREGISTERACTIVITYCLOSEMESSAGE_B_3_0_OFFSET UNITYSDK_OFFSET(0xCFCEB80)

namespace offsets {
struct OKIBHNGFOLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87654u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NAKELPEMAMH = 0x10u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x18u;
    static constexpr ::std::size_t kField_FEFDBMKGABN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFCE200u;
    static constexpr ::std::uintptr_t kRva_DJEOAAEGLDL = 0xCFCE210u;
    static constexpr ::std::uintptr_t kRva_GLHOMJKLKCB = 0xCFCE2F0u;
    static constexpr ::std::uintptr_t kRva_DIAHEFHBIEH = 0xCFCE700u;
    static constexpr ::std::uintptr_t kRva_LNKCBEDBABA = 0xCFCEA30u;
    static constexpr ::std::uintptr_t kRva_MGJHLJEFMNI = 0xCFCEB10u;
    static constexpr ::std::uintptr_t kRva_m_TryRegisterActivityCloseMessage_b_u_3_0 = 0xCFCEB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKIBHNGFOLI_TypeDefinitionIndex = 87654u;
#pragma pack(push, 1)
class OKIBHNGFOLI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::OKIBHNGFOLI__u_u_c_u_DisplayClass2_0;
    ::RPG::Client::ScheduleTask* NAKELPEMAMH; // 0x10
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x18
    ::System::Boolean FEFDBMKGABN; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFCE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKIBHNGFOLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKIBHNGFOLI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DJEOAAEGLDL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DJEOAAEGLDL { static constexpr ::std::uintptr_t rva = 0xCFCE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJEOAAEGLDL"; using Fn = Fn_DJEOAAEGLDL; };
    ::System::Boolean DJEOAAEGLDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKIBHNGFOLI_DJEOAAEGLDL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKIBHNGFOLI_DJEOAAEGLDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLHOMJKLKCB = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_GLHOMJKLKCB { static constexpr ::std::uintptr_t rva = 0xCFCE2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLHOMJKLKCB"; using Fn = Fn_GLHOMJKLKCB; };
    ::System::Void GLHOMJKLKCB(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKIBHNGFOLI_GLHOMJKLKCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKIBHNGFOLI_GLHOMJKLKCB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIAHEFHBIEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIAHEFHBIEH { static constexpr ::std::uintptr_t rva = 0xCFCE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIAHEFHBIEH"; using Fn = Fn_DIAHEFHBIEH; };
    ::System::Void DIAHEFHBIEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKIBHNGFOLI_DIAHEFHBIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKIBHNGFOLI_DIAHEFHBIEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNKCBEDBABA = ::RPG::Client::ScheduleData* (*)(void*, ::CPKHHHPKFBN*, const ::MethodInfo*);
    struct Hook_LNKCBEDBABA { static constexpr ::std::uintptr_t rva = 0xCFCEA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNKCBEDBABA"; using Fn = Fn_LNKCBEDBABA; };
    ::RPG::Client::ScheduleData* LNKCBEDBABA(::CPKHHHPKFBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKIBHNGFOLI_LNKCBEDBABA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, ::CPKHHHPKFBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKIBHNGFOLI_LNKCBEDBABA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGJHLJEFMNI = ::System::Boolean (*)(void*, ::CPKHHHPKFBN*, const ::MethodInfo*);
    struct Hook_MGJHLJEFMNI { static constexpr ::std::uintptr_t rva = 0xCFCEB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGJHLJEFMNI"; using Fn = Fn_MGJHLJEFMNI; };
    ::System::Boolean MGJHLJEFMNI(::CPKHHHPKFBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKIBHNGFOLI_MGJHLJEFMNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CPKHHHPKFBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKIBHNGFOLI_MGJHLJEFMNI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryRegisterActivityCloseMessage_b_u_3_0 = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_TryRegisterActivityCloseMessage_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xCFCEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryRegisterActivityCloseMessage>b__3_0"; using Fn = Fn_m_TryRegisterActivityCloseMessage_b_u_3_0; };
    ::System::Void m_TryRegisterActivityCloseMessage_b_u_3_0(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKIBHNGFOLI_TRYREGISTERACTIVITYCLOSEMESSAGE_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKIBHNGFOLI_TRYREGISTERACTIVITYCLOSEMESSAGE_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKIBHNGFOLI) == 0x28, "OKIBHNGFOLI size mismatch");
static_assert(offsetof(OKIBHNGFOLI, NAKELPEMAMH) == 0x10, "OKIBHNGFOLI.NAKELPEMAMH offset mismatch");
static_assert(offsetof(OKIBHNGFOLI, GJALMBBNNOF) == 0x18, "OKIBHNGFOLI.GJALMBBNNOF offset mismatch");
static_assert(offsetof(OKIBHNGFOLI, FEFDBMKGABN) == 0x20, "OKIBHNGFOLI.FEFDBMKGABN offset mismatch");
UNITYSDK_DIAG_POP
