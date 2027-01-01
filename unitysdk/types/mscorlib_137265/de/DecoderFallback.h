#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_DECODERFALLBACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0D98C0)
#define SYSTEM_TEXT_DECODERFALLBACK_GET_INTERNALSYNCOBJECT_OFFSET UNITYSDK_OFFSET(0x1E0D9DB0)
#define SYSTEM_TEXT_DECODERFALLBACK_GET_REPLACEMENTFALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0D60B0)
#define SYSTEM_TEXT_DECODERFALLBACK_GET_EXCEPTIONFALLBACK_OFFSET UNITYSDK_OFFSET(0x1E0D9E00)

namespace System::Text {
namespace offsets {
struct DecoderFallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 473u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bIsMicrosoftBestFitFallback = 0x10u;
    static constexpr ::std::uint32_t kStatic_s_InternalSyncObject = 0x25EA0u;
    static constexpr ::std::uint32_t kStatic_exceptionFallback = 0x25EA8u;
    static constexpr ::std::uint32_t kStatic_replacementFallback = 0x25EB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0D98C0u;
    static constexpr ::std::uintptr_t kRva_get_InternalSyncObject = 0x1E0D9DB0u;
    static constexpr ::std::uintptr_t kRva_get_ReplacementFallback = 0x1E0D60B0u;
    static constexpr ::std::uintptr_t kRva_get_ExceptionFallback = 0x1E0D9E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DecoderFallback_TypeDefinitionIndex = 473u;
#pragma pack(push, 1)
class DecoderFallback : public ::Il2CppObject {
public:
    ::System::Boolean bIsMicrosoftBestFitFallback; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_InternalSyncObject() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DecoderFallback_TypeDefinitionIndex, 0x25EA0u));
    }
    [[nodiscard]] static ::System::Text::DecoderFallback** StaticGet_exceptionFallback() noexcept {
        return reinterpret_cast<::System::Text::DecoderFallback**>(::Il2CppClass::GetStaticFieldFromIndex(DecoderFallback_TypeDefinitionIndex, 0x25EA8u));
    }
    [[nodiscard]] static ::System::Text::DecoderFallback** StaticGet_replacementFallback() noexcept {
        return reinterpret_cast<::System::Text::DecoderFallback**>(::Il2CppClass::GetStaticFieldFromIndex(DecoderFallback_TypeDefinitionIndex, 0x25EB0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0D98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERFALLBACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERFALLBACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InternalSyncObject = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_InternalSyncObject { static constexpr ::std::uintptr_t rva = 0x1E0D9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalSyncObject"; using Fn = Fn_get_InternalSyncObject; };
    static ::Il2CppObject* get_InternalSyncObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERFALLBACK_GET_INTERNALSYNCOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERFALLBACK_GET_INTERNALSYNCOBJECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ReplacementFallback = ::System::Text::DecoderFallback* (*)(const ::MethodInfo*);
    struct Hook_get_ReplacementFallback { static constexpr ::std::uintptr_t rva = 0x1E0D60B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplacementFallback"; using Fn = Fn_get_ReplacementFallback; };
    static ::System::Text::DecoderFallback* get_ReplacementFallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERFALLBACK_GET_REPLACEMENTFALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::DecoderFallback* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERFALLBACK_GET_REPLACEMENTFALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ExceptionFallback = ::System::Text::DecoderFallback* (*)(const ::MethodInfo*);
    struct Hook_get_ExceptionFallback { static constexpr ::std::uintptr_t rva = 0x1E0D9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExceptionFallback"; using Fn = Fn_get_ExceptionFallback; };
    static ::System::Text::DecoderFallback* get_ExceptionFallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_DECODERFALLBACK_GET_EXCEPTIONFALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::DecoderFallback* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_DECODERFALLBACK_GET_EXCEPTIONFALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DecoderFallback) == 0x18, "DecoderFallback size mismatch");
static_assert(offsetof(DecoderFallback, bIsMicrosoftBestFitFallback) == 0x10, "DecoderFallback.bIsMicrosoftBestFitFallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
