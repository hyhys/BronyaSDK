#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PolishItemKind.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xFD42ED0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_GET_KIND_OFFSET UNITYSDK_OFFSET(0xFD427E0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_SET_KIND_OFFSET UNITYSDK_OFFSET(0xFD427F0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xFD42800)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_SET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xFD42810)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_STOREITEM_OFFSET UNITYSDK_OFFSET(0xFD42820)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_READITEM_OFFSET UNITYSDK_OFFSET(0xFD42920)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD42AE0)

namespace RPGTools::LDWhiteBox {
namespace offsets {
struct WhiteBoxPolishItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50878u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__kind = 0x18u;
    static constexpr ::std::size_t kField__displayName = 0x20u;
    static constexpr ::std::size_t kField__serializedItem = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD42ED0u;
    static constexpr ::std::uintptr_t kRva_get_Kind = 0xFD427E0u;
    static constexpr ::std::uintptr_t kRva_set_Kind = 0xFD427F0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayName = 0xFD42800u;
    static constexpr ::std::uintptr_t kRva_set_DisplayName = 0xFD42810u;
    static constexpr ::std::uintptr_t kRva_StoreItem = 0xFD42820u;
    static constexpr ::std::uintptr_t kRva_ReadItem = 0xFD42920u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD42AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WhiteBoxPolishItem_TypeDefinitionIndex = 50878u;
#pragma pack(push, 1)
class WhiteBoxPolishItem : public ::UnityEngine::MonoBehaviour {
public:
    ::RPGTools::LDWhiteBox::PolishItemKind _kind; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* _displayName; // 0x20
    ::System::String* _serializedItem; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD42ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Kind = ::RPGTools::LDWhiteBox::PolishItemKind (*)(void*, const ::MethodInfo*);
    struct Hook_get_Kind { static constexpr ::std::uintptr_t rva = 0xFD427E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Kind"; using Fn = Fn_get_Kind; };
    ::RPGTools::LDWhiteBox::PolishItemKind get_Kind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_GET_KIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::LDWhiteBox::PolishItemKind (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_GET_KIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Kind = ::System::Void (*)(void*, ::RPGTools::LDWhiteBox::PolishItemKind, const ::MethodInfo*);
    struct Hook_set_Kind { static constexpr ::std::uintptr_t rva = 0xFD427F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Kind"; using Fn = Fn_set_Kind; };
    ::System::Void set_Kind(::RPGTools::LDWhiteBox::PolishItemKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_SET_KIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::LDWhiteBox::PolishItemKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_SET_KIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayName { static constexpr ::std::uintptr_t rva = 0xFD42800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayName"; using Fn = Fn_get_DisplayName; };
    ::System::String* get_DisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_GET_DISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_GET_DISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DisplayName { static constexpr ::std::uintptr_t rva = 0xFD42810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayName"; using Fn = Fn_set_DisplayName; };
    ::System::Void set_DisplayName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_SET_DISPLAYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_SET_DISPLAYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StoreItem = ::System::Void (*)(void*, ::KHDKLIANAKD*, const ::MethodInfo*);
    struct Hook_StoreItem { static constexpr ::std::uintptr_t rva = 0xFD42820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StoreItem"; using Fn = Fn_StoreItem; };
    ::System::Void StoreItem(::KHDKLIANAKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_STOREITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHDKLIANAKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_STOREITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadItem = ::KHDKLIANAKD* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadItem { static constexpr ::std::uintptr_t rva = 0xFD42920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadItem"; using Fn = Fn_ReadItem; };
    ::KHDKLIANAKD* ReadItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_READITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHDKLIANAKD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_READITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD42AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHITEM_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WhiteBoxPolishItem) == 0x30, "WhiteBoxPolishItem size mismatch");
static_assert(offsetof(WhiteBoxPolishItem, _kind) == 0x18, "WhiteBoxPolishItem._kind offset mismatch");
static_assert(offsetof(WhiteBoxPolishItem, _displayName) == 0x20, "WhiteBoxPolishItem._displayName offset mismatch");
static_assert(offsetof(WhiteBoxPolishItem, _serializedItem) == 0x28, "WhiteBoxPolishItem._serializedItem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::LDWhiteBox
