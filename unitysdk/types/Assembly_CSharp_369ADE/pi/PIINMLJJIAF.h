#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIINMLJJIAF_CTOR_OFFSET UNITYSDK_OFFSET(0xD3AE7D0)
#define PIINMLJJIAF_GET_X_OFFSET UNITYSDK_OFFSET(0xD3AE750)
#define PIINMLJJIAF_SET_X_OFFSET UNITYSDK_OFFSET(0xD3AE760)
#define PIINMLJJIAF_GET_Y_OFFSET UNITYSDK_OFFSET(0xD3AE770)
#define PIINMLJJIAF_SET_Y_OFFSET UNITYSDK_OFFSET(0xD3AE780)
#define PIINMLJJIAF_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0xD3AE790)
#define PIINMLJJIAF_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0xD3AE7A0)
#define PIINMLJJIAF_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xD3AE7B0)
#define PIINMLJJIAF_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xD3AE7C0)

namespace offsets {
struct PIINMLJJIAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73412u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIOHGPCINFI = 0x10u;
    static constexpr ::std::size_t kField_GANKCDOEOCF = 0x18u;
    static constexpr ::std::size_t kField_m_X_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Height_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Width_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Y_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_IJIJEFDMAND = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3AE7D0u;
    static constexpr ::std::uintptr_t kRva_get_X = 0xD3AE750u;
    static constexpr ::std::uintptr_t kRva_set_X = 0xD3AE760u;
    static constexpr ::std::uintptr_t kRva_get_Y = 0xD3AE770u;
    static constexpr ::std::uintptr_t kRva_set_Y = 0xD3AE780u;
    static constexpr ::std::uintptr_t kRva_get_Width = 0xD3AE790u;
    static constexpr ::std::uintptr_t kRva_set_Width = 0xD3AE7A0u;
    static constexpr ::std::uintptr_t kRva_get_Height = 0xD3AE7B0u;
    static constexpr ::std::uintptr_t kRva_set_Height = 0xD3AE7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIINMLJJIAF_TypeDefinitionIndex = 73412u;
#pragma pack(push, 1)
class PIINMLJJIAF : public ::Il2CppObject {
public:
    ::IDEFMHBFDKL* JIOHGPCINFI; // 0x10
    ::RPG::Client::TimeSpaceCrisscrossLightsBehavior__LLOPNELAIGC* GANKCDOEOCF; // 0x18
    ::System::Single m_X_k_u_BackingField; // 0x20
    ::System::Single m_Height_k_u_BackingField; // 0x24
    ::System::Single m_Width_k_u_BackingField; // 0x28
    ::System::Single m_Y_k_u_BackingField; // 0x2C
    ::System::Boolean IJIJEFDMAND; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3AE7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIINMLJJIAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIINMLJJIAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_X = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_X { static constexpr ::std::uintptr_t rva = 0xD3AE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_X"; using Fn = Fn_get_X; };
    ::System::Single get_X(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIINMLJJIAF_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIINMLJJIAF_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_X = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_X { static constexpr ::std::uintptr_t rva = 0xD3AE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_X"; using Fn = Fn_set_X; };
    ::System::Void set_X(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIINMLJJIAF_SET_X_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIINMLJJIAF_SET_X_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Y = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Y { static constexpr ::std::uintptr_t rva = 0xD3AE770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Y"; using Fn = Fn_get_Y; };
    ::System::Single get_Y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIINMLJJIAF_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIINMLJJIAF_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Y = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Y { static constexpr ::std::uintptr_t rva = 0xD3AE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Y"; using Fn = Fn_set_Y; };
    ::System::Void set_Y(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIINMLJJIAF_SET_Y_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIINMLJJIAF_SET_Y_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Width = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Width { static constexpr ::std::uintptr_t rva = 0xD3AE790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Width"; using Fn = Fn_get_Width; };
    ::System::Single get_Width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIINMLJJIAF_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIINMLJJIAF_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Width = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Width { static constexpr ::std::uintptr_t rva = 0xD3AE7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Width"; using Fn = Fn_set_Width; };
    ::System::Void set_Width(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIINMLJJIAF_SET_WIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIINMLJJIAF_SET_WIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Height = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Height { static constexpr ::std::uintptr_t rva = 0xD3AE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Height"; using Fn = Fn_get_Height; };
    ::System::Single get_Height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIINMLJJIAF_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIINMLJJIAF_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Height = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Height { static constexpr ::std::uintptr_t rva = 0xD3AE7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Height"; using Fn = Fn_set_Height; };
    ::System::Void set_Height(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIINMLJJIAF_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIINMLJJIAF_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIINMLJJIAF) == 0x38, "PIINMLJJIAF size mismatch");
static_assert(offsetof(PIINMLJJIAF, JIOHGPCINFI) == 0x10, "PIINMLJJIAF.JIOHGPCINFI offset mismatch");
static_assert(offsetof(PIINMLJJIAF, GANKCDOEOCF) == 0x18, "PIINMLJJIAF.GANKCDOEOCF offset mismatch");
static_assert(offsetof(PIINMLJJIAF, m_X_k_u_BackingField) == 0x20, "PIINMLJJIAF.m_X_k_u_BackingField offset mismatch");
static_assert(offsetof(PIINMLJJIAF, m_Height_k_u_BackingField) == 0x24, "PIINMLJJIAF.m_Height_k_u_BackingField offset mismatch");
static_assert(offsetof(PIINMLJJIAF, m_Width_k_u_BackingField) == 0x28, "PIINMLJJIAF.m_Width_k_u_BackingField offset mismatch");
static_assert(offsetof(PIINMLJJIAF, m_Y_k_u_BackingField) == 0x2C, "PIINMLJJIAF.m_Y_k_u_BackingField offset mismatch");
static_assert(offsetof(PIINMLJJIAF, IJIJEFDMAND) == 0x30, "PIINMLJJIAF.IJIJEFDMAND offset mismatch");
UNITYSDK_DIAG_POP
