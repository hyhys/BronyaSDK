#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MONOPROGRAMMATRIXTRANSFERANIM_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAD680)
#define MONOPROGRAMMATRIXTRANSFERANIM_BPMMEHNOOFG_OFFSET UNITYSDK_OFFSET(0xCAAC4C0)
#define MONOPROGRAMMATRIXTRANSFERANIM_MFIKKBOJHOG_OFFSET UNITYSDK_OFFSET(0xCAAC820)
#define MONOPROGRAMMATRIXTRANSFERANIM_FMMKMAHFOCF_OFFSET UNITYSDK_OFFSET(0xCAACC90)
#define MONOPROGRAMMATRIXTRANSFERANIM_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCAAD5E0)
#define MONOPROGRAMMATRIXTRANSFERANIM_UPDATE_OFFSET UNITYSDK_OFFSET(0xCAAD630)

namespace offsets {
struct MonoProgramMatrixTransferAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49385u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnitList = 0x18u;
    static constexpr ::std::size_t kField_PaddingList = 0x20u;
    static constexpr ::std::size_t kField_TargetGO = 0x28u;
    static constexpr ::std::size_t kField_TickTime = 0x30u;
    static constexpr ::std::size_t kField_UnitSize = 0x34u;
    static constexpr ::std::size_t kField_BackdropThickness = 0x38u;
    static constexpr ::std::size_t kField_CrossDistance = 0x3Cu;
    static constexpr ::std::size_t kField_FJNMBEPPOCO = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAD680u;
    static constexpr ::std::uintptr_t kRva_BPMMEHNOOFG = 0xCAAC4C0u;
    static constexpr ::std::uintptr_t kRva_MFIKKBOJHOG = 0xCAAC820u;
    static constexpr ::std::uintptr_t kRva_FMMKMAHFOCF = 0xCAACC90u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xCAAD5E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xCAAD630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoProgramMatrixTransferAnim_TypeDefinitionIndex = 49385u;
#pragma pack(push, 1)
class MonoProgramMatrixTransferAnim : public ::UnityEngine::MonoBehaviour {
public:
    using PCGAction = ::MonoProgramMatrixTransferAnim__PCGAction;
    using PCGUnit = ::MonoProgramMatrixTransferAnim__PCGUnit;
    ::Il2CppList<::MonoProgramMatrixTransferAnim__PCGUnit*>* UnitList; // 0x18
    ::Il2CppList<::UnityEngine::GameObject*>* PaddingList; // 0x20
    ::UnityEngine::GameObject* TargetGO; // 0x28
    ::System::Single TickTime; // 0x30
    ::System::Single UnitSize; // 0x34
    ::System::Int32 BackdropThickness; // 0x38
    ::System::Single CrossDistance; // 0x3C
    ::System::Single FJNMBEPPOCO; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOPROGRAMMATRIXTRANSFERANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOPROGRAMMATRIXTRANSFERANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPMMEHNOOFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BPMMEHNOOFG { static constexpr ::std::uintptr_t rva = 0xCAAC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPMMEHNOOFG"; using Fn = Fn_BPMMEHNOOFG; };
    ::System::Void BPMMEHNOOFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOPROGRAMMATRIXTRANSFERANIM_BPMMEHNOOFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOPROGRAMMATRIXTRANSFERANIM_BPMMEHNOOFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFIKKBOJHOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFIKKBOJHOG { static constexpr ::std::uintptr_t rva = 0xCAAC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFIKKBOJHOG"; using Fn = Fn_MFIKKBOJHOG; };
    ::System::Void MFIKKBOJHOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOPROGRAMMATRIXTRANSFERANIM_MFIKKBOJHOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOPROGRAMMATRIXTRANSFERANIM_MFIKKBOJHOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FMMKMAHFOCF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMMKMAHFOCF { static constexpr ::std::uintptr_t rva = 0xCAACC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMMKMAHFOCF"; using Fn = Fn_FMMKMAHFOCF; };
    ::System::Void FMMKMAHFOCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOPROGRAMMATRIXTRANSFERANIM_FMMKMAHFOCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOPROGRAMMATRIXTRANSFERANIM_FMMKMAHFOCF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xCAAD5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOPROGRAMMATRIXTRANSFERANIM_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOPROGRAMMATRIXTRANSFERANIM_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xCAAD630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONOPROGRAMMATRIXTRANSFERANIM_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONOPROGRAMMATRIXTRANSFERANIM_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoProgramMatrixTransferAnim) == 0x48, "MonoProgramMatrixTransferAnim size mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim, UnitList) == 0x18, "MonoProgramMatrixTransferAnim.UnitList offset mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim, PaddingList) == 0x20, "MonoProgramMatrixTransferAnim.PaddingList offset mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim, TargetGO) == 0x28, "MonoProgramMatrixTransferAnim.TargetGO offset mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim, TickTime) == 0x30, "MonoProgramMatrixTransferAnim.TickTime offset mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim, UnitSize) == 0x34, "MonoProgramMatrixTransferAnim.UnitSize offset mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim, BackdropThickness) == 0x38, "MonoProgramMatrixTransferAnim.BackdropThickness offset mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim, CrossDistance) == 0x3C, "MonoProgramMatrixTransferAnim.CrossDistance offset mismatch");
static_assert(offsetof(MonoProgramMatrixTransferAnim, FJNMBEPPOCO) == 0x40, "MonoProgramMatrixTransferAnim.FJNMBEPPOCO offset mismatch");
UNITYSDK_DIAG_POP
