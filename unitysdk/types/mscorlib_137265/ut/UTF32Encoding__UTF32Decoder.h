#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/DecoderNLS.h"

#define SYSTEM_TEXT_UTF32ENCODING_UTF32DECODER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0F7F20)
#define SYSTEM_TEXT_UTF32ENCODING_UTF32DECODER_RESET_OFFSET UNITYSDK_OFFSET(0x1E0F8770)
#define SYSTEM_TEXT_UTF32ENCODING_UTF32DECODER_GET_HASSTATE_OFFSET UNITYSDK_OFFSET(0x1E0F8810)

namespace System::Text {
namespace offsets {
struct UTF32Encoding__UTF32Decoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 503u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_iChar = 0x30u;
    static constexpr ::std::size_t kField_readByteCount = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0F7F20u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E0F8770u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_get_HasState = 0x1E0F8810u;
    static constexpr int kSlot_get_HasState = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UTF32Encoding__UTF32Decoder_TypeDefinitionIndex = 503u;
#pragma pack(push, 1)
class UTF32Encoding__UTF32Decoder : public ::System::Text::DecoderNLS {
public:
    ::System::Int32 iChar; // 0x30
    ::System::Int32 readByteCount; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Text::UTF32Encoding*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0F7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Text::UTF32Encoding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF32ENCODING_UTF32DECODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::UTF32Encoding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF32ENCODING_UTF32DECODER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E0F8770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF32ENCODING_UTF32DECODER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF32ENCODING_UTF32DECODER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_HasState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasState { static constexpr ::std::uintptr_t rva = 0x1E0F8810u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_HasState"; using Fn = Fn_get_HasState; };
    ::System::Boolean get_HasState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_UTF32ENCODING_UTF32DECODER_GET_HASSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_UTF32ENCODING_UTF32DECODER_GET_HASSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasState() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UTF32Encoding__UTF32Decoder) == 0x38, "UTF32Encoding__UTF32Decoder size mismatch");
static_assert(offsetof(UTF32Encoding__UTF32Decoder, iChar) == 0x30, "UTF32Encoding__UTF32Decoder.iChar offset mismatch");
static_assert(offsetof(UTF32Encoding__UTF32Decoder, readByteCount) == 0x34, "UTF32Encoding__UTF32Decoder.readByteCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
