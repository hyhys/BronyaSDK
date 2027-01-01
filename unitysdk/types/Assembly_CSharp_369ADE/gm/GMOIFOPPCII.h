#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMOIFOPPCII_CTOR_OFFSET UNITYSDK_OFFSET(0x1757AB80)
#define GMOIFOPPCII_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1757AB90)
#define GMOIFOPPCII_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x1757ABA0)
#define GMOIFOPPCII_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0x1757ABF0)
#define GMOIFOPPCII_CCCGGMJNGLL_OFFSET UNITYSDK_OFFSET(0x1757AC40)
#define GMOIFOPPCII_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x1757ACA0)
#define GMOIFOPPCII_FLFAOLFFLAB_OFFSET UNITYSDK_OFFSET(0x1757AD00)
#define GMOIFOPPCII_NKFKGHLMMNK_OFFSET UNITYSDK_OFFSET(0x1757AD50)
#define GMOIFOPPCII_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1757ADA0)

namespace offsets {
struct GMOIFOPPCII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62028u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDBGAMAMDMJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1757AB80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1757AB90u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x1757ABA0u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0x1757ABF0u;
    static constexpr ::std::uintptr_t kRva_CCCGGMJNGLL = 0x1757AC40u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0x1757ACA0u;
    static constexpr ::std::uintptr_t kRva_FLFAOLFFLAB = 0x1757AD00u;
    static constexpr ::std::uintptr_t kRva_NKFKGHLMMNK = 0x1757AD50u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1757ADA0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMOIFOPPCII_TypeDefinitionIndex = 62028u;
#pragma pack(push, 1)
class GMOIFOPPCII : public ::Il2CppObject {
public:
    ::System::Int64 IDBGAMAMDMJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1757AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOIFOPPCII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOIFOPPCII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1757AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOIFOPPCII_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOIFOPPCII_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x1757ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::System::Int64 ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOIFOPPCII_ACMKLFOMPFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOIFOPPCII_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0x1757ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOIFOPPCII_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOIFOPPCII_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCCGGMJNGLL = ::System::Boolean (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_CCCGGMJNGLL { static constexpr ::std::uintptr_t rva = 0x1757AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCCGGMJNGLL"; using Fn = Fn_CCCGGMJNGLL; };
    ::System::Boolean CCCGGMJNGLL(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOIFOPPCII_CCCGGMJNGLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOIFOPPCII_CCCGGMJNGLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Int64 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0x1757ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Int64 EGFCFCBHJJP(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOIFOPPCII_EGFCFCBHJJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOIFOPPCII_EGFCFCBHJJP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLFAOLFFLAB = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_FLFAOLFFLAB { static constexpr ::std::uintptr_t rva = 0x1757AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFAOLFFLAB"; using Fn = Fn_FLFAOLFFLAB; };
    ::System::Int64 FLFAOLFFLAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOIFOPPCII_FLFAOLFFLAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOIFOPPCII_FLFAOLFFLAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKFKGHLMMNK = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_NKFKGHLMMNK { static constexpr ::std::uintptr_t rva = 0x1757AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKFKGHLMMNK"; using Fn = Fn_NKFKGHLMMNK; };
    ::System::Int64 NKFKGHLMMNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOIFOPPCII_NKFKGHLMMNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOIFOPPCII_NKFKGHLMMNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1757ADA0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMOIFOPPCII_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMOIFOPPCII_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMOIFOPPCII) == 0x18, "GMOIFOPPCII size mismatch");
static_assert(offsetof(GMOIFOPPCII, IDBGAMAMDMJ) == 0x10, "GMOIFOPPCII.IDBGAMAMDMJ offset mismatch");
UNITYSDK_DIAG_POP
