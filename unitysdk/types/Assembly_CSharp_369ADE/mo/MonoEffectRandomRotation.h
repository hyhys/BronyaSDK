#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECTRANDOMROTATION_CTOR_OFFSET UNITYSDK_OFFSET(0xEC19DE0)
#define RPG_CLIENT_MONOEFFECTRANDOMROTATION_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xEC19D90)

namespace RPG::Client {
namespace offsets {
struct MonoEffectRandomRotation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71736u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DGLGPLADDFB = 0x30u;
    static constexpr ::std::size_t kField_AEKHKANFHME = 0x3Cu;
    static constexpr ::std::size_t kField_NPIGHFDKKMJ = 0x40u;
    static constexpr ::std::size_t kField_JPGDFIKLGAF = 0x44u;
    static constexpr ::std::size_t kField_IBPFNGFKANO = 0x48u;
    static constexpr ::std::size_t kField_EAINLHIKNMJ = 0x54u;
    static constexpr ::std::size_t kField_KOKMDIMLIKI = 0x60u;
    static constexpr ::std::size_t kField_use3AxisRotation = 0x6Cu;
    static constexpr ::std::size_t kField_RotSpeedX = 0x70u;
    static constexpr ::std::size_t kField_RotSpeedY = 0x74u;
    static constexpr ::std::size_t kField_RotSpeedZ = 0x78u;
    static constexpr ::std::size_t kField_RotSpeedMin = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC19DE0u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xEC19D90u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectRandomRotation_TypeDefinitionIndex = 71736u;
#pragma pack(push, 1)
class MonoEffectRandomRotation : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Vector3 DGLGPLADDFB; // 0x30
    ::System::Single AEKHKANFHME; // 0x3C
    ::System::Single NPIGHFDKKMJ; // 0x40
    ::System::Single JPGDFIKLGAF; // 0x44
    ::UnityEngine::Vector3 IBPFNGFKANO; // 0x48
    ::UnityEngine::Vector3 EAINLHIKNMJ; // 0x54
    ::UnityEngine::Vector3 KOKMDIMLIKI; // 0x60
    ::System::Boolean use3AxisRotation; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::System::Single RotSpeedX; // 0x70
    ::System::Single RotSpeedY; // 0x74
    ::System::Single RotSpeedZ; // 0x78
    ::System::Single RotSpeedMin; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC19DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTRANDOMROTATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTRANDOMROTATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xEC19D90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTRANDOMROTATION_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTRANDOMROTATION_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectRandomRotation) == 0x80, "MonoEffectRandomRotation size mismatch");
static_assert(offsetof(MonoEffectRandomRotation, DGLGPLADDFB) == 0x30, "MonoEffectRandomRotation.DGLGPLADDFB offset mismatch");
static_assert(offsetof(MonoEffectRandomRotation, AEKHKANFHME) == 0x3C, "MonoEffectRandomRotation.AEKHKANFHME offset mismatch");
static_assert(offsetof(MonoEffectRandomRotation, NPIGHFDKKMJ) == 0x40, "MonoEffectRandomRotation.NPIGHFDKKMJ offset mismatch");
static_assert(offsetof(MonoEffectRandomRotation, JPGDFIKLGAF) == 0x44, "MonoEffectRandomRotation.JPGDFIKLGAF offset mismatch");
static_assert(offsetof(MonoEffectRandomRotation, IBPFNGFKANO) == 0x48, "MonoEffectRandomRotation.IBPFNGFKANO offset mismatch");
static_assert(offsetof(MonoEffectRandomRotation, EAINLHIKNMJ) == 0x54, "MonoEffectRandomRotation.EAINLHIKNMJ offset mismatch");
static_assert(offsetof(MonoEffectRandomRotation, KOKMDIMLIKI) == 0x60, "MonoEffectRandomRotation.KOKMDIMLIKI offset mismatch");
static_assert(offsetof(MonoEffectRandomRotation, use3AxisRotation) == 0x6C, "MonoEffectRandomRotation.use3AxisRotation offset mismatch");
static_assert(offsetof(MonoEffectRandomRotation, RotSpeedX) == 0x70, "MonoEffectRandomRotation.RotSpeedX offset mismatch");
static_assert(offsetof(MonoEffectRandomRotation, RotSpeedY) == 0x74, "MonoEffectRandomRotation.RotSpeedY offset mismatch");
static_assert(offsetof(MonoEffectRandomRotation, RotSpeedZ) == 0x78, "MonoEffectRandomRotation.RotSpeedZ offset mismatch");
static_assert(offsetof(MonoEffectRandomRotation, RotSpeedMin) == 0x7C, "MonoEffectRandomRotation.RotSpeedMin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
