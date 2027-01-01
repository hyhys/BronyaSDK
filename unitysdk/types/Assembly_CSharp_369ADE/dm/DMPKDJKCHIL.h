#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DMPKDJKCHIL_CTOR_OFFSET UNITYSDK_OFFSET(0x11CD1DA0)
#define DMPKDJKCHIL_PAMKOLICNOL_OFFSET UNITYSDK_OFFSET(0x11CD1E70)
#define DMPKDJKCHIL_ENBIKBNMNMO_OFFSET UNITYSDK_OFFSET(0x11CD1F10)
#define DMPKDJKCHIL_PFBNDKLPNKF_OFFSET UNITYSDK_OFFSET(0x11CD27F0)

namespace offsets {
struct DMPKDJKCHIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68384u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAFNNMFIMOI = 0x10u;
    static constexpr ::std::size_t kField_LBNBPMIFDHI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CD1DA0u;
    static constexpr ::std::uintptr_t kRva_PAMKOLICNOL = 0x11CD1E70u;
    static constexpr int kSlot_PAMKOLICNOL = 4;
    static constexpr ::std::uintptr_t kRva_ENBIKBNMNMO = 0x11CD1F10u;
    static constexpr ::std::uintptr_t kRva_PFBNDKLPNKF = 0x11CD27F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMPKDJKCHIL_TypeDefinitionIndex = 68384u;
#pragma pack(push, 1)
class DMPKDJKCHIL : public ::Il2CppObject {
public:
    using u_u_O = ::DMPKDJKCHIL__u_u_O;
    using u_u_c = ::DMPKDJKCHIL__u_u_c;
    ::CIEEHMBGEIF* IAFNNMFIMOI; // 0x10
    ::RPG::Client::GridFightTraitElationLaughPointEffect* LBNBPMIFDHI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CD1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTraitElationLaughPointEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPKDJKCHIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPKDJKCHIL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAMKOLICNOL = ::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_PAMKOLICNOL { static constexpr ::std::uintptr_t rva = 0x11CD1E70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAMKOLICNOL"; using Fn = Fn_PAMKOLICNOL; };
    ::OFAKEFLLHNP* PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPKDJKCHIL_PAMKOLICNOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPKDJKCHIL_PAMKOLICNOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::OFAKEFLLHNP* CallVirtual_PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::OFAKEFLLHNP*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ENBIKBNMNMO = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_ENBIKBNMNMO { static constexpr ::std::uintptr_t rva = 0x11CD1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENBIKBNMNMO"; using Fn = Fn_ENBIKBNMNMO; };
    ::RPG::GameCore::FixPoint ENBIKBNMNMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPKDJKCHIL_ENBIKBNMNMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPKDJKCHIL_ENBIKBNMNMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFBNDKLPNKF = ::RPG::GameCore::FixPoint (*)(::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_PFBNDKLPNKF { static constexpr ::std::uintptr_t rva = 0x11CD27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFBNDKLPNKF"; using Fn = Fn_PFBNDKLPNKF; };
    static ::RPG::GameCore::FixPoint PFBNDKLPNKF(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPKDJKCHIL_PFBNDKLPNKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPKDJKCHIL_PFBNDKLPNKF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMPKDJKCHIL) == 0x20, "DMPKDJKCHIL size mismatch");
static_assert(offsetof(DMPKDJKCHIL, IAFNNMFIMOI) == 0x10, "DMPKDJKCHIL.IAFNNMFIMOI offset mismatch");
static_assert(offsetof(DMPKDJKCHIL, LBNBPMIFDHI) == 0x18, "DMPKDJKCHIL.LBNBPMIFDHI offset mismatch");
UNITYSDK_DIAG_POP
