#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DFCPDPJHNGM_CTOR_OFFSET UNITYSDK_OFFSET(0xFE10720)
#define DFCPDPJHNGM_DJKCKOEBPLF_OFFSET UNITYSDK_OFFSET(0xFE10730)

namespace offsets {
struct DFCPDPJHNGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67750u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNNBFLIHGJG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE10720u;
    static constexpr ::std::uintptr_t kRva_DJKCKOEBPLF = 0xFE10730u;
    static constexpr int kSlot_DJKCKOEBPLF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFCPDPJHNGM_TypeDefinitionIndex = 67750u;
#pragma pack(push, 1)
class DFCPDPJHNGM : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleGridFightEquipData* HNNBFLIHGJG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightEquipData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE10720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BattleGridFightEquipData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFCPDPJHNGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleGridFightEquipData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFCPDPJHNGM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJKCKOEBPLF = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_DJKCKOEBPLF { static constexpr ::std::uintptr_t rva = 0xFE10730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DJKCKOEBPLF"; using Fn = Fn_DJKCKOEBPLF; };
    ::System::UInt32 DJKCKOEBPLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFCPDPJHNGM_DJKCKOEBPLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFCPDPJHNGM_DJKCKOEBPLF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_DJKCKOEBPLF() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFCPDPJHNGM) == 0x18, "DFCPDPJHNGM size mismatch");
static_assert(offsetof(DFCPDPJHNGM, HNNBFLIHGJG) == 0x10, "DFCPDPJHNGM.HNNBFLIHGJG offset mismatch");
UNITYSDK_DIAG_POP
