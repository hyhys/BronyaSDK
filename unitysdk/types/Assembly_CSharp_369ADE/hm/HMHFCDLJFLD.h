#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/im/IMBPFFMCJDF.h"

#define HMHFCDLJFLD_CTOR_OFFSET UNITYSDK_OFFSET(0x1785D830)
#define HMHFCDLJFLD_PFKOENKLFON_OFFSET UNITYSDK_OFFSET(0x1785D8B0)

namespace offsets {
struct HMHFCDLJFLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69926u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJMMJIALPON = 0x10u;
    static constexpr ::std::size_t kField_NBPDDKIBKNI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1785D830u;
    static constexpr ::std::uintptr_t kRva_PFKOENKLFON = 0x1785D8B0u;
    static constexpr int kSlot_PFKOENKLFON = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMHFCDLJFLD_TypeDefinitionIndex = 69926u;
#pragma pack(push, 1)
class HMHFCDLJFLD : public ::Il2CppObject {
public:
    ::RPG::Client::RechargeShopModule* OJMMJIALPON; // 0x10
    ::IMBPFFMCJDF NBPDDKIBKNI; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RechargeShopModule*, ::IMBPFFMCJDF, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1785D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RechargeShopModule* a1, ::IMBPFFMCJDF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHFCDLJFLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RechargeShopModule*, ::IMBPFFMCJDF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHFCDLJFLD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PFKOENKLFON = ::RPG::Client::RechargeGiftData* (*)(void*, const ::MethodInfo*);
    struct Hook_PFKOENKLFON { static constexpr ::std::uintptr_t rva = 0x1785D8B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PFKOENKLFON"; using Fn = Fn_PFKOENKLFON; };
    ::RPG::Client::RechargeGiftData* PFKOENKLFON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMHFCDLJFLD_PFKOENKLFON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RechargeGiftData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMHFCDLJFLD_PFKOENKLFON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RechargeGiftData* CallVirtual_PFKOENKLFON() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RechargeGiftData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMHFCDLJFLD) == 0x20, "HMHFCDLJFLD size mismatch");
static_assert(offsetof(HMHFCDLJFLD, OJMMJIALPON) == 0x10, "HMHFCDLJFLD.OJMMJIALPON offset mismatch");
static_assert(offsetof(HMHFCDLJFLD, NBPDDKIBKNI) == 0x18, "HMHFCDLJFLD.NBPDDKIBKNI offset mismatch");
UNITYSDK_DIAG_POP
