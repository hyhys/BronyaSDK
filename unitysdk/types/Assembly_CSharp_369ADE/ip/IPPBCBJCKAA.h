#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPPBCBJCKAA_CTOR_OFFSET UNITYSDK_OFFSET(0xBF2F4F0)
#define IPPBCBJCKAA_ODLGFNPHMDJ_OFFSET UNITYSDK_OFFSET(0xBF2F560)
#define IPPBCBJCKAA_GET_OUTFIT_OFFSET UNITYSDK_OFFSET(0xBF2F5D0)

namespace offsets {
struct IPPBCBJCKAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85915u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPKKKMOCFIP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF2F4F0u;
    static constexpr ::std::uintptr_t kRva_ODLGFNPHMDJ = 0xBF2F560u;
    static constexpr ::std::uintptr_t kRva_get_Outfit = 0xBF2F5D0u;
    static constexpr int kSlot_get_Outfit = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPPBCBJCKAA_TypeDefinitionIndex = 85915u;
#pragma pack(push, 1)
class IPPBCBJCKAA : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* BPKKKMOCFIP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF2F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPBCBJCKAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPBCBJCKAA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ODLGFNPHMDJ = ::PFHMJLDOIHP* (*)(void*, const ::MethodInfo*);
    struct Hook_ODLGFNPHMDJ { static constexpr ::std::uintptr_t rva = 0xBF2F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODLGFNPHMDJ"; using Fn = Fn_ODLGFNPHMDJ; };
    ::PFHMJLDOIHP* ODLGFNPHMDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPBCBJCKAA_ODLGFNPHMDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFHMJLDOIHP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPBCBJCKAA_ODLGFNPHMDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Outfit = ::RPG::Client::AvatarOutfit* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Outfit { static constexpr ::std::uintptr_t rva = 0xBF2F5D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Outfit"; using Fn = Fn_get_Outfit; };
    ::RPG::Client::AvatarOutfit* get_Outfit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPPBCBJCKAA_GET_OUTFIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfit* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPPBCBJCKAA_GET_OUTFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AvatarOutfit* CallVirtual_get_Outfit() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AvatarOutfit*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPPBCBJCKAA) == 0x18, "IPPBCBJCKAA size mismatch");
static_assert(offsetof(IPPBCBJCKAA, BPKKKMOCFIP) == 0x10, "IPPBCBJCKAA.BPKKKMOCFIP offset mismatch");
UNITYSDK_DIAG_POP
