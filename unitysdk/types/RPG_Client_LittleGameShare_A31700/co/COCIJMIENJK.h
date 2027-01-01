#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COCIJMIENJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E59C660)
#define COCIJMIENJK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E59C670)

namespace offsets {
struct COCIJMIENJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38795u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x49BD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E59C660u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E59C670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COCIJMIENJK_TypeDefinitionIndex = 38795u;
#pragma pack(push, 1)
class COCIJMIENJK : public ::Il2CppObject {
public:
    using FormatterCache_1 = ::COCIJMIENJK__FormatterCache_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MessagePack::IFormatterResolver** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::MessagePack::IFormatterResolver**>(::Il2CppClass::GetStaticFieldFromIndex(COCIJMIENJK_TypeDefinitionIndex, 0x49BD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E59C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COCIJMIENJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COCIJMIENJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E59C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COCIJMIENJK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COCIJMIENJK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COCIJMIENJK) == 0x10, "COCIJMIENJK size mismatch");
UNITYSDK_DIAG_POP
