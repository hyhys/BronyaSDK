#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PANOAMHIDGH_CTOR_OFFSET UNITYSDK_OFFSET(0xD0E8E40)
#define PANOAMHIDGH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD0E8F20)
#define PANOAMHIDGH_LOHKOHFINJI_OFFSET UNITYSDK_OFFSET(0xD0E9040)

namespace offsets {
struct PANOAMHIDGH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65204u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::size_t kField_LIOJKFIGGIJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0E8E40u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD0E8F20u;
    static constexpr ::std::uintptr_t kRva_LOHKOHFINJI = 0xD0E9040u;
    static constexpr int kSlot_LOHKOHFINJI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PANOAMHIDGH_TypeDefinitionIndex = 65204u;
#pragma pack(push, 1)
class PANOAMHIDGH : public ::Il2CppObject {
public:
    ::AHEFENOJHLH* EEFMDEHLLFI; // 0x10
    ::JAANHJGOINJ* LIOJKFIGGIJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KFDKOGMNCEL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0E8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KFDKOGMNCEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANOAMHIDGH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFDKOGMNCEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANOAMHIDGH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::AvatarSystem::Avatar* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD0E8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::AvatarSystem::Avatar* BPLPBPMEODA(::AHHNGJGLOKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANOAMHIDGH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::Avatar* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANOAMHIDGH_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOHKOHFINJI = ::RPG::AvatarSystem::Avatar* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*);
    struct Hook_LOHKOHFINJI { static constexpr ::std::uintptr_t rva = 0xD0E9040u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LOHKOHFINJI"; using Fn = Fn_LOHKOHFINJI; };
    ::RPG::AvatarSystem::Avatar* LOHKOHFINJI(::AHHNGJGLOKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PANOAMHIDGH_LOHKOHFINJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::Avatar* (*)(void*, ::AHHNGJGLOKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PANOAMHIDGH_LOHKOHFINJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::AvatarSystem::Avatar* CallVirtual_LOHKOHFINJI(::AHHNGJGLOKA* a1) {
        return ::unitysdk::invoke_virtual<::RPG::AvatarSystem::Avatar*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PANOAMHIDGH) == 0x20, "PANOAMHIDGH size mismatch");
static_assert(offsetof(PANOAMHIDGH, EEFMDEHLLFI) == 0x10, "PANOAMHIDGH.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(PANOAMHIDGH, LIOJKFIGGIJ) == 0x18, "PANOAMHIDGH.LIOJKFIGGIJ offset mismatch");
UNITYSDK_DIAG_POP
