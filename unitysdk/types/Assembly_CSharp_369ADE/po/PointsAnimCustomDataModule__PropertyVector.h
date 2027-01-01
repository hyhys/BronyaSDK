#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PointsAnimCustomDataModule__ValueMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_POINTSANIMCUSTOMDATAMODULE_PROPERTYVECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF052B20)
#define RPG_CLIENT_POINTSANIMCUSTOMDATAMODULE_PROPERTYVECTOR_NFJOCMELAAO_OFFSET UNITYSDK_OFFSET(0xF0525F0)

namespace RPG::Client {
namespace offsets {
struct PointsAnimCustomDataModule__PropertyVector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73818u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_Mode = 0x18u;
    static constexpr ::std::size_t kField_ConstantValue = 0x1Cu;
    static constexpr ::std::size_t kField_ConstantMin = 0x2Cu;
    static constexpr ::std::size_t kField_ConstantMax = 0x3Cu;
    static constexpr ::std::size_t kField_RandomList = 0x50u;
    static constexpr ::std::size_t kField_Animation = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF052B20u;
    static constexpr ::std::uintptr_t kRva_NFJOCMELAAO = 0xF0525F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PointsAnimCustomDataModule__PropertyVector_TypeDefinitionIndex = 73818u;
#pragma pack(push, 1)
class PointsAnimCustomDataModule__PropertyVector : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::RPG::Client::PointsAnimCustomDataModule__ValueMode Mode; // 0x18
    ::UnityEngine::Vector4 ConstantValue; // 0x1C
    ::UnityEngine::Vector4 ConstantMin; // 0x2C
    ::UnityEngine::Vector4 ConstantMax; // 0x3C
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppList<::UnityEngine::Vector4>* RandomList; // 0x50
    ::RPG::Client::TAUtils::Vector4AnimationCurve* Animation; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF052B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POINTSANIMCUSTOMDATAMODULE_PROPERTYVECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POINTSANIMCUSTOMDATAMODULE_PROPERTYVECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFJOCMELAAO = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_NFJOCMELAAO { static constexpr ::std::uintptr_t rva = 0xF0525F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFJOCMELAAO"; using Fn = Fn_NFJOCMELAAO; };
    ::UnityEngine::Vector4 NFJOCMELAAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_POINTSANIMCUSTOMDATAMODULE_PROPERTYVECTOR_NFJOCMELAAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_POINTSANIMCUSTOMDATAMODULE_PROPERTYVECTOR_NFJOCMELAAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PointsAnimCustomDataModule__PropertyVector) == 0x60, "PointsAnimCustomDataModule__PropertyVector size mismatch");
static_assert(offsetof(PointsAnimCustomDataModule__PropertyVector, Name) == 0x10, "PointsAnimCustomDataModule__PropertyVector.Name offset mismatch");
static_assert(offsetof(PointsAnimCustomDataModule__PropertyVector, Mode) == 0x18, "PointsAnimCustomDataModule__PropertyVector.Mode offset mismatch");
static_assert(offsetof(PointsAnimCustomDataModule__PropertyVector, ConstantValue) == 0x1C, "PointsAnimCustomDataModule__PropertyVector.ConstantValue offset mismatch");
static_assert(offsetof(PointsAnimCustomDataModule__PropertyVector, ConstantMin) == 0x2C, "PointsAnimCustomDataModule__PropertyVector.ConstantMin offset mismatch");
static_assert(offsetof(PointsAnimCustomDataModule__PropertyVector, ConstantMax) == 0x3C, "PointsAnimCustomDataModule__PropertyVector.ConstantMax offset mismatch");
static_assert(offsetof(PointsAnimCustomDataModule__PropertyVector, RandomList) == 0x50, "PointsAnimCustomDataModule__PropertyVector.RandomList offset mismatch");
static_assert(offsetof(PointsAnimCustomDataModule__PropertyVector, Animation) == 0x58, "PointsAnimCustomDataModule__PropertyVector.Animation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
