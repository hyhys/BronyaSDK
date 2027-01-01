#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LBNENBNFPAD_CTOR_OFFSET UNITYSDK_OFFSET(0xC5DF930)
#define LBNENBNFPAD_GET_PROTOTYPE_OFFSET UNITYSDK_OFFSET(0xC5DF8F0)
#define LBNENBNFPAD_SET_PROTOTYPE_OFFSET UNITYSDK_OFFSET(0xC5DF900)
#define LBNENBNFPAD_GET_AVATARROWDATAPROVIDER_OFFSET UNITYSDK_OFFSET(0xC5DF910)
#define LBNENBNFPAD_SET_AVATARROWDATAPROVIDER_OFFSET UNITYSDK_OFFSET(0xC5DF920)

namespace offsets {
struct LBNENBNFPAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54127u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarRowDataProvider_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Prototype_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5DF930u;
    static constexpr ::std::uintptr_t kRva_get_Prototype = 0xC5DF8F0u;
    static constexpr int kSlot_get_Prototype = 4;
    static constexpr ::std::uintptr_t kRva_set_Prototype = 0xC5DF900u;
    static constexpr ::std::uintptr_t kRva_get_AvatarRowDataProvider = 0xC5DF910u;
    static constexpr int kSlot_get_AvatarRowDataProvider = 5;
    static constexpr ::std::uintptr_t kRva_set_AvatarRowDataProvider = 0xC5DF920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBNENBNFPAD_TypeDefinitionIndex = 54127u;
#pragma pack(push, 1)
class LBNENBNFPAD : public ::Il2CppObject {
public:
    ::AHNLJJANLPI* m_AvatarRowDataProvider_k_u_BackingField; // 0x10
    ::BALLHPKKDDH* m_Prototype_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5DF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBNENBNFPAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBNENBNFPAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Prototype = ::BALLHPKKDDH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prototype { static constexpr ::std::uintptr_t rva = 0xC5DF8F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Prototype"; using Fn = Fn_get_Prototype; };
    ::BALLHPKKDDH* get_Prototype(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBNENBNFPAD_GET_PROTOTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BALLHPKKDDH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBNENBNFPAD_GET_PROTOTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BALLHPKKDDH* CallVirtual_get_Prototype() {
        return ::unitysdk::invoke_virtual<::BALLHPKKDDH*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Prototype = ::System::Void (*)(void*, ::BALLHPKKDDH*, const ::MethodInfo*);
    struct Hook_set_Prototype { static constexpr ::std::uintptr_t rva = 0xC5DF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Prototype"; using Fn = Fn_set_Prototype; };
    ::System::Void set_Prototype(::BALLHPKKDDH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBNENBNFPAD_SET_PROTOTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BALLHPKKDDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBNENBNFPAD_SET_PROTOTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarRowDataProvider = ::AHNLJJANLPI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarRowDataProvider { static constexpr ::std::uintptr_t rva = 0xC5DF910u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AvatarRowDataProvider"; using Fn = Fn_get_AvatarRowDataProvider; };
    ::AHNLJJANLPI* get_AvatarRowDataProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBNENBNFPAD_GET_AVATARROWDATAPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHNLJJANLPI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBNENBNFPAD_GET_AVATARROWDATAPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AHNLJJANLPI* CallVirtual_get_AvatarRowDataProvider() {
        return ::unitysdk::invoke_virtual<::AHNLJJANLPI*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_AvatarRowDataProvider = ::System::Void (*)(void*, ::AHNLJJANLPI*, const ::MethodInfo*);
    struct Hook_set_AvatarRowDataProvider { static constexpr ::std::uintptr_t rva = 0xC5DF920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarRowDataProvider"; using Fn = Fn_set_AvatarRowDataProvider; };
    ::System::Void set_AvatarRowDataProvider(::AHNLJJANLPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBNENBNFPAD_SET_AVATARROWDATAPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHNLJJANLPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBNENBNFPAD_SET_AVATARROWDATAPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBNENBNFPAD) == 0x20, "LBNENBNFPAD size mismatch");
static_assert(offsetof(LBNENBNFPAD, m_AvatarRowDataProvider_k_u_BackingField) == 0x10, "LBNENBNFPAD.m_AvatarRowDataProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(LBNENBNFPAD, m_Prototype_k_u_BackingField) == 0x18, "LBNENBNFPAD.m_Prototype_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
