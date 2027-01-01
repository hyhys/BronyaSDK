#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DACDFPKGELK.h"

#define BFDPJPNMLGI_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0B8A0)
#define BFDPJPNMLGI_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0xBF0B990)
#define BFDPJPNMLGI_OOPJCBAIKMA_OFFSET UNITYSDK_OFFSET(0xBF0BBC0)
#define BFDPJPNMLGI_JFJNLINGBLB_OFFSET UNITYSDK_OFFSET(0xBF0B9E0)

namespace offsets {
struct BFDPJPNMLGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85354u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDNLKDCNEBJ = 0x10u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF0B8A0u;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0xBF0B990u;
    static constexpr int kSlot_AKJABINEGDJ = 4;
    static constexpr ::std::uintptr_t kRva_OOPJCBAIKMA = 0xBF0BBC0u;
    static constexpr int kSlot_OOPJCBAIKMA = 5;
    static constexpr ::std::uintptr_t kRva_JFJNLINGBLB = 0xBF0B9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFDPJPNMLGI_TypeDefinitionIndex = 85354u;
#pragma pack(push, 1)
class BFDPJPNMLGI : public ::Il2CppObject {
public:
    ::System::String* LDNLKDCNEBJ; // 0x10
    ::System::Single HBDJCFFDGDD; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF0B8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFDPJPNMLGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFDPJPNMLGI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AKJABINEGDJ = ::DACDFPKGELK (*)(void*, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0xBF0B990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::DACDFPKGELK AKJABINEGDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFDPJPNMLGI_AKJABINEGDJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DACDFPKGELK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFDPJPNMLGI_AKJABINEGDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DACDFPKGELK CallVirtual_AKJABINEGDJ() {
        return ::unitysdk::invoke_virtual<::DACDFPKGELK>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OOPJCBAIKMA = ::DACDFPKGELK (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OOPJCBAIKMA { static constexpr ::std::uintptr_t rva = 0xBF0BBC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OOPJCBAIKMA"; using Fn = Fn_OOPJCBAIKMA; };
    ::DACDFPKGELK OOPJCBAIKMA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFDPJPNMLGI_OOPJCBAIKMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DACDFPKGELK (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFDPJPNMLGI_OOPJCBAIKMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DACDFPKGELK CallVirtual_OOPJCBAIKMA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::DACDFPKGELK>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JFJNLINGBLB = ::LEEEMFAEDLN* (*)(::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_JFJNLINGBLB { static constexpr ::std::uintptr_t rva = 0xBF0B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFJNLINGBLB"; using Fn = Fn_JFJNLINGBLB; };
    static ::LEEEMFAEDLN* JFJNLINGBLB(::System::Single a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFDPJPNMLGI_JFJNLINGBLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEEEMFAEDLN* (*)(::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFDPJPNMLGI_JFJNLINGBLB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFDPJPNMLGI) == 0x20, "BFDPJPNMLGI size mismatch");
static_assert(offsetof(BFDPJPNMLGI, LDNLKDCNEBJ) == 0x10, "BFDPJPNMLGI.LDNLKDCNEBJ offset mismatch");
static_assert(offsetof(BFDPJPNMLGI, HBDJCFFDGDD) == 0x18, "BFDPJPNMLGI.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
