#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCFCBGKNPNL_CTOR_OFFSET UNITYSDK_OFFSET(0xD111A70)
#define PCFCBGKNPNL_IPKLHDEMGFN_OFFSET UNITYSDK_OFFSET(0xD111A80)
#define PCFCBGKNPNL_HJLFNKBFONN_OFFSET UNITYSDK_OFFSET(0xD1121A0)
#define PCFCBGKNPNL_AMMPFFKJIKH_OFFSET UNITYSDK_OFFSET(0xD1125C0)
#define PCFCBGKNPNL_CGMBPMKHHAN_OFFSET UNITYSDK_OFFSET(0xD111CC0)
#define PCFCBGKNPNL_DMCGHKFKKFO_OFFSET UNITYSDK_OFFSET(0xD111EA0)

namespace offsets {
struct PCFCBGKNPNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87143u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKLKOIJJEKJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD111A70u;
    static constexpr ::std::uintptr_t kRva_IPKLHDEMGFN = 0xD111A80u;
    static constexpr int kSlot_IPKLHDEMGFN = 4;
    static constexpr ::std::uintptr_t kRva_HJLFNKBFONN = 0xD1121A0u;
    static constexpr int kSlot_HJLFNKBFONN = 6;
    static constexpr ::std::uintptr_t kRva_AMMPFFKJIKH = 0xD1125C0u;
    static constexpr int kSlot_AMMPFFKJIKH = 5;
    static constexpr ::std::uintptr_t kRva_CGMBPMKHHAN = 0xD111CC0u;
    static constexpr ::std::uintptr_t kRva_DMCGHKFKKFO = 0xD111EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCFCBGKNPNL_TypeDefinitionIndex = 87143u;
#pragma pack(push, 1)
class PCFCBGKNPNL : public ::Il2CppObject {
public:
    using u_u_c = ::PCFCBGKNPNL__u_u_c;
    ::BDHINPLKOPK* GKLKOIJJEKJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BDHINPLKOPK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD111A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BDHINPLKOPK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFCBGKNPNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDHINPLKOPK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFCBGKNPNL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPKLHDEMGFN = ::MONJFDPKFBA* (*)(void*, ::IAKMFLMFALK*, ::LGGLMOFICJK*, const ::MethodInfo*);
    struct Hook_IPKLHDEMGFN { static constexpr ::std::uintptr_t rva = 0xD111A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IPKLHDEMGFN"; using Fn = Fn_IPKLHDEMGFN; };
    ::MONJFDPKFBA* IPKLHDEMGFN(::IAKMFLMFALK* a1, ::LGGLMOFICJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFCBGKNPNL_IPKLHDEMGFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MONJFDPKFBA* (*)(void*, ::IAKMFLMFALK*, ::LGGLMOFICJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFCBGKNPNL_IPKLHDEMGFN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::MONJFDPKFBA* CallVirtual_IPKLHDEMGFN(::IAKMFLMFALK* a1, ::LGGLMOFICJK* a2) {
        return ::unitysdk::invoke_virtual<::MONJFDPKFBA*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_HJLFNKBFONN = ::MONJFDPKFBA* (*)(void*, ::MONJFDPKFBA*, const ::MethodInfo*);
    struct Hook_HJLFNKBFONN { static constexpr ::std::uintptr_t rva = 0xD1121A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HJLFNKBFONN"; using Fn = Fn_HJLFNKBFONN; };
    ::MONJFDPKFBA* HJLFNKBFONN(::MONJFDPKFBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFCBGKNPNL_HJLFNKBFONN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MONJFDPKFBA* (*)(void*, ::MONJFDPKFBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFCBGKNPNL_HJLFNKBFONN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MONJFDPKFBA* CallVirtual_HJLFNKBFONN(::MONJFDPKFBA* a1) {
        return ::unitysdk::invoke_virtual<::MONJFDPKFBA*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AMMPFFKJIKH = ::MONJFDPKFBA* (*)(void*, ::IAKMFLMFALK*, const ::MethodInfo*);
    struct Hook_AMMPFFKJIKH { static constexpr ::std::uintptr_t rva = 0xD1125C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AMMPFFKJIKH"; using Fn = Fn_AMMPFFKJIKH; };
    ::MONJFDPKFBA* AMMPFFKJIKH(::IAKMFLMFALK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFCBGKNPNL_AMMPFFKJIKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MONJFDPKFBA* (*)(void*, ::IAKMFLMFALK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFCBGKNPNL_AMMPFFKJIKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MONJFDPKFBA* CallVirtual_AMMPFFKJIKH(::IAKMFLMFALK* a1) {
        return ::unitysdk::invoke_virtual<::MONJFDPKFBA*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CGMBPMKHHAN = ::System::Void (*)(void*, ::MONJFDPKFBA*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CGMBPMKHHAN { static constexpr ::std::uintptr_t rva = 0xD111CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGMBPMKHHAN"; using Fn = Fn_CGMBPMKHHAN; };
    ::System::Void CGMBPMKHHAN(::MONJFDPKFBA* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFCBGKNPNL_CGMBPMKHHAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MONJFDPKFBA*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFCBGKNPNL_CGMBPMKHHAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DMCGHKFKKFO = ::System::Void (*)(void*, ::MONJFDPKFBA*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_DMCGHKFKKFO { static constexpr ::std::uintptr_t rva = 0xD111EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMCGHKFKKFO"; using Fn = Fn_DMCGHKFKKFO; };
    ::System::Void DMCGHKFKKFO(::MONJFDPKFBA* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCFCBGKNPNL_DMCGHKFKKFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MONJFDPKFBA*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCFCBGKNPNL_DMCGHKFKKFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCFCBGKNPNL) == 0x18, "PCFCBGKNPNL size mismatch");
static_assert(offsetof(PCFCBGKNPNL, GKLKOIJJEKJ) == 0x10, "PCFCBGKNPNL.GKLKOIJJEKJ offset mismatch");
UNITYSDK_DIAG_POP
