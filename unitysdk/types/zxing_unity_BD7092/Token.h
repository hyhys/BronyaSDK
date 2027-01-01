#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_AZTEC_INTERNAL_TOKEN_CTOR_OFFSET UNITYSDK_OFFSET(0x21843630)
#define ZXING_AZTEC_INTERNAL_TOKEN_CCTOR_OFFSET UNITYSDK_OFFSET(0x21849F70)
#define ZXING_AZTEC_INTERNAL_TOKEN_GET_PREVIOUS_OFFSET UNITYSDK_OFFSET(0x21849F60)
#define ZXING_AZTEC_INTERNAL_TOKEN_ADD_OFFSET UNITYSDK_OFFSET(0x21849C70)
#define ZXING_AZTEC_INTERNAL_TOKEN_ADDBINARYSHIFT_OFFSET UNITYSDK_OFFSET(0x21849D10)

namespace ZXing::Aztec::Internal {
namespace offsets {
struct Token_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7041u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_previous = 0x10u;
    static constexpr ::std::uint32_t kStatic_EMPTY = 0x31290u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21843630u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21849F70u;
    static constexpr ::std::uintptr_t kRva_get_Previous = 0x21849F60u;
    static constexpr ::std::uintptr_t kRva_add = 0x21849C70u;
    static constexpr ::std::uintptr_t kRva_addBinaryShift = 0x21849D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Token_TypeDefinitionIndex = 7041u;
#pragma pack(push, 1)
class Token : public ::Il2CppObject {
public:
    ::ZXing::Aztec::Internal::Token* previous; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ZXing::Aztec::Internal::Token** StaticGet_EMPTY() noexcept {
        return reinterpret_cast<::ZXing::Aztec::Internal::Token**>(::Il2CppClass::GetStaticFieldFromIndex(Token_TypeDefinitionIndex, 0x31290u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::ZXing::Aztec::Internal::Token*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21843630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ZXing::Aztec::Internal::Token* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_TOKEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::Aztec::Internal::Token*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_TOKEN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21849F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_TOKEN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_TOKEN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Previous = ::ZXing::Aztec::Internal::Token* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Previous { static constexpr ::std::uintptr_t rva = 0x21849F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Previous"; using Fn = Fn_get_Previous; };
    ::ZXing::Aztec::Internal::Token* get_Previous(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_TOKEN_GET_PREVIOUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Aztec::Internal::Token* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_TOKEN_GET_PREVIOUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add = ::ZXing::Aztec::Internal::Token* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_add { static constexpr ::std::uintptr_t rva = 0x21849C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add"; using Fn = Fn_add; };
    ::ZXing::Aztec::Internal::Token* add(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_TOKEN_ADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Aztec::Internal::Token* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_TOKEN_ADD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_addBinaryShift = ::ZXing::Aztec::Internal::Token* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_addBinaryShift { static constexpr ::std::uintptr_t rva = 0x21849D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "addBinaryShift"; using Fn = Fn_addBinaryShift; };
    ::ZXing::Aztec::Internal::Token* addBinaryShift(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_TOKEN_ADDBINARYSHIFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Aztec::Internal::Token* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_TOKEN_ADDBINARYSHIFT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Token) == 0x18, "Token size mismatch");
static_assert(offsetof(Token, previous) == 0x10, "Token.previous offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Aztec::Internal
