#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFHBFNDNJED_CTOR_OFFSET UNITYSDK_OFFSET(0xFE1A1F0)
#define DFHBFNDNJED_GET_FORCEUNLOCKALLCOMICS_OFFSET UNITYSDK_OFFSET(0xFE1A1D0)
#define DFHBFNDNJED_SET_FORCEUNLOCKALLCOMICS_OFFSET UNITYSDK_OFFSET(0xFE1A1E0)

namespace offsets {
struct DFHBFNDNJED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78266u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ForceUnlockAllComics_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE1A1F0u;
    static constexpr ::std::uintptr_t kRva_get_ForceUnlockAllComics = 0xFE1A1D0u;
    static constexpr int kSlot_get_ForceUnlockAllComics = 4;
    static constexpr ::std::uintptr_t kRva_set_ForceUnlockAllComics = 0xFE1A1E0u;
    static constexpr int kSlot_set_ForceUnlockAllComics = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFHBFNDNJED_TypeDefinitionIndex = 78266u;
#pragma pack(push, 1)
class DFHBFNDNJED : public ::Il2CppObject {
public:
    ::System::Boolean m_ForceUnlockAllComics_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE1A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFHBFNDNJED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFHBFNDNJED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceUnlockAllComics = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceUnlockAllComics { static constexpr ::std::uintptr_t rva = 0xFE1A1D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ForceUnlockAllComics"; using Fn = Fn_get_ForceUnlockAllComics; };
    ::System::Boolean get_ForceUnlockAllComics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFHBFNDNJED_GET_FORCEUNLOCKALLCOMICS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFHBFNDNJED_GET_FORCEUNLOCKALLCOMICS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceUnlockAllComics() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ForceUnlockAllComics = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ForceUnlockAllComics { static constexpr ::std::uintptr_t rva = 0xFE1A1E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_ForceUnlockAllComics"; using Fn = Fn_set_ForceUnlockAllComics; };
    ::System::Void set_ForceUnlockAllComics(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFHBFNDNJED_SET_FORCEUNLOCKALLCOMICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFHBFNDNJED_SET_FORCEUNLOCKALLCOMICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ForceUnlockAllComics(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFHBFNDNJED) == 0x18, "DFHBFNDNJED size mismatch");
static_assert(offsetof(DFHBFNDNJED, m_ForceUnlockAllComics_k_u_BackingField) == 0x10, "DFHBFNDNJED.m_ForceUnlockAllComics_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
