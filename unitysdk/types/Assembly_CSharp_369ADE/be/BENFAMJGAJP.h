#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BENFAMJGAJP_CTOR_OFFSET UNITYSDK_OFFSET(0xBF037D0)
#define BENFAMJGAJP_CLEAR_OFFSET UNITYSDK_OFFSET(0xBF037E0)
#define BENFAMJGAJP_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xBF03830)
#define BENFAMJGAJP_IKAMLODNCHJ_OFFSET UNITYSDK_OFFSET(0xBF038A0)
#define BENFAMJGAJP_CKLOHFEAFAD_OFFSET UNITYSDK_OFFSET(0xBF038F0)
#define BENFAMJGAJP_ELMMCGBHHFM_OFFSET UNITYSDK_OFFSET(0xBF03930)
#define BENFAMJGAJP_KKIGIGILMHB_OFFSET UNITYSDK_OFFSET(0xBF03980)
#define BENFAMJGAJP_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0xBF039A0)
#define BENFAMJGAJP_SET_ISLOADED_OFFSET UNITYSDK_OFFSET(0xBF039B0)

namespace offsets {
struct BENFAMJGAJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62170u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHNNFPPOMCL = 0x10u;
    static constexpr ::std::size_t kField_m_IsLoaded_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_FAKLOJOHHHN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF037D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBF037E0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xBF03830u;
    static constexpr ::std::uintptr_t kRva_IKAMLODNCHJ = 0xBF038A0u;
    static constexpr ::std::uintptr_t kRva_CKLOHFEAFAD = 0xBF038F0u;
    static constexpr ::std::uintptr_t kRva_ELMMCGBHHFM = 0xBF03930u;
    static constexpr ::std::uintptr_t kRva_KKIGIGILMHB = 0xBF03980u;
    static constexpr ::std::uintptr_t kRva_get_IsLoaded = 0xBF039A0u;
    static constexpr ::std::uintptr_t kRva_set_IsLoaded = 0xBF039B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BENFAMJGAJP_TypeDefinitionIndex = 62170u;
#pragma pack(push, 1)
class BENFAMJGAJP : public ::Il2CppObject {
public:
    ::System::Int32 KHNNFPPOMCL; // 0x10
    ::System::Boolean m_IsLoaded_k_u_BackingField; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single FAKLOJOHHHN; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF037D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENFAMJGAJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENFAMJGAJP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBF037E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENFAMJGAJP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENFAMJGAJP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xBF03830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENFAMJGAJP_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENFAMJGAJP_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IKAMLODNCHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IKAMLODNCHJ { static constexpr ::std::uintptr_t rva = 0xBF038A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKAMLODNCHJ"; using Fn = Fn_IKAMLODNCHJ; };
    ::System::Void IKAMLODNCHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENFAMJGAJP_IKAMLODNCHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENFAMJGAJP_IKAMLODNCHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKLOHFEAFAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKLOHFEAFAD { static constexpr ::std::uintptr_t rva = 0xBF038F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKLOHFEAFAD"; using Fn = Fn_CKLOHFEAFAD; };
    ::System::Void CKLOHFEAFAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENFAMJGAJP_CKLOHFEAFAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENFAMJGAJP_CKLOHFEAFAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELMMCGBHHFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELMMCGBHHFM { static constexpr ::std::uintptr_t rva = 0xBF03930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELMMCGBHHFM"; using Fn = Fn_ELMMCGBHHFM; };
    ::System::Void ELMMCGBHHFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENFAMJGAJP_ELMMCGBHHFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENFAMJGAJP_ELMMCGBHHFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKIGIGILMHB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKIGIGILMHB { static constexpr ::std::uintptr_t rva = 0xBF03980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKIGIGILMHB"; using Fn = Fn_KKIGIGILMHB; };
    ::System::Boolean KKIGIGILMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENFAMJGAJP_KKIGIGILMHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENFAMJGAJP_KKIGIGILMHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoaded { static constexpr ::std::uintptr_t rva = 0xBF039A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoaded"; using Fn = Fn_get_IsLoaded; };
    ::System::Boolean get_IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENFAMJGAJP_GET_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENFAMJGAJP_GET_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLoaded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLoaded { static constexpr ::std::uintptr_t rva = 0xBF039B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLoaded"; using Fn = Fn_set_IsLoaded; };
    ::System::Void set_IsLoaded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BENFAMJGAJP_SET_ISLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BENFAMJGAJP_SET_ISLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BENFAMJGAJP) == 0x20, "BENFAMJGAJP size mismatch");
static_assert(offsetof(BENFAMJGAJP, KHNNFPPOMCL) == 0x10, "BENFAMJGAJP.KHNNFPPOMCL offset mismatch");
static_assert(offsetof(BENFAMJGAJP, m_IsLoaded_k_u_BackingField) == 0x14, "BENFAMJGAJP.m_IsLoaded_k_u_BackingField offset mismatch");
static_assert(offsetof(BENFAMJGAJP, FAKLOJOHHHN) == 0x18, "BENFAMJGAJP.FAKLOJOHHHN offset mismatch");
UNITYSDK_DIAG_POP
