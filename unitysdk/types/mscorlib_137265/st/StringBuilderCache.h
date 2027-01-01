#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_TEXT_STRINGBUILDERCACHE_ACQUIRE_OFFSET UNITYSDK_OFFSET(0x1E0F53A0)
#define SYSTEM_TEXT_STRINGBUILDERCACHE_RELEASE_OFFSET UNITYSDK_OFFSET(0x1E0F54C0)
#define SYSTEM_TEXT_STRINGBUILDERCACHE_GETSTRINGANDRELEASE_OFFSET UNITYSDK_OFFSET(0x1E0F5540)

namespace System::Text {
namespace offsets {
struct StringBuilderCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 499u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CachedInstance = 0x0u;
    static constexpr ::std::uintptr_t kRva_Acquire = 0x1E0F53A0u;
    static constexpr ::std::uintptr_t kRva_Release = 0x1E0F54C0u;
    static constexpr ::std::uintptr_t kRva_GetStringAndRelease = 0x1E0F5540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringBuilderCache_TypeDefinitionIndex = 499u;
#pragma pack(push, 1)
class StringBuilderCache : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Text::StringBuilder** StaticGet_CachedInstance() noexcept {
        return reinterpret_cast<::System::Text::StringBuilder**>(::Il2CppClass::GetStaticFieldFromIndex(StringBuilderCache_TypeDefinitionIndex, 0x0u));
    }
    using Fn_Acquire = ::System::Text::StringBuilder* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Acquire { static constexpr ::std::uintptr_t rva = 0x1E0F53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Acquire"; using Fn = Fn_Acquire; };
    static ::System::Text::StringBuilder* Acquire(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDERCACHE_ACQUIRE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::StringBuilder* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDERCACHE_ACQUIRE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x1E0F54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    static ::System::Void Release(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDERCACHE_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDERCACHE_RELEASE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetStringAndRelease = ::System::String* (*)(::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_GetStringAndRelease { static constexpr ::std::uintptr_t rva = 0x1E0F5540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStringAndRelease"; using Fn = Fn_GetStringAndRelease; };
    static ::System::String* GetStringAndRelease(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TEXT_STRINGBUILDERCACHE_GETSTRINGANDRELEASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TEXT_STRINGBUILDERCACHE_GETSTRINGANDRELEASE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StringBuilderCache) == 0x10, "StringBuilderCache size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Text
