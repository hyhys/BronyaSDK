#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"
#include "unitysdk/types/mscorlib_137265/ul/UltimateResourceFallbackLocation.h"

#define SYSTEM_RESOURCES_NEUTRALRESOURCESLANGUAGEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E27DE00)
#define SYSTEM_RESOURCES_NEUTRALRESOURCESLANGUAGEATTRIBUTE_GET_CULTURENAME_OFFSET UNITYSDK_OFFSET(0x1E27DE70)
#define SYSTEM_RESOURCES_NEUTRALRESOURCESLANGUAGEATTRIBUTE_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x1E27DE80)

namespace System::Resources {
namespace offsets {
struct NeutralResourcesLanguageAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 523u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__culture = 0x10u;
    static constexpr ::std::size_t kField__fallbackLoc = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E27DE00u;
    static constexpr ::std::uintptr_t kRva_get_CultureName = 0x1E27DE70u;
    static constexpr ::std::uintptr_t kRva_get_Location = 0x1E27DE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NeutralResourcesLanguageAttribute_TypeDefinitionIndex = 523u;
#pragma pack(push, 1)
class NeutralResourcesLanguageAttribute : public ::System::Attribute {
public:
    ::System::String* _culture; // 0x10
    ::System::Resources::UltimateResourceFallbackLocation _fallbackLoc; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E27DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_NEUTRALRESOURCESLANGUAGEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_NEUTRALRESOURCESLANGUAGEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CultureName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CultureName { static constexpr ::std::uintptr_t rva = 0x1E27DE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CultureName"; using Fn = Fn_get_CultureName; };
    ::System::String* get_CultureName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_NEUTRALRESOURCESLANGUAGEATTRIBUTE_GET_CULTURENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_NEUTRALRESOURCESLANGUAGEATTRIBUTE_GET_CULTURENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Location = ::System::Resources::UltimateResourceFallbackLocation (*)(void*, const ::MethodInfo*);
    struct Hook_get_Location { static constexpr ::std::uintptr_t rva = 0x1E27DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Location"; using Fn = Fn_get_Location; };
    ::System::Resources::UltimateResourceFallbackLocation get_Location(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RESOURCES_NEUTRALRESOURCESLANGUAGEATTRIBUTE_GET_LOCATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Resources::UltimateResourceFallbackLocation (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RESOURCES_NEUTRALRESOURCESLANGUAGEATTRIBUTE_GET_LOCATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NeutralResourcesLanguageAttribute) == 0x20, "NeutralResourcesLanguageAttribute size mismatch");
static_assert(offsetof(NeutralResourcesLanguageAttribute, _culture) == 0x10, "NeutralResourcesLanguageAttribute._culture offset mismatch");
static_assert(offsetof(NeutralResourcesLanguageAttribute, _fallbackLoc) == 0x18, "NeutralResourcesLanguageAttribute._fallbackLoc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Resources
