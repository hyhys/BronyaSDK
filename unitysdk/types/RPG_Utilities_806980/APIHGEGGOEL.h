#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define APIHGEGGOEL_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0x20D6C7D0)
#define APIHGEGGOEL_GET_HASVALUE_OFFSET UNITYSDK_OFFSET(0x20D6C9E0)
#define APIHGEGGOEL_SET_HASVALUE_OFFSET UNITYSDK_OFFSET(0x20D6C9F0)
#define APIHGEGGOEL_OOFPLDBPIGD_OFFSET UNITYSDK_OFFSET(0x20D6CA00)
#define APIHGEGGOEL_LDINBGHDMGN_OFFSET UNITYSDK_OFFSET(0x20D6CCD0)
#define APIHGEGGOEL_NCBOFIGJHCL_OFFSET UNITYSDK_OFFSET(0x20D6CDC0)
#define APIHGEGGOEL_CKIJJEGEKNN_OFFSET UNITYSDK_OFFSET(0x20D6D080)
#define APIHGEGGOEL_KFNIFOIHHHC_OFFSET UNITYSDK_OFFSET(0x20D6D200)
#define APIHGEGGOEL_IGGMJLGPJBF_OFFSET UNITYSDK_OFFSET(0x20D6D310)
#define APIHGEGGOEL_DDEJEJBCLJM_OFFSET UNITYSDK_OFFSET(0x20D6D490)
#define APIHGEGGOEL_MHLKGONEGDG_OFFSET UNITYSDK_OFFSET(0x20D6D580)

namespace offsets {
struct APIHGEGGOEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36897u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NENLPOGCFND = 0x31310u;
    static constexpr ::std::uint32_t kStatic_m_HasValue_k_u_BackingField = 0x9B10u;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0x20D6C7D0u;
    static constexpr ::std::uintptr_t kRva_get_HasValue = 0x20D6C9E0u;
    static constexpr ::std::uintptr_t kRva_set_HasValue = 0x20D6C9F0u;
    static constexpr ::std::uintptr_t kRva_OOFPLDBPIGD = 0x20D6CA00u;
    static constexpr ::std::uintptr_t kRva_LDINBGHDMGN = 0x20D6CCD0u;
    static constexpr ::std::uintptr_t kRva_NCBOFIGJHCL = 0x20D6CDC0u;
    static constexpr ::std::uintptr_t kRva_CKIJJEGEKNN = 0x20D6D080u;
    static constexpr ::std::uintptr_t kRva_KFNIFOIHHHC = 0x20D6D200u;
    static constexpr ::std::uintptr_t kRva_IGGMJLGPJBF = 0x20D6D310u;
    static constexpr ::std::uintptr_t kRva_DDEJEJBCLJM = 0x20D6D490u;
    static constexpr ::std::uintptr_t kRva_MHLKGONEGDG = 0x20D6D580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APIHGEGGOEL_TypeDefinitionIndex = 36897u;
#pragma pack(push, 1)
class APIHGEGGOEL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::JSONNode** StaticGet_NENLPOGCFND() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::JSONNode**>(::Il2CppClass::GetStaticFieldFromIndex(APIHGEGGOEL_TypeDefinitionIndex, 0x31310u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_HasValue_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(APIHGEGGOEL_TypeDefinitionIndex, 0x9B10u));
    }
    using Fn_FPKLDCGAJGP = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0x20D6C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    static ::System::Void FPKLDCGAJGP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APIHGEGGOEL_FPKLDCGAJGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APIHGEGGOEL_FPKLDCGAJGP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_HasValue = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_HasValue { static constexpr ::std::uintptr_t rva = 0x20D6C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasValue"; using Fn = Fn_get_HasValue; };
    static ::System::Boolean get_HasValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APIHGEGGOEL_GET_HASVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APIHGEGGOEL_GET_HASVALUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_HasValue = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasValue { static constexpr ::std::uintptr_t rva = 0x20D6C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasValue"; using Fn = Fn_set_HasValue; };
    static ::System::Void set_HasValue(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APIHGEGGOEL_SET_HASVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APIHGEGGOEL_SET_HASVALUE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OOFPLDBPIGD = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_OOFPLDBPIGD { static constexpr ::std::uintptr_t rva = 0x20D6CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOFPLDBPIGD"; using Fn = Fn_OOFPLDBPIGD; };
    static ::System::String* OOFPLDBPIGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APIHGEGGOEL_OOFPLDBPIGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APIHGEGGOEL_OOFPLDBPIGD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LDINBGHDMGN = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_LDINBGHDMGN { static constexpr ::std::uintptr_t rva = 0x20D6CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDINBGHDMGN"; using Fn = Fn_LDINBGHDMGN; };
    static ::System::String* LDINBGHDMGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APIHGEGGOEL_LDINBGHDMGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APIHGEGGOEL_LDINBGHDMGN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NCBOFIGJHCL = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_NCBOFIGJHCL { static constexpr ::std::uintptr_t rva = 0x20D6CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCBOFIGJHCL"; using Fn = Fn_NCBOFIGJHCL; };
    static ::System::Int32 NCBOFIGJHCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APIHGEGGOEL_NCBOFIGJHCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APIHGEGGOEL_NCBOFIGJHCL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CKIJJEGEKNN = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_CKIJJEGEKNN { static constexpr ::std::uintptr_t rva = 0x20D6D080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKIJJEGEKNN"; using Fn = Fn_CKIJJEGEKNN; };
    static ::System::Int32 CKIJJEGEKNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APIHGEGGOEL_CKIJJEGEKNN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APIHGEGGOEL_CKIJJEGEKNN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KFNIFOIHHHC = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_KFNIFOIHHHC { static constexpr ::std::uintptr_t rva = 0x20D6D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFNIFOIHHHC"; using Fn = Fn_KFNIFOIHHHC; };
    static ::System::String* KFNIFOIHHHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APIHGEGGOEL_KFNIFOIHHHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APIHGEGGOEL_KFNIFOIHHHC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IGGMJLGPJBF = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_IGGMJLGPJBF { static constexpr ::std::uintptr_t rva = 0x20D6D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGGMJLGPJBF"; using Fn = Fn_IGGMJLGPJBF; };
    static ::System::Int32 IGGMJLGPJBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APIHGEGGOEL_IGGMJLGPJBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APIHGEGGOEL_IGGMJLGPJBF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DDEJEJBCLJM = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_DDEJEJBCLJM { static constexpr ::std::uintptr_t rva = 0x20D6D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDEJEJBCLJM"; using Fn = Fn_DDEJEJBCLJM; };
    static ::System::String* DDEJEJBCLJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APIHGEGGOEL_DDEJEJBCLJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APIHGEGGOEL_DDEJEJBCLJM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MHLKGONEGDG = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_MHLKGONEGDG { static constexpr ::std::uintptr_t rva = 0x20D6D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHLKGONEGDG"; using Fn = Fn_MHLKGONEGDG; };
    static ::System::String* MHLKGONEGDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || APIHGEGGOEL_MHLKGONEGDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + APIHGEGGOEL_MHLKGONEGDG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APIHGEGGOEL) == 0x10, "APIHGEGGOEL size mismatch");
UNITYSDK_DIAG_POP
