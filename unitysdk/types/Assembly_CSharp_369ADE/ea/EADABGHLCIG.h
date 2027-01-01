#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mk/MKADHMMGGNA.h"

#define EADABGHLCIG_CTOR_OFFSET UNITYSDK_OFFSET(0x14AFB930)
#define EADABGHLCIG_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x14AFB7F0)
#define EADABGHLCIG_LLFBKAADOGN_OFFSET UNITYSDK_OFFSET(0x14AFB8D0)
#define EADABGHLCIG_EGFNIMCFKJN_OFFSET UNITYSDK_OFFSET(0x14AFB890)
#define EADABGHLCIG_GET_BEHIT_OFFSET UNITYSDK_OFFSET(0x14AFB910)
#define EADABGHLCIG_SET_BEHIT_OFFSET UNITYSDK_OFFSET(0x14AFB920)

namespace offsets {
struct EADABGHLCIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83197u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BeHit_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14AFB930u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x14AFB7F0u;
    static constexpr int kSlot_KHGIKBFDLFB = 6;
    static constexpr ::std::uintptr_t kRva_LLFBKAADOGN = 0x14AFB8D0u;
    static constexpr ::std::uintptr_t kRva_EGFNIMCFKJN = 0x14AFB890u;
    static constexpr ::std::uintptr_t kRva_get_BeHit = 0x14AFB910u;
    static constexpr ::std::uintptr_t kRva_set_BeHit = 0x14AFB920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EADABGHLCIG_TypeDefinitionIndex = 83197u;
#pragma pack(push, 1)
class EADABGHLCIG : public ::MKADHMMGGNA {
public:
    ::System::Boolean m_BeHit_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14AFB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADABGHLCIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADABGHLCIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x14AFB7F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADABGHLCIG_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADABGHLCIG_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KHGIKBFDLFB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LLFBKAADOGN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLFBKAADOGN { static constexpr ::std::uintptr_t rva = 0x14AFB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLFBKAADOGN"; using Fn = Fn_LLFBKAADOGN; };
    ::System::Void LLFBKAADOGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADABGHLCIG_LLFBKAADOGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADABGHLCIG_LLFBKAADOGN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFNIMCFKJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EGFNIMCFKJN { static constexpr ::std::uintptr_t rva = 0x14AFB890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFNIMCFKJN"; using Fn = Fn_EGFNIMCFKJN; };
    ::System::Void EGFNIMCFKJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADABGHLCIG_EGFNIMCFKJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADABGHLCIG_EGFNIMCFKJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeHit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeHit { static constexpr ::std::uintptr_t rva = 0x14AFB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeHit"; using Fn = Fn_get_BeHit; };
    ::System::Boolean get_BeHit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADABGHLCIG_GET_BEHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADABGHLCIG_GET_BEHIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeHit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BeHit { static constexpr ::std::uintptr_t rva = 0x14AFB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeHit"; using Fn = Fn_set_BeHit; };
    ::System::Void set_BeHit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EADABGHLCIG_SET_BEHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EADABGHLCIG_SET_BEHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EADABGHLCIG) == 0x28, "EADABGHLCIG size mismatch");
static_assert(offsetof(EADABGHLCIG, m_BeHit_k_u_BackingField) == 0x20, "EADABGHLCIG.m_BeHit_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
