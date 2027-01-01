#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHLFHGDLDAF_CTOR_OFFSET UNITYSDK_OFFSET(0xE2AF550)
#define CHLFHGDLDAF_CBOJKGGGMBL_OFFSET UNITYSDK_OFFSET(0xE2AF4B0)

namespace offsets {
struct CHLFHGDLDAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85752u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2AF550u;
    static constexpr ::std::uintptr_t kRva_CBOJKGGGMBL = 0xE2AF4B0u;
    static constexpr int kSlot_CBOJKGGGMBL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHLFHGDLDAF_TypeDefinitionIndex = 85752u;
#pragma pack(push, 1)
class CHLFHGDLDAF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2AF550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHLFHGDLDAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHLFHGDLDAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CBOJKGGGMBL = ::System::String* (*)(void*, ::RPG::GameCore::MonsterEnergyBarNumColor, const ::MethodInfo*);
    struct Hook_CBOJKGGGMBL { static constexpr ::std::uintptr_t rva = 0xE2AF4B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CBOJKGGGMBL"; using Fn = Fn_CBOJKGGGMBL; };
    ::System::String* CBOJKGGGMBL(::RPG::GameCore::MonsterEnergyBarNumColor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHLFHGDLDAF_CBOJKGGGMBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::MonsterEnergyBarNumColor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHLFHGDLDAF_CBOJKGGGMBL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_CBOJKGGGMBL(::RPG::GameCore::MonsterEnergyBarNumColor a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHLFHGDLDAF) == 0x10, "CHLFHGDLDAF size mismatch");
UNITYSDK_DIAG_POP
