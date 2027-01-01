#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_GLOBALIZATION_UNICODE_CONTRACTIONCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E01D360)
#define MONO_GLOBALIZATION_UNICODE_CONTRACTIONCOMPARER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E01D370)
#define MONO_GLOBALIZATION_UNICODE_CONTRACTIONCOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x1E01D2A0)

namespace Mono::Globalization::Unicode {
namespace offsets {
struct ContractionComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 33u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0x27F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E01D360u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E01D370u;
    static constexpr ::std::uintptr_t kRva_Compare = 0x1E01D2A0u;
    static constexpr int kSlot_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ContractionComparer_TypeDefinitionIndex = 33u;
#pragma pack(push, 1)
class ContractionComparer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Mono::Globalization::Unicode::ContractionComparer** StaticGet_Instance() noexcept {
        return reinterpret_cast<::Mono::Globalization::Unicode::ContractionComparer**>(::Il2CppClass::GetStaticFieldFromIndex(ContractionComparer_TypeDefinitionIndex, 0x27F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E01D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_CONTRACTIONCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_CONTRACTIONCOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E01D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_CONTRACTIONCOMPARER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_CONTRACTIONCOMPARER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Compare = ::System::Int32 (*)(void*, ::Mono::Globalization::Unicode::Contraction*, ::Mono::Globalization::Unicode::Contraction*, const ::MethodInfo*);
    struct Hook_Compare { static constexpr ::std::uintptr_t rva = 0x1E01D2A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Compare"; using Fn = Fn_Compare; };
    ::System::Int32 Compare(::Mono::Globalization::Unicode::Contraction* a1, ::Mono::Globalization::Unicode::Contraction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_CONTRACTIONCOMPARER_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Mono::Globalization::Unicode::Contraction*, ::Mono::Globalization::Unicode::Contraction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_CONTRACTIONCOMPARER_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Compare(::Mono::Globalization::Unicode::Contraction* a1, ::Mono::Globalization::Unicode::Contraction* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ContractionComparer) == 0x10, "ContractionComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Globalization::Unicode
