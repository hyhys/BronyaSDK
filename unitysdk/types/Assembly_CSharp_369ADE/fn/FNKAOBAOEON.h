#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNKAOBAOEON_CTOR_OFFSET UNITYSDK_OFFSET(0x172E0710)
#define FNKAOBAOEON_EMLGPKHMCAA_OFFSET UNITYSDK_OFFSET(0x172E0720)

namespace offsets {
struct FNKAOBAOEON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78516u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COLDADJMPBM = 0x10u;
    static constexpr ::std::size_t kField_AHINLNKPBNC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172E0710u;
    static constexpr ::std::uintptr_t kRva_EMLGPKHMCAA = 0x172E0720u;
    static constexpr int kSlot_EMLGPKHMCAA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNKAOBAOEON_TypeDefinitionIndex = 78516u;
#pragma pack(push, 1)
class FNKAOBAOEON : public ::Il2CppObject {
public:
    ::RPG::Client::InventoryModule* COLDADJMPBM; // 0x10
    ::System::UInt32 AHINLNKPBNC; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::InventoryModule*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172E0710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::InventoryModule* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKAOBAOEON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::InventoryModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKAOBAOEON_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EMLGPKHMCAA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_EMLGPKHMCAA { static constexpr ::std::uintptr_t rva = 0x172E0720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EMLGPKHMCAA"; using Fn = Fn_EMLGPKHMCAA; };
    ::System::UInt32 EMLGPKHMCAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNKAOBAOEON_EMLGPKHMCAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNKAOBAOEON_EMLGPKHMCAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_EMLGPKHMCAA() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNKAOBAOEON) == 0x20, "FNKAOBAOEON size mismatch");
static_assert(offsetof(FNKAOBAOEON, COLDADJMPBM) == 0x10, "FNKAOBAOEON.COLDADJMPBM offset mismatch");
static_assert(offsetof(FNKAOBAOEON, AHINLNKPBNC) == 0x18, "FNKAOBAOEON.AHINLNKPBNC offset mismatch");
UNITYSDK_DIAG_POP
