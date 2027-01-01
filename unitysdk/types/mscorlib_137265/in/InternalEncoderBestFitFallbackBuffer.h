#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/en/EncoderFallbackBuffer.h"

#define SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0E9E30)
#define SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_GET_INTERNALSYNCOBJECT_OFFSET UNITYSDK_OFFSET(0x1E0EA230)
#define SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_FALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0EA2B0)
#define SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_FALLBACK_OFFSET_2 UNITYSDK_OFFSET(0x1E0EA3D0)
#define SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_GETNEXTCHAR_OFFSET UNITYSDK_OFFSET(0x1E0EA5E0)
#define SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_MOVEPREVIOUS_OFFSET UNITYSDK_OFFSET(0x1E0EA600)
#define SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_GET_REMAINING_OFFSET UNITYSDK_OFFSET(0x1E0EA620)
#define SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_RESET_OFFSET UNITYSDK_OFFSET(0x1E0EA630)
#define SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_TRYBESTFIT_OFFSET UNITYSDK_OFFSET(0x1E0EA2F0)

namespace System::Text {
namespace offsets {
struct InternalEncoderBestFitFallbackBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 480u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_oFallback = 0x30u;
    static constexpr ::std::size_t kField_cBestFit = 0x38u;
    static constexpr ::std::size_t kField_iSize = 0x3Cu;
    static constexpr ::std::size_t kField_iCount = 0x40u;
    static constexpr ::std::uint32_t kStatic_s_InternalSyncObject = 0x27E10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0E9E30u;
    static constexpr ::std::uintptr_t kRva_get_InternalSyncObject = 0x1E0EA230u;
    static constexpr ::std::uintptr_t kRva_Fallback = 0x1E0EA2B0u;
    static constexpr int kSlot_Fallback = 4;
    static constexpr ::std::uintptr_t kRva_Fallback_2 = 0x1E0EA3D0u;
    static constexpr int kSlot_Fallback_2 = 5;
    static constexpr ::std::uintptr_t kRva_GetNextChar = 0x1E0EA5E0u;
    static constexpr int kSlot_GetNextChar = 6;
    static constexpr ::std::uintptr_t kRva_MovePrevious = 0x1E0EA600u;
    static constexpr int kSlot_MovePrevious = 7;
    static constexpr ::std::uintptr_t kRva_get_Remaining = 0x1E0EA620u;
    static constexpr int kSlot_get_Remaining = 8;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E0EA630u;
    static constexpr int kSlot_Reset = 9;
    static constexpr ::std::uintptr_t kRva_TryBestFit = 0x1E0EA2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InternalEncoderBestFitFallbackBuffer_TypeDefinitionIndex = 480u;
#pragma pack(push, 1)
class InternalEncoderBestFitFallbackBuffer : public ::System::Text::EncoderFallbackBuffer {
public:
    ::System::Text::InternalEncoderBestFitFallback* oFallback; // 0x30
    ::System::Char cBestFit; // 0x38
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Int32 iSize; // 0x3C
    ::System::Int32 iCount; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_InternalSyncObject() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InternalEncoderBestFitFallbackBuffer_TypeDefinitionIndex, 0x27E10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Text::InternalEncoderBestFitFallback*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0E9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Text::InternalEncoderBestFitFallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::InternalEncoderBestFitFallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InternalSyncObject = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_InternalSyncObject { static constexpr ::std::uintptr_t rva = 0x1E0EA230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalSyncObject"; using Fn = Fn_get_InternalSyncObject; };
    static ::Il2CppObject* get_InternalSyncObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_GET_INTERNALSYNCOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_GET_INTERNALSYNCOBJECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Fallback = ::System::Boolean (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_Fallback { static constexpr ::std::uintptr_t rva = 0x1E0EA2B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Fallback"; using Fn = Fn_Fallback; };
    ::System::Boolean Fallback(::System::Char a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_FALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_FALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Fallback(::System::Char a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Fallback_2 = ::System::Boolean (*)(void*, ::System::Char, ::System::Char, ::System::Int32, const ::MethodInfo*);
    struct Hook_Fallback_2 { static constexpr ::std::uintptr_t rva = 0x1E0EA3D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Fallback"; using Fn = Fn_Fallback_2; };
    ::System::Boolean Fallback_2(::System::Char a1, ::System::Char a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_FALLBACK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, ::System::Char, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_FALLBACK_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Fallback_2(::System::Char a1, ::System::Char a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_GetNextChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextChar { static constexpr ::std::uintptr_t rva = 0x1E0EA5E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetNextChar"; using Fn = Fn_GetNextChar; };
    ::System::Char GetNextChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_GETNEXTCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_GETNEXTCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Char CallVirtual_GetNextChar() {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MovePrevious = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MovePrevious { static constexpr ::std::uintptr_t rva = 0x1E0EA600u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MovePrevious"; using Fn = Fn_MovePrevious; };
    ::System::Boolean MovePrevious(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_MOVEPREVIOUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_MOVEPREVIOUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MovePrevious() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Remaining = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Remaining { static constexpr ::std::uintptr_t rva = 0x1E0EA620u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Remaining"; using Fn = Fn_get_Remaining; };
    ::System::Int32 get_Remaining(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_GET_REMAINING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_GET_REMAINING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Remaining() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E0EA630u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_TryBestFit = ::System::Char (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_TryBestFit { static constexpr ::std::uintptr_t rva = 0x1E0EA2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryBestFit"; using Fn = Fn_TryBestFit; };
    ::System::Char TryBestFit(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_TRYBESTFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALENCODERBESTFITFALLBACKBUFFER_TRYBESTFIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InternalEncoderBestFitFallbackBuffer) == 0x48, "InternalEncoderBestFitFallbackBuffer size mismatch");
static_assert(offsetof(InternalEncoderBestFitFallbackBuffer, oFallback) == 0x30, "InternalEncoderBestFitFallbackBuffer.oFallback offset mismatch");
static_assert(offsetof(InternalEncoderBestFitFallbackBuffer, cBestFit) == 0x38, "InternalEncoderBestFitFallbackBuffer.cBestFit offset mismatch");
static_assert(offsetof(InternalEncoderBestFitFallbackBuffer, iSize) == 0x3C, "InternalEncoderBestFitFallbackBuffer.iSize offset mismatch");
static_assert(offsetof(InternalEncoderBestFitFallbackBuffer, iCount) == 0x40, "InternalEncoderBestFitFallbackBuffer.iCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
