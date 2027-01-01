#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0xFD43910)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xFD42EE0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xFD42EF0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_GET_OWNERREGION_OFFSET UNITYSDK_OFFSET(0xFD42F00)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD43040)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xFD43140)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_REFRESHCOLLISION_OFFSET UNITYSDK_OFFSET(0xFD430D0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_MMNMOFJBNJH_OFFSET UNITYSDK_OFFSET(0xFD431E0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_ADBNBHOCLNO_OFFSET UNITYSDK_OFFSET(0xFD434E0)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_STORELAYER_OFFSET UNITYSDK_OFFSET(0xFD43720)
#define RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_READLAYER_OFFSET UNITYSDK_OFFSET(0xFD437E0)

namespace RPGTools::LDWhiteBox {
namespace offsets {
struct WhiteBoxPolishLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50879u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__itemCount = 0x18u;
    static constexpr ::std::size_t kField__serializedLayer = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD43910u;
    static constexpr ::std::uintptr_t kRva_get_ItemCount = 0xFD42EE0u;
    static constexpr ::std::uintptr_t kRva_set_ItemCount = 0xFD42EF0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerRegion = 0xFD42F00u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD43040u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0xFD43140u;
    static constexpr ::std::uintptr_t kRva_RefreshCollision = 0xFD430D0u;
    static constexpr ::std::uintptr_t kRva_MMNMOFJBNJH = 0xFD431E0u;
    static constexpr ::std::uintptr_t kRva_ADBNBHOCLNO = 0xFD434E0u;
    static constexpr ::std::uintptr_t kRva_StoreLayer = 0xFD43720u;
    static constexpr ::std::uintptr_t kRva_ReadLayer = 0xFD437E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WhiteBoxPolishLayer_TypeDefinitionIndex = 50879u;
#pragma pack(push, 1)
class WhiteBoxPolishLayer : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 _itemCount; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* _serializedLayer; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD43910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemCount { static constexpr ::std::uintptr_t rva = 0xFD42EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemCount"; using Fn = Fn_get_ItemCount; };
    ::System::Int32 get_ItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_GET_ITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_GET_ITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ItemCount { static constexpr ::std::uintptr_t rva = 0xFD42EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemCount"; using Fn = Fn_set_ItemCount; };
    ::System::Void set_ItemCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_SET_ITEMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_SET_ITEMCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerRegion = ::RPGTools::LDWhiteBox::WhiteBoxRegion* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerRegion { static constexpr ::std::uintptr_t rva = 0xFD42F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerRegion"; using Fn = Fn_get_OwnerRegion; };
    ::RPGTools::LDWhiteBox::WhiteBoxRegion* get_OwnerRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_GET_OWNERREGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::LDWhiteBox::WhiteBoxRegion* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_GET_OWNERREGION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD43040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0xFD43140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshCollision = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCollision { static constexpr ::std::uintptr_t rva = 0xFD430D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCollision"; using Fn = Fn_RefreshCollision; };
    ::System::Void RefreshCollision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_REFRESHCOLLISION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_REFRESHCOLLISION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMNMOFJBNJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MMNMOFJBNJH { static constexpr ::std::uintptr_t rva = 0xFD431E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMNMOFJBNJH"; using Fn = Fn_MMNMOFJBNJH; };
    ::System::Void MMNMOFJBNJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_MMNMOFJBNJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_MMNMOFJBNJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADBNBHOCLNO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADBNBHOCLNO { static constexpr ::std::uintptr_t rva = 0xFD434E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADBNBHOCLNO"; using Fn = Fn_ADBNBHOCLNO; };
    ::System::Void ADBNBHOCLNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_ADBNBHOCLNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_ADBNBHOCLNO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StoreLayer = ::System::Void (*)(void*, ::MDCLPDPECFC*, const ::MethodInfo*);
    struct Hook_StoreLayer { static constexpr ::std::uintptr_t rva = 0xFD43720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StoreLayer"; using Fn = Fn_StoreLayer; };
    ::System::Void StoreLayer(::MDCLPDPECFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_STORELAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDCLPDPECFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_STORELAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReadLayer = ::MDCLPDPECFC* (*)(void*, const ::MethodInfo*);
    struct Hook_ReadLayer { static constexpr ::std::uintptr_t rva = 0xFD437E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadLayer"; using Fn = Fn_ReadLayer; };
    ::MDCLPDPECFC* ReadLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_READLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDCLPDPECFC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_LDWHITEBOX_WHITEBOXPOLISHLAYER_READLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WhiteBoxPolishLayer) == 0x28, "WhiteBoxPolishLayer size mismatch");
static_assert(offsetof(WhiteBoxPolishLayer, _itemCount) == 0x18, "WhiteBoxPolishLayer._itemCount offset mismatch");
static_assert(offsetof(WhiteBoxPolishLayer, _serializedLayer) == 0x20, "WhiteBoxPolishLayer._serializedLayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::LDWhiteBox
