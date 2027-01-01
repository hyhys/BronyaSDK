#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ah/AHDJACCHDCE.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EKJEHDDDBII_CTOR_OFFSET UNITYSDK_OFFSET(0x16F129A0)
#define EKJEHDDDBII_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0x16F11910)
#define EKJEHDDDBII_OJPAPNHNCAB_OFFSET UNITYSDK_OFFSET(0x16F11C80)
#define EKJEHDDDBII_FEBKLLMDHCJ_OFFSET UNITYSDK_OFFSET(0x16F11D80)

namespace offsets {
struct EKJEHDDDBII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56047u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LEAHACBFJBP = 0x10u;
    static constexpr ::std::size_t kField_BJJHBLIPILN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F129A0u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0x16F11910u;
    static constexpr ::std::uintptr_t kRva_OJPAPNHNCAB = 0x16F11C80u;
    static constexpr ::std::uintptr_t kRva_FEBKLLMDHCJ = 0x16F11D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKJEHDDDBII_TypeDefinitionIndex = 56047u;
#pragma pack(push, 1)
class EKJEHDDDBII : public ::Il2CppObject {
public:
    ::AHDJACCHDCE LEAHACBFJBP; // 0x10
    ::Il2CppArray<::CLMEOCEIFBI*>* BJJHBLIPILN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F129A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEHDDDBII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEHDDDBII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::DynamicValueRangeCallback*>*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0x16F11910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::RPG::GameCore::TaskContext* a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2, ::Il2CppArray<::RPG::GameCore::DynamicValueRangeCallback*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEHDDDBII_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::DynamicValueRangeCallback*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEHDDDBII_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OJPAPNHNCAB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OJPAPNHNCAB { static constexpr ::std::uintptr_t rva = 0x16F11C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJPAPNHNCAB"; using Fn = Fn_OJPAPNHNCAB; };
    ::System::Void OJPAPNHNCAB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEHDDDBII_OJPAPNHNCAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEHDDDBII_OJPAPNHNCAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FEBKLLMDHCJ = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppObject*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FEBKLLMDHCJ { static constexpr ::std::uintptr_t rva = 0x16F11D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEBKLLMDHCJ"; using Fn = Fn_FEBKLLMDHCJ; };
    ::System::Void FEBKLLMDHCJ(::RPG::GameCore::TaskContext* a1, ::Il2CppObject* a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::RPG::GameCore::GameEntity* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKJEHDDDBII_FEBKLLMDHCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppObject*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKJEHDDDBII_FEBKLLMDHCJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKJEHDDDBII) == 0x38, "EKJEHDDDBII size mismatch");
static_assert(offsetof(EKJEHDDDBII, LEAHACBFJBP) == 0x10, "EKJEHDDDBII.LEAHACBFJBP offset mismatch");
static_assert(offsetof(EKJEHDDDBII, BJJHBLIPILN) == 0x30, "EKJEHDDDBII.BJJHBLIPILN offset mismatch");
UNITYSDK_DIAG_POP
