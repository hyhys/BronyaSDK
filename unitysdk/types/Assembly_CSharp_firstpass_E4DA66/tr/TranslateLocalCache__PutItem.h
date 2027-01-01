#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xB9FFBF0)

namespace MiHoYo::SDK {
namespace offsets {
struct TranslateLocalCache__PutItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48444u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MessageId = 0x10u;
    static constexpr ::std::size_t kField_SourceLang = 0x18u;
    static constexpr ::std::size_t kField_SourceText = 0x20u;
    static constexpr ::std::size_t kField_Translated = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9FFBF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TranslateLocalCache__PutItem_TypeDefinitionIndex = 48444u;
#pragma pack(push, 1)
class TranslateLocalCache__PutItem : public ::Il2CppObject {
public:
    ::System::String* MessageId; // 0x10
    ::System::String* SourceLang; // 0x18
    ::System::String* SourceText; // 0x20
    ::System::String* Translated; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9FFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TRANSLATELOCALCACHE_PUTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TRANSLATELOCALCACHE_PUTITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TranslateLocalCache__PutItem) == 0x30, "TranslateLocalCache__PutItem size mismatch");
static_assert(offsetof(TranslateLocalCache__PutItem, MessageId) == 0x10, "TranslateLocalCache__PutItem.MessageId offset mismatch");
static_assert(offsetof(TranslateLocalCache__PutItem, SourceLang) == 0x18, "TranslateLocalCache__PutItem.SourceLang offset mismatch");
static_assert(offsetof(TranslateLocalCache__PutItem, SourceText) == 0x20, "TranslateLocalCache__PutItem.SourceText offset mismatch");
static_assert(offsetof(TranslateLocalCache__PutItem, Translated) == 0x28, "TranslateLocalCache__PutItem.Translated offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
