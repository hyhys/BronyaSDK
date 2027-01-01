#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarRowWrapperDeriveType.h"

#define RPG_GAMECORE_AVATARROWWRAPPEREXTRAPARAM_CREATEGRIDFIGHTDEFAULTPARAM_OFFSET UNITYSDK_OFFSET(0xFA2B520)

namespace RPG::GameCore {
namespace offsets {
struct AvatarRowWrapperExtraParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58890u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WrapperDeriveType = 0x0u;
    static constexpr ::std::size_t kField_DeriveTypeIntParam1 = 0x4u;
    static constexpr ::std::size_t kField_DeriveTypeIntParam2 = 0x8u;
    static constexpr ::std::size_t kField_DeriveTypeBoolenParam1 = 0xCu;
    static constexpr ::std::size_t kField_EquipmentID = 0x10u;
    static constexpr ::std::size_t kField_MgrRef = 0x18u;
    static constexpr ::std::uintptr_t kRva_CreateGridFightDefaultParam = 0xFA2B520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarRowWrapperExtraParam_TypeDefinitionIndex = 58890u;
#pragma pack(push, 1)
struct AvatarRowWrapperExtraParam {
    ::RPG::GameCore::AvatarRowWrapperDeriveType WrapperDeriveType; // 0x0
    ::System::UInt32 DeriveTypeIntParam1; // 0x4
    ::System::UInt32 DeriveTypeIntParam2; // 0x8
    ::System::Boolean DeriveTypeBoolenParam1; // 0xC
    ::std::uint8_t _pad_0xD[0x3];
    ::System::UInt32 EquipmentID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppObject* MgrRef; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateGridFightDefaultParam = ::RPG::GameCore::AvatarRowWrapperExtraParam (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateGridFightDefaultParam { static constexpr ::std::uintptr_t rva = 0xFA2B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGridFightDefaultParam"; using Fn = Fn_CreateGridFightDefaultParam; };
    static ::RPG::GameCore::AvatarRowWrapperExtraParam CreateGridFightDefaultParam(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROWWRAPPEREXTRAPARAM_CREATEGRIDFIGHTDEFAULTPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarRowWrapperExtraParam (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROWWRAPPEREXTRAPARAM_CREATEGRIDFIGHTDEFAULTPARAM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarRowWrapperExtraParam) == 0x20, "AvatarRowWrapperExtraParam size mismatch");
static_assert(offsetof(AvatarRowWrapperExtraParam, WrapperDeriveType) == 0x0, "AvatarRowWrapperExtraParam.WrapperDeriveType offset mismatch");
static_assert(offsetof(AvatarRowWrapperExtraParam, DeriveTypeIntParam1) == 0x4, "AvatarRowWrapperExtraParam.DeriveTypeIntParam1 offset mismatch");
static_assert(offsetof(AvatarRowWrapperExtraParam, DeriveTypeIntParam2) == 0x8, "AvatarRowWrapperExtraParam.DeriveTypeIntParam2 offset mismatch");
static_assert(offsetof(AvatarRowWrapperExtraParam, DeriveTypeBoolenParam1) == 0xC, "AvatarRowWrapperExtraParam.DeriveTypeBoolenParam1 offset mismatch");
static_assert(offsetof(AvatarRowWrapperExtraParam, EquipmentID) == 0x10, "AvatarRowWrapperExtraParam.EquipmentID offset mismatch");
static_assert(offsetof(AvatarRowWrapperExtraParam, MgrRef) == 0x18, "AvatarRowWrapperExtraParam.MgrRef offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
