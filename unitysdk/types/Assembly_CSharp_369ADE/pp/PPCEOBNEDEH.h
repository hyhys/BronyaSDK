#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define PPCEOBNEDEH_CTOR_OFFSET UNITYSDK_OFFSET(0xD4DCCA0)
#define PPCEOBNEDEH_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0xD4DCD10)

namespace offsets {
struct PPCEOBNEDEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52171u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOONMIGPBEF = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4DCCA0u;
    static constexpr ::std::uintptr_t kRva_get_Message = 0xD4DCD10u;
    static constexpr int kSlot_get_Message = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPCEOBNEDEH_TypeDefinitionIndex = 52171u;
#pragma pack(push, 1)
class PPCEOBNEDEH : public ::System::Exception {
public:
    ::System::Int32 EOONMIGPBEF; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4DCCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPCEOBNEDEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPCEOBNEDEH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Message = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Message { static constexpr ::std::uintptr_t rva = 0xD4DCD10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Message"; using Fn = Fn_get_Message; };
    ::System::String* get_Message(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPCEOBNEDEH_GET_MESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPCEOBNEDEH_GET_MESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Message() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPCEOBNEDEH) == 0x90, "PPCEOBNEDEH size mismatch");
static_assert(offsetof(PPCEOBNEDEH, EOONMIGPBEF) == 0x88, "PPCEOBNEDEH.EOONMIGPBEF offset mismatch");
UNITYSDK_DIAG_POP
