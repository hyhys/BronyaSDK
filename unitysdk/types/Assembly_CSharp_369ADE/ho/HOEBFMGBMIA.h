#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOEBFMGBMIA_CTOR_OFFSET UNITYSDK_OFFSET(0x17893B60)
#define HOEBFMGBMIA_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x17893B70)
#define HOEBFMGBMIA_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17893BB0)
#define HOEBFMGBMIA_KOPLNANGIHD_OFFSET UNITYSDK_OFFSET(0x178945B0)
#define HOEBFMGBMIA_PACMALCADFN_OFFSET UNITYSDK_OFFSET(0x17894690)
#define HOEBFMGBMIA_POPNLNOJCJL_OFFSET UNITYSDK_OFFSET(0x17894920)
#define HOEBFMGBMIA_EPJDKAHOLLJ_OFFSET UNITYSDK_OFFSET(0x17894A00)
#define HOEBFMGBMIA_ACFFLBFJEBH_OFFSET UNITYSDK_OFFSET(0x17894AE0)
#define HOEBFMGBMIA_NJLBBLOJEMO_OFFSET UNITYSDK_OFFSET(0x17894BC0)
#define HOEBFMGBMIA_NELEKBECPMB_OFFSET UNITYSDK_OFFSET(0x17894CA0)
#define HOEBFMGBMIA_IPFDCNMJAJG_OFFSET UNITYSDK_OFFSET(0x17894D80)
#define HOEBFMGBMIA_NCHBBLFEFNL_OFFSET UNITYSDK_OFFSET(0x17894E60)
#define HOEBFMGBMIA_NGEIEBPEDGN_OFFSET UNITYSDK_OFFSET(0x17894F30)

namespace offsets {
struct HOEBFMGBMIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79509u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17893B60u;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x17893B70u;
    static constexpr int kSlot_TearDown = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17893BB0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_KOPLNANGIHD = 0x178945B0u;
    static constexpr ::std::uintptr_t kRva_PACMALCADFN = 0x17894690u;
    static constexpr ::std::uintptr_t kRva_POPNLNOJCJL = 0x17894920u;
    static constexpr ::std::uintptr_t kRva_EPJDKAHOLLJ = 0x17894A00u;
    static constexpr ::std::uintptr_t kRva_ACFFLBFJEBH = 0x17894AE0u;
    static constexpr ::std::uintptr_t kRva_NJLBBLOJEMO = 0x17894BC0u;
    static constexpr ::std::uintptr_t kRva_NELEKBECPMB = 0x17894CA0u;
    static constexpr ::std::uintptr_t kRva_IPFDCNMJAJG = 0x17894D80u;
    static constexpr ::std::uintptr_t kRva_NCHBBLFEFNL = 0x17894E60u;
    static constexpr ::std::uintptr_t kRva_NGEIEBPEDGN = 0x17894F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOEBFMGBMIA_TypeDefinitionIndex = 79509u;
#pragma pack(push, 1)
class HOEBFMGBMIA : public ::Il2CppObject {
public:
    ::KPDKCEAFBHI* PDENFEFCAGN; // 0x10
    ::JIJBCGDANLJ* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17893B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JIJBCGDANLJ* a1, ::KPDKCEAFBHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOEBFMGBMIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIJBCGDANLJ*, ::KPDKCEAFBHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOEBFMGBMIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x17893B70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOEBFMGBMIA_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOEBFMGBMIA_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17893BB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOEBFMGBMIA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOEBFMGBMIA_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KOPLNANGIHD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOPLNANGIHD { static constexpr ::std::uintptr_t rva = 0x178945B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOPLNANGIHD"; using Fn = Fn_KOPLNANGIHD; };
    ::System::Void KOPLNANGIHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOEBFMGBMIA_KOPLNANGIHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOEBFMGBMIA_KOPLNANGIHD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PACMALCADFN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PACMALCADFN { static constexpr ::std::uintptr_t rva = 0x17894690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PACMALCADFN"; using Fn = Fn_PACMALCADFN; };
    ::System::Void PACMALCADFN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOEBFMGBMIA_PACMALCADFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOEBFMGBMIA_PACMALCADFN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POPNLNOJCJL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POPNLNOJCJL { static constexpr ::std::uintptr_t rva = 0x17894920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPNLNOJCJL"; using Fn = Fn_POPNLNOJCJL; };
    ::System::Void POPNLNOJCJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOEBFMGBMIA_POPNLNOJCJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOEBFMGBMIA_POPNLNOJCJL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPJDKAHOLLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPJDKAHOLLJ { static constexpr ::std::uintptr_t rva = 0x17894A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPJDKAHOLLJ"; using Fn = Fn_EPJDKAHOLLJ; };
    ::System::Void EPJDKAHOLLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOEBFMGBMIA_EPJDKAHOLLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOEBFMGBMIA_EPJDKAHOLLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACFFLBFJEBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACFFLBFJEBH { static constexpr ::std::uintptr_t rva = 0x17894AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACFFLBFJEBH"; using Fn = Fn_ACFFLBFJEBH; };
    ::System::Void ACFFLBFJEBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOEBFMGBMIA_ACFFLBFJEBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOEBFMGBMIA_ACFFLBFJEBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NJLBBLOJEMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NJLBBLOJEMO { static constexpr ::std::uintptr_t rva = 0x17894BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJLBBLOJEMO"; using Fn = Fn_NJLBBLOJEMO; };
    ::System::Void NJLBBLOJEMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOEBFMGBMIA_NJLBBLOJEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOEBFMGBMIA_NJLBBLOJEMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NELEKBECPMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NELEKBECPMB { static constexpr ::std::uintptr_t rva = 0x17894CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NELEKBECPMB"; using Fn = Fn_NELEKBECPMB; };
    ::System::Void NELEKBECPMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOEBFMGBMIA_NELEKBECPMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOEBFMGBMIA_NELEKBECPMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPFDCNMJAJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPFDCNMJAJG { static constexpr ::std::uintptr_t rva = 0x17894D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPFDCNMJAJG"; using Fn = Fn_IPFDCNMJAJG; };
    ::System::Void IPFDCNMJAJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOEBFMGBMIA_IPFDCNMJAJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOEBFMGBMIA_IPFDCNMJAJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCHBBLFEFNL = ::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::System::String*, const ::MethodInfo*);
    struct Hook_NCHBBLFEFNL { static constexpr ::std::uintptr_t rva = 0x17894E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCHBBLFEFNL"; using Fn = Fn_NCHBBLFEFNL; };
    ::System::Boolean NCHBBLFEFNL(::GHMGGIHEHJE* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOEBFMGBMIA_NCHBBLFEFNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHMGGIHEHJE*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOEBFMGBMIA_NCHBBLFEFNL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NGEIEBPEDGN = ::System::String* (*)(::GHMGGIHEHJE*, const ::MethodInfo*);
    struct Hook_NGEIEBPEDGN { static constexpr ::std::uintptr_t rva = 0x17894F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGEIEBPEDGN"; using Fn = Fn_NGEIEBPEDGN; };
    static ::System::String* NGEIEBPEDGN(::GHMGGIHEHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOEBFMGBMIA_NGEIEBPEDGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::GHMGGIHEHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOEBFMGBMIA_NGEIEBPEDGN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOEBFMGBMIA) == 0x20, "HOEBFMGBMIA size mismatch");
static_assert(offsetof(HOEBFMGBMIA, PDENFEFCAGN) == 0x10, "HOEBFMGBMIA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(HOEBFMGBMIA, EEFMDEHLLFI) == 0x18, "HOEBFMGBMIA.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
