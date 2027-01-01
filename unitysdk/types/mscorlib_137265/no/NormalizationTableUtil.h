#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_GLOBALIZATION_UNICODE_NORMALIZATIONTABLEUTIL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E01F3D0)
#define MONO_GLOBALIZATION_UNICODE_NORMALIZATIONTABLEUTIL_PROPIDX_OFFSET UNITYSDK_OFFSET(0x1E01F8D0)
#define MONO_GLOBALIZATION_UNICODE_NORMALIZATIONTABLEUTIL_MAPIDX_OFFSET UNITYSDK_OFFSET(0x1E01F9B0)

namespace Mono::Globalization::Unicode {
namespace offsets {
struct NormalizationTableUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Combining = 0x2CD0u;
    static constexpr ::std::uint32_t kStatic_Map = 0x2CD8u;
    static constexpr ::std::uint32_t kStatic_Helper = 0x2CE0u;
    static constexpr ::std::uint32_t kStatic_Prop = 0x2CE8u;
    static constexpr ::std::uint32_t kStatic_Composite = 0x2CF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E01F3D0u;
    static constexpr ::std::uintptr_t kRva_PropIdx = 0x1E01F8D0u;
    static constexpr ::std::uintptr_t kRva_MapIdx = 0x1E01F9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NormalizationTableUtil_TypeDefinitionIndex = 38u;
#pragma pack(push, 1)
class NormalizationTableUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Mono::Globalization::Unicode::CodePointIndexer** StaticGet_Combining() noexcept {
        return reinterpret_cast<::Mono::Globalization::Unicode::CodePointIndexer**>(::Il2CppClass::GetStaticFieldFromIndex(NormalizationTableUtil_TypeDefinitionIndex, 0x2CD0u));
    }
    [[nodiscard]] static ::Mono::Globalization::Unicode::CodePointIndexer** StaticGet_Map() noexcept {
        return reinterpret_cast<::Mono::Globalization::Unicode::CodePointIndexer**>(::Il2CppClass::GetStaticFieldFromIndex(NormalizationTableUtil_TypeDefinitionIndex, 0x2CD8u));
    }
    [[nodiscard]] static ::Mono::Globalization::Unicode::CodePointIndexer** StaticGet_Helper() noexcept {
        return reinterpret_cast<::Mono::Globalization::Unicode::CodePointIndexer**>(::Il2CppClass::GetStaticFieldFromIndex(NormalizationTableUtil_TypeDefinitionIndex, 0x2CE0u));
    }
    [[nodiscard]] static ::Mono::Globalization::Unicode::CodePointIndexer** StaticGet_Prop() noexcept {
        return reinterpret_cast<::Mono::Globalization::Unicode::CodePointIndexer**>(::Il2CppClass::GetStaticFieldFromIndex(NormalizationTableUtil_TypeDefinitionIndex, 0x2CE8u));
    }
    [[nodiscard]] static ::Mono::Globalization::Unicode::CodePointIndexer** StaticGet_Composite() noexcept {
        return reinterpret_cast<::Mono::Globalization::Unicode::CodePointIndexer**>(::Il2CppClass::GetStaticFieldFromIndex(NormalizationTableUtil_TypeDefinitionIndex, 0x2CF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E01F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_NORMALIZATIONTABLEUTIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_NORMALIZATIONTABLEUTIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PropIdx = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_PropIdx { static constexpr ::std::uintptr_t rva = 0x1E01F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PropIdx"; using Fn = Fn_PropIdx; };
    static ::System::Int32 PropIdx(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_NORMALIZATIONTABLEUTIL_PROPIDX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_NORMALIZATIONTABLEUTIL_PROPIDX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MapIdx = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_MapIdx { static constexpr ::std::uintptr_t rva = 0x1E01F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapIdx"; using Fn = Fn_MapIdx; };
    static ::System::Int32 MapIdx(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_NORMALIZATIONTABLEUTIL_MAPIDX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_NORMALIZATIONTABLEUTIL_MAPIDX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NormalizationTableUtil) == 0x10, "NormalizationTableUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Globalization::Unicode
