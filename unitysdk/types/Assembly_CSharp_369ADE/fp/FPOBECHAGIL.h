#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPOBECHAGIL_CTOR_OFFSET UNITYSDK_OFFSET(0x17354DC0)
#define FPOBECHAGIL_PAMKOLICNOL_OFFSET UNITYSDK_OFFSET(0x17354E90)

namespace offsets {
struct FPOBECHAGIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68381u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFCOCDCKNLD = 0x10u;
    static constexpr ::std::size_t kField_IAFNNMFIMOI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17354DC0u;
    static constexpr ::std::uintptr_t kRva_PAMKOLICNOL = 0x17354E90u;
    static constexpr int kSlot_PAMKOLICNOL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPOBECHAGIL_TypeDefinitionIndex = 68381u;
#pragma pack(push, 1)
class FPOBECHAGIL : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightElationLaughPointEquipComponent* GFCOCDCKNLD; // 0x10
    ::CIEEHMBGEIF* IAFNNMFIMOI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightElationLaughPointEquipComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17354DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightElationLaughPointEquipComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPOBECHAGIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightElationLaughPointEquipComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPOBECHAGIL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAMKOLICNOL = ::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_PAMKOLICNOL { static constexpr ::std::uintptr_t rva = 0x17354E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAMKOLICNOL"; using Fn = Fn_PAMKOLICNOL; };
    ::OFAKEFLLHNP* PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPOBECHAGIL_PAMKOLICNOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPOBECHAGIL_PAMKOLICNOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::OFAKEFLLHNP* CallVirtual_PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::OFAKEFLLHNP*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPOBECHAGIL) == 0x20, "FPOBECHAGIL size mismatch");
static_assert(offsetof(FPOBECHAGIL, GFCOCDCKNLD) == 0x10, "FPOBECHAGIL.GFCOCDCKNLD offset mismatch");
static_assert(offsetof(FPOBECHAGIL, IAFNNMFIMOI) == 0x18, "FPOBECHAGIL.IAFNNMFIMOI offset mismatch");
UNITYSDK_DIAG_POP
