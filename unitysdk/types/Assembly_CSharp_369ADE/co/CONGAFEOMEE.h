#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CONGAFEOMEE_CTOR_OFFSET UNITYSDK_OFFSET(0xF2EF0D0)
#define CONGAFEOMEE_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xF2EEDE0)
#define CONGAFEOMEE_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0xF2EEE80)
#define CONGAFEOMEE_MNPFDFDBMNG_OFFSET UNITYSDK_OFFSET(0xF2EEF80)
#define CONGAFEOMEE_BKIMNDILPHI_OFFSET UNITYSDK_OFFSET(0xF2EF040)

namespace offsets {
struct CONGAFEOMEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66514u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOIBDAGLICO = 0x10u;
    static constexpr ::std::size_t kField_MPNGLIJBEEL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2EF0D0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xF2EEDE0u;
    static constexpr int kSlot_KHGIKBFDLFB = 4;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0xF2EEE80u;
    static constexpr int kSlot_BKJGMFOKKKN = 5;
    static constexpr ::std::uintptr_t kRva_MNPFDFDBMNG = 0xF2EEF80u;
    static constexpr int kSlot_MNPFDFDBMNG = 6;
    static constexpr ::std::uintptr_t kRva_BKIMNDILPHI = 0xF2EF040u;
    static constexpr int kSlot_BKIMNDILPHI = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CONGAFEOMEE_TypeDefinitionIndex = 66514u;
#pragma pack(push, 1)
class CONGAFEOMEE : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* HOIBDAGLICO; // 0x10
    ::System::UInt32 MPNGLIJBEEL; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2EF0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONGAFEOMEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONGAFEOMEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xF2EEDE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONGAFEOMEE_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONGAFEOMEE_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BKJGMFOKKKN = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0xF2EEE80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    ::System::UInt32 BKJGMFOKKKN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONGAFEOMEE_BKJGMFOKKKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONGAFEOMEE_BKJGMFOKKKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_BKJGMFOKKKN(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_MNPFDFDBMNG = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_MNPFDFDBMNG { static constexpr ::std::uintptr_t rva = 0xF2EEF80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MNPFDFDBMNG"; using Fn = Fn_MNPFDFDBMNG; };
    ::System::Boolean MNPFDFDBMNG(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONGAFEOMEE_MNPFDFDBMNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONGAFEOMEE_MNPFDFDBMNG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MNPFDFDBMNG(::System::UInt32 a1, ::System::UInt32* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_BKIMNDILPHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKIMNDILPHI { static constexpr ::std::uintptr_t rva = 0xF2EF040u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BKIMNDILPHI"; using Fn = Fn_BKIMNDILPHI; };
    ::System::Void BKIMNDILPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONGAFEOMEE_BKIMNDILPHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONGAFEOMEE_BKIMNDILPHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BKIMNDILPHI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CONGAFEOMEE) == 0x20, "CONGAFEOMEE size mismatch");
static_assert(offsetof(CONGAFEOMEE, HOIBDAGLICO) == 0x10, "CONGAFEOMEE.HOIBDAGLICO offset mismatch");
static_assert(offsetof(CONGAFEOMEE, MPNGLIJBEEL) == 0x18, "CONGAFEOMEE.MPNGLIJBEEL offset mismatch");
UNITYSDK_DIAG_POP
