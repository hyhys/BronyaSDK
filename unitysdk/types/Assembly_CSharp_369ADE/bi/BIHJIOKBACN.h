#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIHJIOKBACN_CTOR_OFFSET UNITYSDK_OFFSET(0xC552930)
#define BIHJIOKBACN_IAJBHGAOPDG_OFFSET UNITYSDK_OFFSET(0xC5528E0)

namespace offsets {
struct BIHJIOKBACN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65290u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFKHCEGDLJN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC552930u;
    static constexpr ::std::uintptr_t kRva_IAJBHGAOPDG = 0xC5528E0u;
    static constexpr int kSlot_IAJBHGAOPDG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIHJIOKBACN_TypeDefinitionIndex = 65290u;
#pragma pack(push, 1)
class BIHJIOKBACN : public ::Il2CppObject {
public:
    ::MMPOBKCOIGH* GFKHCEGDLJN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MMPOBKCOIGH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC552930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MMPOBKCOIGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIHJIOKBACN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMPOBKCOIGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIHJIOKBACN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IAJBHGAOPDG = ::RPG::Client::AvatarOutfit* (*)(void*, const ::MethodInfo*);
    struct Hook_IAJBHGAOPDG { static constexpr ::std::uintptr_t rva = 0xC5528E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAJBHGAOPDG"; using Fn = Fn_IAJBHGAOPDG; };
    ::RPG::Client::AvatarOutfit* IAJBHGAOPDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIHJIOKBACN_IAJBHGAOPDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfit* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIHJIOKBACN_IAJBHGAOPDG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AvatarOutfit* CallVirtual_IAJBHGAOPDG() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AvatarOutfit*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIHJIOKBACN) == 0x18, "BIHJIOKBACN size mismatch");
static_assert(offsetof(BIHJIOKBACN, GFKHCEGDLJN) == 0x10, "BIHJIOKBACN.GFKHCEGDLJN offset mismatch");
UNITYSDK_DIAG_POP
