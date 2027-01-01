#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_AZTEC_INTERNAL_STATE_CTOR_OFFSET UNITYSDK_OFFSET(0x21849C20)
#define ZXING_AZTEC_INTERNAL_STATE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21849ED0)
#define ZXING_AZTEC_INTERNAL_STATE_GET_MODE_OFFSET UNITYSDK_OFFSET(0x21849C40)
#define ZXING_AZTEC_INTERNAL_STATE_GET_BINARYSHIFTBYTECOUNT_OFFSET UNITYSDK_OFFSET(0x21849C50)
#define ZXING_AZTEC_INTERNAL_STATE_GET_BITCOUNT_OFFSET UNITYSDK_OFFSET(0x21849C60)
#define ZXING_AZTEC_INTERNAL_STATE_LATCHANDAPPEND_OFFSET UNITYSDK_OFFSET(0x21848C60)
#define ZXING_AZTEC_INTERNAL_STATE_SHIFTANDAPPEND_OFFSET UNITYSDK_OFFSET(0x21848EA0)
#define ZXING_AZTEC_INTERNAL_STATE_ADDBINARYSHIFTCHAR_OFFSET UNITYSDK_OFFSET(0x218490E0)
#define ZXING_AZTEC_INTERNAL_STATE_ENDBINARYSHIFT_OFFSET UNITYSDK_OFFSET(0x21848B40)
#define ZXING_AZTEC_INTERNAL_STATE_ISBETTERTHANOREQUALTO_OFFSET UNITYSDK_OFFSET(0x218497C0)
#define ZXING_AZTEC_INTERNAL_STATE_TOBITARRAY_OFFSET UNITYSDK_OFFSET(0x21847200)
#define ZXING_AZTEC_INTERNAL_STATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21849DB0)

namespace ZXing::Aztec::Internal {
namespace offsets {
struct State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7026u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_token = 0x10u;
    static constexpr ::std::size_t kField_bitCount = 0x18u;
    static constexpr ::std::size_t kField_mode = 0x1Cu;
    static constexpr ::std::size_t kField_binaryShiftByteCount = 0x20u;
    static constexpr ::std::uint32_t kStatic_INITIAL_STATE = 0x311E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21849C20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21849ED0u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0x21849C40u;
    static constexpr ::std::uintptr_t kRva_get_BinaryShiftByteCount = 0x21849C50u;
    static constexpr ::std::uintptr_t kRva_get_BitCount = 0x21849C60u;
    static constexpr ::std::uintptr_t kRva_latchAndAppend = 0x21848C60u;
    static constexpr ::std::uintptr_t kRva_shiftAndAppend = 0x21848EA0u;
    static constexpr ::std::uintptr_t kRva_addBinaryShiftChar = 0x218490E0u;
    static constexpr ::std::uintptr_t kRva_endBinaryShift = 0x21848B40u;
    static constexpr ::std::uintptr_t kRva_isBetterThanOrEqualTo = 0x218497C0u;
    static constexpr ::std::uintptr_t kRva_toBitArray = 0x21847200u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21849DB0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t State_TypeDefinitionIndex = 7026u;
#pragma pack(push, 1)
class State : public ::Il2CppObject {
public:
    ::ZXing::Aztec::Internal::Token* token; // 0x10
    ::System::Int32 bitCount; // 0x18
    ::System::Int32 mode; // 0x1C
    ::System::Int32 binaryShiftByteCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ZXing::Aztec::Internal::State** StaticGet_INITIAL_STATE() noexcept {
        return reinterpret_cast<::ZXing::Aztec::Internal::State**>(::Il2CppClass::GetStaticFieldFromIndex(State_TypeDefinitionIndex, 0x311E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::ZXing::Aztec::Internal::Token*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21849C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ZXing::Aztec::Internal::Token* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_STATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::Aztec::Internal::Token*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_STATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21849ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_STATE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_STATE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Mode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0x21849C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::System::Int32 get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_STATE_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_STATE_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BinaryShiftByteCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BinaryShiftByteCount { static constexpr ::std::uintptr_t rva = 0x21849C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BinaryShiftByteCount"; using Fn = Fn_get_BinaryShiftByteCount; };
    ::System::Int32 get_BinaryShiftByteCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_STATE_GET_BINARYSHIFTBYTECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_STATE_GET_BINARYSHIFTBYTECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BitCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BitCount { static constexpr ::std::uintptr_t rva = 0x21849C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BitCount"; using Fn = Fn_get_BitCount; };
    ::System::Int32 get_BitCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_STATE_GET_BITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_STATE_GET_BITCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_latchAndAppend = ::ZXing::Aztec::Internal::State* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_latchAndAppend { static constexpr ::std::uintptr_t rva = 0x21848C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "latchAndAppend"; using Fn = Fn_latchAndAppend; };
    ::ZXing::Aztec::Internal::State* latchAndAppend(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_STATE_LATCHANDAPPEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Aztec::Internal::State* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_STATE_LATCHANDAPPEND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_shiftAndAppend = ::ZXing::Aztec::Internal::State* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_shiftAndAppend { static constexpr ::std::uintptr_t rva = 0x21848EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "shiftAndAppend"; using Fn = Fn_shiftAndAppend; };
    ::ZXing::Aztec::Internal::State* shiftAndAppend(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_STATE_SHIFTANDAPPEND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Aztec::Internal::State* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_STATE_SHIFTANDAPPEND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_addBinaryShiftChar = ::ZXing::Aztec::Internal::State* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_addBinaryShiftChar { static constexpr ::std::uintptr_t rva = 0x218490E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "addBinaryShiftChar"; using Fn = Fn_addBinaryShiftChar; };
    ::ZXing::Aztec::Internal::State* addBinaryShiftChar(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_STATE_ADDBINARYSHIFTCHAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Aztec::Internal::State* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_STATE_ADDBINARYSHIFTCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_endBinaryShift = ::ZXing::Aztec::Internal::State* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_endBinaryShift { static constexpr ::std::uintptr_t rva = 0x21848B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "endBinaryShift"; using Fn = Fn_endBinaryShift; };
    ::ZXing::Aztec::Internal::State* endBinaryShift(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_STATE_ENDBINARYSHIFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Aztec::Internal::State* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_STATE_ENDBINARYSHIFT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_isBetterThanOrEqualTo = ::System::Boolean (*)(void*, ::ZXing::Aztec::Internal::State*, const ::MethodInfo*);
    struct Hook_isBetterThanOrEqualTo { static constexpr ::std::uintptr_t rva = 0x218497C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "isBetterThanOrEqualTo"; using Fn = Fn_isBetterThanOrEqualTo; };
    ::System::Boolean isBetterThanOrEqualTo(::ZXing::Aztec::Internal::State* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_STATE_ISBETTERTHANOREQUALTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ZXing::Aztec::Internal::State*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_STATE_ISBETTERTHANOREQUALTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_toBitArray = ::ZXing::Common::BitArray* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_toBitArray { static constexpr ::std::uintptr_t rva = 0x21847200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "toBitArray"; using Fn = Fn_toBitArray; };
    ::ZXing::Common::BitArray* toBitArray(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_STATE_TOBITARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitArray* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_STATE_TOBITARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21849DB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_STATE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_STATE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(State) == 0x28, "State size mismatch");
static_assert(offsetof(State, token) == 0x10, "State.token offset mismatch");
static_assert(offsetof(State, bitCount) == 0x18, "State.bitCount offset mismatch");
static_assert(offsetof(State, mode) == 0x1C, "State.mode offset mismatch");
static_assert(offsetof(State, binaryShiftByteCount) == 0x20, "State.binaryShiftByteCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Aztec::Internal
