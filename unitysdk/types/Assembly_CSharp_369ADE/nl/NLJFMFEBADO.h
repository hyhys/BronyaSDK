#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLJFMFEBADO_CTOR_OFFSET UNITYSDK_OFFSET(0xCD09430)
#define NLJFMFEBADO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xCD09440)
#define NLJFMFEBADO_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xCD09450)
#define NLJFMFEBADO_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCD094A0)
#define NLJFMFEBADO_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xCD094F0)
#define NLJFMFEBADO_DADCFBHGLOH_OFFSET_2 UNITYSDK_OFFSET(0xCD09540)
#define NLJFMFEBADO_CCCGGMJNGLL_OFFSET UNITYSDK_OFFSET(0xCD09590)
#define NLJFMFEBADO_CCCGGMJNGLL_OFFSET_2 UNITYSDK_OFFSET(0xCD095F0)
#define NLJFMFEBADO_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0xCD09660)
#define NLJFMFEBADO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCD096B0)

namespace offsets {
struct NLJFMFEBADO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62026u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDBGAMAMDMJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD09430u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xCD09440u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xCD09450u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xCD094A0u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0xCD094F0u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH_2 = 0xCD09540u;
    static constexpr ::std::uintptr_t kRva_CCCGGMJNGLL = 0xCD09590u;
    static constexpr ::std::uintptr_t kRva_CCCGGMJNGLL_2 = 0xCD095F0u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0xCD09660u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xCD096B0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLJFMFEBADO_TypeDefinitionIndex = 62026u;
#pragma pack(push, 1)
class NLJFMFEBADO : public ::Il2CppObject {
public:
    ::System::Int32 IDBGAMAMDMJ; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD09430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLJFMFEBADO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLJFMFEBADO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xCD09440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLJFMFEBADO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLJFMFEBADO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xCD09450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::System::Boolean ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLJFMFEBADO_ACMKLFOMPFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLJFMFEBADO_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xCD094A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLJFMFEBADO_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLJFMFEBADO_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0xCD094F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLJFMFEBADO_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLJFMFEBADO_DADCFBHGLOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DADCFBHGLOH_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH_2 { static constexpr ::std::uintptr_t rva = 0xCD09540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH_2; };
    ::System::Void DADCFBHGLOH_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLJFMFEBADO_DADCFBHGLOH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLJFMFEBADO_DADCFBHGLOH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCCGGMJNGLL = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CCCGGMJNGLL { static constexpr ::std::uintptr_t rva = 0xCD09590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCCGGMJNGLL"; using Fn = Fn_CCCGGMJNGLL; };
    ::System::Boolean CCCGGMJNGLL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLJFMFEBADO_CCCGGMJNGLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLJFMFEBADO_CCCGGMJNGLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCCGGMJNGLL_2 = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CCCGGMJNGLL_2 { static constexpr ::std::uintptr_t rva = 0xCD095F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCCGGMJNGLL"; using Fn = Fn_CCCGGMJNGLL_2; };
    ::System::Boolean CCCGGMJNGLL_2(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLJFMFEBADO_CCCGGMJNGLL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLJFMFEBADO_CCCGGMJNGLL_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN = ::System::Boolean (*)(::NLJFMFEBADO*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0xCD09660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Boolean BBNJCKPKPDN(::NLJFMFEBADO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLJFMFEBADO_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NLJFMFEBADO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLJFMFEBADO_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xCD096B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLJFMFEBADO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLJFMFEBADO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLJFMFEBADO) == 0x18, "NLJFMFEBADO size mismatch");
static_assert(offsetof(NLJFMFEBADO, IDBGAMAMDMJ) == 0x10, "NLJFMFEBADO.IDBGAMAMDMJ offset mismatch");
UNITYSDK_DIAG_POP
