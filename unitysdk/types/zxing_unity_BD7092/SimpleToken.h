#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/zxing_unity_BD7092/Token.h"

#define ZXING_AZTEC_INTERNAL_SIMPLETOKEN_CTOR_OFFSET UNITYSDK_OFFSET(0x218498C0)
#define ZXING_AZTEC_INTERNAL_SIMPLETOKEN_APPENDTO_OFFSET UNITYSDK_OFFSET(0x21849930)
#define ZXING_AZTEC_INTERNAL_SIMPLETOKEN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21849960)

namespace ZXing::Aztec::Internal {
namespace offsets {
struct SimpleToken_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7050u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x18u;
    static constexpr ::std::size_t kField_bitCount = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x218498C0u;
    static constexpr ::std::uintptr_t kRva_appendTo = 0x21849930u;
    static constexpr int kSlot_appendTo = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21849960u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleToken_TypeDefinitionIndex = 7050u;
#pragma pack(push, 1)
class SimpleToken : public ::ZXing::Aztec::Internal::Token {
public:
    ::System::Int16 value; // 0x18
    ::System::Int16 bitCount; // 0x1A
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ZXing::Aztec::Internal::Token*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x218498C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ZXing::Aztec::Internal::Token* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_SIMPLETOKEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::Aztec::Internal::Token*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_SIMPLETOKEN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_appendTo = ::System::Void (*)(void*, ::ZXing::Common::BitArray*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_appendTo { static constexpr ::std::uintptr_t rva = 0x21849930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "appendTo"; using Fn = Fn_appendTo; };
    ::System::Void appendTo(::ZXing::Common::BitArray* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_SIMPLETOKEN_APPENDTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::Common::BitArray*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_SIMPLETOKEN_APPENDTO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_appendTo(::ZXing::Common::BitArray* a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21849960u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_SIMPLETOKEN_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_SIMPLETOKEN_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleToken) == 0x20, "SimpleToken size mismatch");
static_assert(offsetof(SimpleToken, value) == 0x18, "SimpleToken.value offset mismatch");
static_assert(offsetof(SimpleToken, bitCount) == 0x1A, "SimpleToken.bitCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Aztec::Internal
