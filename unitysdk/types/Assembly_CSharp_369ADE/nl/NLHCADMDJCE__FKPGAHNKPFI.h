#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLHCADMDJCE_FKPGAHNKPFI_CTOR_OFFSET UNITYSDK_OFFSET(0xCD05D40)
#define NLHCADMDJCE_FKPGAHNKPFI_CLEAR_OFFSET UNITYSDK_OFFSET(0xCD05C40)
#define NLHCADMDJCE_FKPGAHNKPFI_COMPARETO_OFFSET UNITYSDK_OFFSET(0xCD05C90)

namespace offsets {
struct NLHCADMDJCE__FKPGAHNKPFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62139u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_DBALOLNOLGL = 0x18u;
    static constexpr ::std::size_t kField_ANHNKKIHIBL = 0x20u;
    static constexpr ::std::size_t kField_PFJFIJDPKNF = 0x28u;
    static constexpr ::std::size_t kField_MNAKIEOGPDK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD05D40u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCD05C40u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xCD05C90u;
    static constexpr int kSlot_CompareTo = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLHCADMDJCE__FKPGAHNKPFI_TypeDefinitionIndex = 62139u;
#pragma pack(push, 1)
class NLHCADMDJCE__FKPGAHNKPFI : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::RPG::Client::BattleAssetPreload__CharacterPreloadGroupBase* DBALOLNOLGL; // 0x18
    ::System::String* ANHNKKIHIBL; // 0x20
    ::System::String* PFJFIJDPKNF; // 0x28
    ::System::Single MNAKIEOGPDK; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD05D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHCADMDJCE_FKPGAHNKPFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHCADMDJCE_FKPGAHNKPFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCD05C40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHCADMDJCE_FKPGAHNKPFI_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHCADMDJCE_FKPGAHNKPFI_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::NLHCADMDJCE__FKPGAHNKPFI*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xCD05C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::NLHCADMDJCE__FKPGAHNKPFI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLHCADMDJCE_FKPGAHNKPFI_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NLHCADMDJCE__FKPGAHNKPFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLHCADMDJCE_FKPGAHNKPFI_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::NLHCADMDJCE__FKPGAHNKPFI* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLHCADMDJCE__FKPGAHNKPFI) == 0x38, "NLHCADMDJCE__FKPGAHNKPFI size mismatch");
static_assert(offsetof(NLHCADMDJCE__FKPGAHNKPFI, GGKGFABFGFE) == 0x10, "NLHCADMDJCE__FKPGAHNKPFI.GGKGFABFGFE offset mismatch");
static_assert(offsetof(NLHCADMDJCE__FKPGAHNKPFI, DBALOLNOLGL) == 0x18, "NLHCADMDJCE__FKPGAHNKPFI.DBALOLNOLGL offset mismatch");
static_assert(offsetof(NLHCADMDJCE__FKPGAHNKPFI, ANHNKKIHIBL) == 0x20, "NLHCADMDJCE__FKPGAHNKPFI.ANHNKKIHIBL offset mismatch");
static_assert(offsetof(NLHCADMDJCE__FKPGAHNKPFI, PFJFIJDPKNF) == 0x28, "NLHCADMDJCE__FKPGAHNKPFI.PFJFIJDPKNF offset mismatch");
static_assert(offsetof(NLHCADMDJCE__FKPGAHNKPFI, MNAKIEOGPDK) == 0x30, "NLHCADMDJCE__FKPGAHNKPFI.MNAKIEOGPDK offset mismatch");
UNITYSDK_DIAG_POP
