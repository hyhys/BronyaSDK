#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/DecoderFallbackBuffer.h"

#define SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0E9760)
#define SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_GET_INTERNALSYNCOBJECT_OFFSET UNITYSDK_OFFSET(0x1E0E9B40)
#define SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_FALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0E9BC0)
#define SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_GETNEXTCHAR_OFFSET UNITYSDK_OFFSET(0x1E0E9D90)
#define SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_GET_REMAINING_OFFSET UNITYSDK_OFFSET(0x1E0E9DB0)
#define SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_RESET_OFFSET UNITYSDK_OFFSET(0x1E0E9DC0)
#define SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_INTERNALFALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0E9DD0)
#define SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_TRYBESTFIT_OFFSET UNITYSDK_OFFSET(0x1E0E9C10)

namespace System::Text {
namespace offsets {
struct InternalDecoderBestFitFallbackBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 469u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_oFallback = 0x20u;
    static constexpr ::std::size_t kField_iCount = 0x28u;
    static constexpr ::std::size_t kField_cBestFit = 0x2Cu;
    static constexpr ::std::size_t kField_iSize = 0x30u;
    static constexpr ::std::uint32_t kStatic_s_InternalSyncObject = 0x27D40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0E9760u;
    static constexpr ::std::uintptr_t kRva_get_InternalSyncObject = 0x1E0E9B40u;
    static constexpr ::std::uintptr_t kRva_Fallback = 0x1E0E9BC0u;
    static constexpr int kSlot_Fallback = 4;
    static constexpr ::std::uintptr_t kRva_GetNextChar = 0x1E0E9D90u;
    static constexpr int kSlot_GetNextChar = 5;
    static constexpr ::std::uintptr_t kRva_get_Remaining = 0x1E0E9DB0u;
    static constexpr int kSlot_get_Remaining = 6;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E0E9DC0u;
    static constexpr int kSlot_Reset = 7;
    static constexpr ::std::uintptr_t kRva_InternalFallback = 0x1E0E9DD0u;
    static constexpr int kSlot_InternalFallback = 9;
    static constexpr ::std::uintptr_t kRva_TryBestFit = 0x1E0E9C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InternalDecoderBestFitFallbackBuffer_TypeDefinitionIndex = 469u;
#pragma pack(push, 1)
class InternalDecoderBestFitFallbackBuffer : public ::System::Text::DecoderFallbackBuffer {
public:
    ::System::Text::InternalDecoderBestFitFallback* oFallback; // 0x20
    ::System::Int32 iCount; // 0x28
    ::System::Char cBestFit; // 0x2C
    ::std::uint8_t _pad_0x2E[0x2];
    ::System::Int32 iSize; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_InternalSyncObject() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InternalDecoderBestFitFallbackBuffer_TypeDefinitionIndex, 0x27D40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Text::InternalDecoderBestFitFallback*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0E9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Text::InternalDecoderBestFitFallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::InternalDecoderBestFitFallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InternalSyncObject = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_InternalSyncObject { static constexpr ::std::uintptr_t rva = 0x1E0E9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalSyncObject"; using Fn = Fn_get_InternalSyncObject; };
    static ::Il2CppObject* get_InternalSyncObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_GET_INTERNALSYNCOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_GET_INTERNALSYNCOBJECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Fallback = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Fallback { static constexpr ::std::uintptr_t rva = 0x1E0E9BC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Fallback"; using Fn = Fn_Fallback; };
    ::System::Boolean Fallback(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_FALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_FALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Fallback(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetNextChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextChar { static constexpr ::std::uintptr_t rva = 0x1E0E9D90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetNextChar"; using Fn = Fn_GetNextChar; };
    ::System::Char GetNextChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_GETNEXTCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_GETNEXTCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Char CallVirtual_GetNextChar() {
        return ::unitysdk::invoke_virtual<::System::Char>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Remaining = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Remaining { static constexpr ::std::uintptr_t rva = 0x1E0E9DB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Remaining"; using Fn = Fn_get_Remaining; };
    ::System::Int32 get_Remaining(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_GET_REMAINING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_GET_REMAINING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Remaining() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E0E9DC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_InternalFallback = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Byte*, const ::MethodInfo*);
    struct Hook_InternalFallback { static constexpr ::std::uintptr_t rva = 0x1E0E9DD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "InternalFallback"; using Fn = Fn_InternalFallback; };
    ::System::Int32 InternalFallback(::Il2CppArray<::System::Byte>* a1, ::System::Byte* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_INTERNALFALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Byte*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_INTERNALFALLBACK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_InternalFallback(::Il2CppArray<::System::Byte>* a1, ::System::Byte* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_TryBestFit = ::System::Char (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_TryBestFit { static constexpr ::std::uintptr_t rva = 0x1E0E9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryBestFit"; using Fn = Fn_TryBestFit; };
    ::System::Char TryBestFit(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_TRYBESTFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_INTERNALDECODERBESTFITFALLBACKBUFFER_TRYBESTFIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InternalDecoderBestFitFallbackBuffer) == 0x38, "InternalDecoderBestFitFallbackBuffer size mismatch");
static_assert(offsetof(InternalDecoderBestFitFallbackBuffer, oFallback) == 0x20, "InternalDecoderBestFitFallbackBuffer.oFallback offset mismatch");
static_assert(offsetof(InternalDecoderBestFitFallbackBuffer, iCount) == 0x28, "InternalDecoderBestFitFallbackBuffer.iCount offset mismatch");
static_assert(offsetof(InternalDecoderBestFitFallbackBuffer, cBestFit) == 0x2C, "InternalDecoderBestFitFallbackBuffer.cBestFit offset mismatch");
static_assert(offsetof(InternalDecoderBestFitFallbackBuffer, iSize) == 0x30, "InternalDecoderBestFitFallbackBuffer.iSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
