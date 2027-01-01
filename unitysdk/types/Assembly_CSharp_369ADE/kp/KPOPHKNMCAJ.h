#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPOPHKNMCAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC597AE0)
#define KPOPHKNMCAJ_CCCKHPAJFEA_OFFSET UNITYSDK_OFFSET(0xC595CB0)

namespace offsets {
struct KPOPHKNMCAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84382u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC597AE0u;
    static constexpr ::std::uintptr_t kRva_CCCKHPAJFEA = 0xC595CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPOPHKNMCAJ_TypeDefinitionIndex = 84382u;
#pragma pack(push, 1)
class KPOPHKNMCAJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC597AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOPHKNMCAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOPHKNMCAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCCKHPAJFEA = ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CCCKHPAJFEA { static constexpr ::std::uintptr_t rva = 0xC595CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCCKHPAJFEA"; using Fn = Fn_CCCKHPAJFEA; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* CCCKHPAJFEA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPOPHKNMCAJ_CCCKHPAJFEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPOPHKNMCAJ_CCCKHPAJFEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPOPHKNMCAJ) == 0x10, "KPOPHKNMCAJ size mismatch");
UNITYSDK_DIAG_POP
