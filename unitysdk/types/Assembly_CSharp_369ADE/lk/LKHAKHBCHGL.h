#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKHAKHBCHGL_CTOR_OFFSET UNITYSDK_OFFSET(0xC74BA40)
#define LKHAKHBCHGL_CCTOR_OFFSET UNITYSDK_OFFSET(0xC74BA50)

namespace offsets {
struct LKHAKHBCHGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61473u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PNAOANFLFLC = 0x4DFF0u;
    static constexpr ::std::uint32_t kStatic_JAGAJFMALKK = 0x4DFF8u;
    static constexpr ::std::uint32_t kStatic_CCCOEFIPOHE = 0x4E000u;
    static constexpr ::std::uint32_t kStatic_EJIDALHEIHH = 0x4E008u;
    static constexpr ::std::uint32_t kStatic_ICOMOIOALEG = 0x11830u;
    static constexpr ::std::uint32_t kStatic_DOCMPOMNKNG = 0x11834u;
    static constexpr ::std::uint32_t kStatic_COOGFCNKOJK = 0x11838u;
    static constexpr ::std::uint32_t kStatic_HKIOMHMCEHC = 0x1183Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC74BA40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC74BA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKHAKHBCHGL_TypeDefinitionIndex = 61473u;
#pragma pack(push, 1)
class LKHAKHBCHGL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_PNAOANFLFLC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LKHAKHBCHGL_TypeDefinitionIndex, 0x4DFF0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_JAGAJFMALKK() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LKHAKHBCHGL_TypeDefinitionIndex, 0x4DFF8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CCCOEFIPOHE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LKHAKHBCHGL_TypeDefinitionIndex, 0x4E000u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EJIDALHEIHH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LKHAKHBCHGL_TypeDefinitionIndex, 0x4E008u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ICOMOIOALEG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LKHAKHBCHGL_TypeDefinitionIndex, 0x11830u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DOCMPOMNKNG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LKHAKHBCHGL_TypeDefinitionIndex, 0x11834u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_COOGFCNKOJK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LKHAKHBCHGL_TypeDefinitionIndex, 0x11838u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HKIOMHMCEHC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LKHAKHBCHGL_TypeDefinitionIndex, 0x1183Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC74BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHAKHBCHGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHAKHBCHGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC74BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKHAKHBCHGL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKHAKHBCHGL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKHAKHBCHGL) == 0x10, "LKHAKHBCHGL size mismatch");
UNITYSDK_DIAG_POP
