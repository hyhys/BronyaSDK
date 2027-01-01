#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21845680)
#define ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_CTOR_OFFSET UNITYSDK_OFFSET(0x21843AE0)
#define ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_ENCODE_OFFSET UNITYSDK_OFFSET(0x21843AF0)
#define ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_UPDATESTATELISTFORCHAR_OFFSET UNITYSDK_OFFSET(0x21846D40)
#define ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_UPDATESTATEFORCHAR_OFFSET UNITYSDK_OFFSET(0x21847440)
#define ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_UPDATESTATELISTFORPAIR_OFFSET UNITYSDK_OFFSET(0x21846860)
#define ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_UPDATESTATEFORPAIR_OFFSET UNITYSDK_OFFSET(0x218492D0)
#define ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_SIMPLIFYSTATES_OFFSET UNITYSDK_OFFSET(0x21848090)

namespace ZXing::Aztec::Internal {
namespace offsets {
struct HighLevelEncoder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7081u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_text = 0x10u;
    static constexpr ::std::uint32_t kStatic_SHIFT_TABLE = 0x31180u;
    static constexpr ::std::uint32_t kStatic_LATCH_TABLE = 0x31188u;
    static constexpr ::std::uint32_t kStatic_MODE_NAMES = 0x31190u;
    static constexpr ::std::uint32_t kStatic_CHAR_MAP = 0x31198u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21845680u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21843AE0u;
    static constexpr ::std::uintptr_t kRva_encode = 0x21843AF0u;
    static constexpr ::std::uintptr_t kRva_updateStateListForChar = 0x21846D40u;
    static constexpr ::std::uintptr_t kRva_updateStateForChar = 0x21847440u;
    static constexpr ::std::uintptr_t kRva_updateStateListForPair = 0x21846860u;
    static constexpr ::std::uintptr_t kRva_updateStateForPair = 0x218492D0u;
    static constexpr ::std::uintptr_t kRva_simplifyStates = 0x21848090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HighLevelEncoder_TypeDefinitionIndex = 7081u;
#pragma pack(push, 1)
class HighLevelEncoder : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* text; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_SHIFT_TABLE() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(HighLevelEncoder_TypeDefinitionIndex, 0x31180u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_LATCH_TABLE() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(HighLevelEncoder_TypeDefinitionIndex, 0x31188u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_MODE_NAMES() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(HighLevelEncoder_TypeDefinitionIndex, 0x31190u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppArray<::System::Int32>*>** StaticGet_CHAR_MAP() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(HighLevelEncoder_TypeDefinitionIndex, 0x31198u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21845680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21843AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_encode = ::ZXing::Common::BitArray* (*)(void*, const ::MethodInfo*);
    struct Hook_encode { static constexpr ::std::uintptr_t rva = 0x21843AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "encode"; using Fn = Fn_encode; };
    ::ZXing::Common::BitArray* encode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_ENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZXing::Common::BitArray* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_ENCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_updateStateListForChar = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_updateStateListForChar { static constexpr ::std::uintptr_t rva = 0x21846D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "updateStateListForChar"; using Fn = Fn_updateStateListForChar; };
    ::Il2CppObject* updateStateListForChar(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_UPDATESTATELISTFORCHAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_UPDATESTATELISTFORCHAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_updateStateForChar = ::System::Void (*)(void*, ::ZXing::Aztec::Internal::State*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_updateStateForChar { static constexpr ::std::uintptr_t rva = 0x21847440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "updateStateForChar"; using Fn = Fn_updateStateForChar; };
    ::System::Void updateStateForChar(::ZXing::Aztec::Internal::State* a1, ::System::Int32 a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_UPDATESTATEFORCHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZXing::Aztec::Internal::State*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_UPDATESTATEFORCHAR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_updateStateListForPair = ::Il2CppObject* (*)(::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_updateStateListForPair { static constexpr ::std::uintptr_t rva = 0x21846860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "updateStateListForPair"; using Fn = Fn_updateStateListForPair; };
    static ::Il2CppObject* updateStateListForPair(::Il2CppObject* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_UPDATESTATELISTFORPAIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_UPDATESTATELISTFORPAIR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_updateStateForPair = ::System::Void (*)(::ZXing::Aztec::Internal::State*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_updateStateForPair { static constexpr ::std::uintptr_t rva = 0x218492D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "updateStateForPair"; using Fn = Fn_updateStateForPair; };
    static ::System::Void updateStateForPair(::ZXing::Aztec::Internal::State* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_UPDATESTATEFORPAIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ZXing::Aztec::Internal::State*, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_UPDATESTATEFORPAIR_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_simplifyStates = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_simplifyStates { static constexpr ::std::uintptr_t rva = 0x21848090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "simplifyStates"; using Fn = Fn_simplifyStates; };
    static ::Il2CppObject* simplifyStates(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_SIMPLIFYSTATES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZXING_AZTEC_INTERNAL_HIGHLEVELENCODER_SIMPLIFYSTATES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HighLevelEncoder) == 0x18, "HighLevelEncoder size mismatch");
static_assert(offsetof(HighLevelEncoder, text) == 0x10, "HighLevelEncoder.text offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZXing::Aztec::Internal
