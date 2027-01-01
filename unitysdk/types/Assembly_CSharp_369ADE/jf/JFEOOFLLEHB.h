#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFEOOFLLEHB_CTOR_OFFSET UNITYSDK_OFFSET(0xC076820)
#define JFEOOFLLEHB_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xC076440)
#define JFEOOFLLEHB_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xC0767B0)
#define JFEOOFLLEHB_DNBBINLIDDH_OFFSET UNITYSDK_OFFSET(0xC0765A0)

namespace offsets {
struct JFEOOFLLEHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71847u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFHILHOCPNL = 0x28u;
    static constexpr ::std::size_t kField_PPCOLLOBFHH = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC076820u;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0xC076440u;
    static constexpr int kSlot_GGNBOEIMEPM = 7;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xC0767B0u;
    static constexpr int kSlot_LJOLGCNKIEH = 9;
    static constexpr ::std::uintptr_t kRva_DNBBINLIDDH = 0xC0765A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFEOOFLLEHB_TypeDefinitionIndex = 71847u;
#pragma pack(push, 1)
class JFEOOFLLEHB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Int32 HFHILHOCPNL; // 0x28
    ::System::Boolean PPCOLLOBFHH; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC076820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFEOOFLLEHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFEOOFLLEHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0xC076440u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFEOOFLLEHB_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFEOOFLLEHB_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xC0767B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFEOOFLLEHB_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFEOOFLLEHB_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DNBBINLIDDH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DNBBINLIDDH { static constexpr ::std::uintptr_t rva = 0xC0765A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNBBINLIDDH"; using Fn = Fn_DNBBINLIDDH; };
    ::System::Boolean DNBBINLIDDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFEOOFLLEHB_DNBBINLIDDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFEOOFLLEHB_DNBBINLIDDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFEOOFLLEHB) == 0x30, "JFEOOFLLEHB size mismatch");
static_assert(offsetof(JFEOOFLLEHB, HFHILHOCPNL) == 0x28, "JFEOOFLLEHB.HFHILHOCPNL offset mismatch");
static_assert(offsetof(JFEOOFLLEHB, PPCOLLOBFHH) == 0x2C, "JFEOOFLLEHB.PPCOLLOBFHH offset mismatch");
UNITYSDK_DIAG_POP
