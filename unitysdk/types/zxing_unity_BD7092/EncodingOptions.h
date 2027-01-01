#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_COMMON_ENCODINGOPTIONS_CTOR_OFFSET UNITYSDK_OFFSET(0x2184D0A0)
#define ZXING_COMMON_ENCODINGOPTIONS_GET_HINTS_OFFSET UNITYSDK_OFFSET(0x2184C760)
#define ZXING_COMMON_ENCODINGOPTIONS_SET_HINTS_OFFSET UNITYSDK_OFFSET(0x2184C770)
#define ZXING_COMMON_ENCODINGOPTIONS_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x2184C780)
#define ZXING_COMMON_ENCODINGOPTIONS_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x2184CA30)
#define ZXING_COMMON_ENCODINGOPTIONS_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x2184CB70)
#define ZXING_COMMON_ENCODINGOPTIONS_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0x2184CE20)
#define ZXING_COMMON_ENCODINGOPTIONS_SET_MARGIN_OFFSET UNITYSDK_OFFSET(0x2184CF60)

namespace ZXing::Common {
namespace offsets {
struct EncodingOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7012u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Hints_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2184D0A0u;
    static constexpr ::std::uintptr_t kRva_get_Hints = 0x2184C760u;
    static constexpr ::std::uintptr_t kRva_set_Hints = 0x2184C770u;
    static constexpr ::std::uintptr_t kRva_get_Height = 0x2184C780u;
    static constexpr ::std::uintptr_t kRva_set_Height = 0x2184CA30u;
    static constexpr ::std::uintptr_t kRva_get_Width = 0x2184CB70u;
    static constexpr ::std::uintptr_t kRva_set_Width = 0x2184CE20u;
    static constexpr ::std::uintptr_t kRva_set_Margin = 0x2184CF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EncodingOptions_TypeDefinitionIndex = 7012u;
#pragma pack(push, 1)
class EncodingOptions : public ::Il2CppObject {
public:
    ::Il2CppObject* m_Hints_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2184D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_ENCODINGOPTIONS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_ENCODINGOPTIONS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Hints = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hints { static constexpr ::std::uintptr_t rva = 0x2184C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hints"; using Fn = Fn_get_Hints; };
    ::Il2CppObject* get_Hints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_ENCODINGOPTIONS_GET_HINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_ENCODINGOPTIONS_GET_HINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Hints = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Hints { static constexpr ::std::uintptr_t rva = 0x2184C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Hints"; using Fn = Fn_set_Hints; };
    ::System::Void set_Hints(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_ENCODINGOPTIONS_SET_HINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_ENCODINGOPTIONS_SET_HINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Height = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Height { static constexpr ::std::uintptr_t rva = 0x2184C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Height"; using Fn = Fn_get_Height; };
    ::System::Int32 get_Height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_ENCODINGOPTIONS_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_ENCODINGOPTIONS_GET_HEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Height = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Height { static constexpr ::std::uintptr_t rva = 0x2184CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Height"; using Fn = Fn_set_Height; };
    ::System::Void set_Height(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_ENCODINGOPTIONS_SET_HEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_ENCODINGOPTIONS_SET_HEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Width = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Width { static constexpr ::std::uintptr_t rva = 0x2184CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Width"; using Fn = Fn_get_Width; };
    ::System::Int32 get_Width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_ENCODINGOPTIONS_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_ENCODINGOPTIONS_GET_WIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Width = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Width { static constexpr ::std::uintptr_t rva = 0x2184CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Width"; using Fn = Fn_set_Width; };
    ::System::Void set_Width(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_ENCODINGOPTIONS_SET_WIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_ENCODINGOPTIONS_SET_WIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Margin = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Margin { static constexpr ::std::uintptr_t rva = 0x2184CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Margin"; using Fn = Fn_set_Margin; };
    ::System::Void set_Margin(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_COMMON_ENCODINGOPTIONS_SET_MARGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_COMMON_ENCODINGOPTIONS_SET_MARGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EncodingOptions) == 0x18, "EncodingOptions size mismatch");
static_assert(offsetof(EncodingOptions, m_Hints_k_u_BackingField) == 0x10, "EncodingOptions.m_Hints_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Common
