#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELDOKLOMKNL_CTOR_OFFSET UNITYSDK_OFFSET(0x16F29A50)
#define ELDOKLOMKNL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x16F29A60)
#define ELDOKLOMKNL_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x16F29A70)
#define ELDOKLOMKNL_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x16F29AB0)
#define ELDOKLOMKNL_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0x16F29B00)
#define ELDOKLOMKNL_CCCGGMJNGLL_OFFSET UNITYSDK_OFFSET(0x16F29B50)
#define ELDOKLOMKNL_CCCGGMJNGLL_OFFSET_2 UNITYSDK_OFFSET(0x16F29BA0)
#define ELDOKLOMKNL_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x16F29C00)
#define ELDOKLOMKNL_FLFAOLFFLAB_OFFSET UNITYSDK_OFFSET(0x16F29C50)
#define ELDOKLOMKNL_NKFKGHLMMNK_OFFSET UNITYSDK_OFFSET(0x16F29CA0)
#define ELDOKLOMKNL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x16F29CF0)

namespace offsets {
struct ELDOKLOMKNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62027u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDBGAMAMDMJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F29A50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x16F29A60u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x16F29A70u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x16F29AB0u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0x16F29B00u;
    static constexpr ::std::uintptr_t kRva_CCCGGMJNGLL = 0x16F29B50u;
    static constexpr ::std::uintptr_t kRva_CCCGGMJNGLL_2 = 0x16F29BA0u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0x16F29C00u;
    static constexpr ::std::uintptr_t kRva_FLFAOLFFLAB = 0x16F29C50u;
    static constexpr ::std::uintptr_t kRva_NKFKGHLMMNK = 0x16F29CA0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x16F29CF0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELDOKLOMKNL_TypeDefinitionIndex = 62027u;
#pragma pack(push, 1)
class ELDOKLOMKNL : public ::Il2CppObject {
public:
    ::System::Int32 IDBGAMAMDMJ; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F29A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDOKLOMKNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDOKLOMKNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x16F29A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDOKLOMKNL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDOKLOMKNL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x16F29A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::System::Int32 ACMKLFOMPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDOKLOMKNL_ACMKLFOMPFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDOKLOMKNL_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x16F29AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDOKLOMKNL_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDOKLOMKNL_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0x16F29B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDOKLOMKNL_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDOKLOMKNL_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCCGGMJNGLL = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CCCGGMJNGLL { static constexpr ::std::uintptr_t rva = 0x16F29B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCCGGMJNGLL"; using Fn = Fn_CCCGGMJNGLL; };
    ::System::Boolean CCCGGMJNGLL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDOKLOMKNL_CCCGGMJNGLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDOKLOMKNL_CCCGGMJNGLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCCGGMJNGLL_2 = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CCCGGMJNGLL_2 { static constexpr ::std::uintptr_t rva = 0x16F29BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCCGGMJNGLL"; using Fn = Fn_CCCGGMJNGLL_2; };
    ::System::Boolean CCCGGMJNGLL_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDOKLOMKNL_CCCGGMJNGLL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDOKLOMKNL_CCCGGMJNGLL_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0x16F29C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Int32 EGFCFCBHJJP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDOKLOMKNL_EGFCFCBHJJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDOKLOMKNL_EGFCFCBHJJP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FLFAOLFFLAB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_FLFAOLFFLAB { static constexpr ::std::uintptr_t rva = 0x16F29C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFAOLFFLAB"; using Fn = Fn_FLFAOLFFLAB; };
    ::System::Int32 FLFAOLFFLAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDOKLOMKNL_FLFAOLFFLAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDOKLOMKNL_FLFAOLFFLAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NKFKGHLMMNK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_NKFKGHLMMNK { static constexpr ::std::uintptr_t rva = 0x16F29CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKFKGHLMMNK"; using Fn = Fn_NKFKGHLMMNK; };
    ::System::Int32 NKFKGHLMMNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDOKLOMKNL_NKFKGHLMMNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDOKLOMKNL_NKFKGHLMMNK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x16F29CF0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELDOKLOMKNL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELDOKLOMKNL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELDOKLOMKNL) == 0x18, "ELDOKLOMKNL size mismatch");
static_assert(offsetof(ELDOKLOMKNL, IDBGAMAMDMJ) == 0x10, "ELDOKLOMKNL.IDBGAMAMDMJ offset mismatch");
UNITYSDK_DIAG_POP
