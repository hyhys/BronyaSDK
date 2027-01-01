#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/mm/MMFOGJPOHGJ.h"

#define EEDKGBHGAPN_EMFHJDICJKL_OFFSET UNITYSDK_OFFSET(0x15D39490)
#define EEDKGBHGAPN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2E25330)

namespace offsets {
struct EEDKGBHGAPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70321u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x0u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x8u;
    static constexpr ::std::uintptr_t kRva_EMFHJDICJKL = 0x15D39490u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2E25330u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEDKGBHGAPN_TypeDefinitionIndex = 70321u;
#pragma pack(push, 1)
struct EEDKGBHGAPN {
    ::MMFOGJPOHGJ GMPGDEINODK; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::UInt64 PHFMCACHFIJ; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EMFHJDICJKL = ::EEDKGBHGAPN (*)(::MMFOGJPOHGJ, ::System::UInt64, const ::MethodInfo*);
    struct Hook_EMFHJDICJKL { static constexpr ::std::uintptr_t rva = 0x15D39490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMFHJDICJKL"; using Fn = Fn_EMFHJDICJKL; };
    static ::EEDKGBHGAPN EMFHJDICJKL(::MMFOGJPOHGJ a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEDKGBHGAPN_EMFHJDICJKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EEDKGBHGAPN (*)(::MMFOGJPOHGJ, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEDKGBHGAPN_EMFHJDICJKL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2E25330u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEDKGBHGAPN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEDKGBHGAPN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEDKGBHGAPN) == 0x10, "EEDKGBHGAPN size mismatch");
static_assert(offsetof(EEDKGBHGAPN, GMPGDEINODK) == 0x0, "EEDKGBHGAPN.GMPGDEINODK offset mismatch");
static_assert(offsetof(EEDKGBHGAPN, PHFMCACHFIJ) == 0x8, "EEDKGBHGAPN.PHFMCACHFIJ offset mismatch");
UNITYSDK_DIAG_POP
