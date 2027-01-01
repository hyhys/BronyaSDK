#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/md/MDILEMALGNC.h"

#define EENIGOEJCLL_CTOR_OFFSET UNITYSDK_OFFSET(0x162D83A0)
#define EENIGOEJCLL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x162D83B0)
#define EENIGOEJCLL_CCTOR_OFFSET UNITYSDK_OFFSET(0x162D92B0)
#define EENIGOEJCLL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x162D8510)
#define EENIGOEJCLL_NHEDINBLOIH_OFFSET UNITYSDK_OFFSET(0x162D86C0)
#define EENIGOEJCLL_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x162D8810)
#define EENIGOEJCLL_KFOPKEFOHFE_OFFSET UNITYSDK_OFFSET(0x162D88F0)
#define EENIGOEJCLL_BNPBGLDBHPF_OFFSET UNITYSDK_OFFSET(0x162D8F30)
#define EENIGOEJCLL_OPJDBMEIJJP_OFFSET UNITYSDK_OFFSET(0x162D8E20)
#define EENIGOEJCLL_DIDEEJDPLCN_OFFSET UNITYSDK_OFFSET(0x162D9060)
#define EENIGOEJCLL_CKFFINIOJGG_OFFSET UNITYSDK_OFFSET(0x162D9190)

namespace offsets {
struct EENIGOEJCLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72788u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJDHLNAFMKD = 0x38u;
    static constexpr ::std::size_t kField_FADMFMCJAHA = 0x40u;
    static constexpr ::std::uint32_t kStatic_IMJNFFNJAHM = 0x6D610u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162D83A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x162D83B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x162D92B0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x162D8510u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_NHEDINBLOIH = 0x162D86C0u;
    static constexpr int kSlot_NHEDINBLOIH = 6;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x162D8810u;
    static constexpr int kSlot_PJPFIHFAHGO = 8;
    static constexpr ::std::uintptr_t kRva_KFOPKEFOHFE = 0x162D88F0u;
    static constexpr int kSlot_KFOPKEFOHFE = 7;
    static constexpr ::std::uintptr_t kRva_BNPBGLDBHPF = 0x162D8F30u;
    static constexpr ::std::uintptr_t kRva_OPJDBMEIJJP = 0x162D8E20u;
    static constexpr ::std::uintptr_t kRva_DIDEEJDPLCN = 0x162D9060u;
    static constexpr ::std::uintptr_t kRva_CKFFINIOJGG = 0x162D9190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EENIGOEJCLL_TypeDefinitionIndex = 72788u;
#pragma pack(push, 1)
class EENIGOEJCLL : public ::MDILEMALGNC {
public:
    ::Il2CppList<::RPG::GameCore::GameEntity*>* KJDHLNAFMKD; // 0x38
    ::Il2CppList<::RPG::GameCore::GameEntity*>* FADMFMCJAHA; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::CharacterVisibleReason>** StaticGet_IMJNFFNJAHM() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::CharacterVisibleReason>**>(::Il2CppClass::GetStaticFieldFromIndex(EENIGOEJCLL_TypeDefinitionIndex, 0x6D610u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162D83A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENIGOEJCLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENIGOEJCLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x162D83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENIGOEJCLL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENIGOEJCLL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x162D92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENIGOEJCLL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENIGOEJCLL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x162D8510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENIGOEJCLL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENIGOEJCLL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_NHEDINBLOIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHEDINBLOIH { static constexpr ::std::uintptr_t rva = 0x162D86C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NHEDINBLOIH"; using Fn = Fn_NHEDINBLOIH; };
    ::System::Boolean NHEDINBLOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENIGOEJCLL_NHEDINBLOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENIGOEJCLL_NHEDINBLOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NHEDINBLOIH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x162D8810u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENIGOEJCLL_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENIGOEJCLL_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_KFOPKEFOHFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFOPKEFOHFE { static constexpr ::std::uintptr_t rva = 0x162D88F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFOPKEFOHFE"; using Fn = Fn_KFOPKEFOHFE; };
    ::System::Void KFOPKEFOHFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENIGOEJCLL_KFOPKEFOHFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENIGOEJCLL_KFOPKEFOHFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFOPKEFOHFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_BNPBGLDBHPF = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BNPBGLDBHPF { static constexpr ::std::uintptr_t rva = 0x162D8F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNPBGLDBHPF"; using Fn = Fn_BNPBGLDBHPF; };
    static ::System::Boolean BNPBGLDBHPF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENIGOEJCLL_BNPBGLDBHPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENIGOEJCLL_BNPBGLDBHPF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OPJDBMEIJJP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*);
    struct Hook_OPJDBMEIJJP { static constexpr ::std::uintptr_t rva = 0x162D8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPJDBMEIJJP"; using Fn = Fn_OPJDBMEIJJP; };
    ::System::Void OPJDBMEIJJP(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, ::RPG::GameCore::CharacterVisibleReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENIGOEJCLL_OPJDBMEIJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::RPG::GameCore::CharacterVisibleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENIGOEJCLL_OPJDBMEIJJP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DIDEEJDPLCN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DIDEEJDPLCN { static constexpr ::std::uintptr_t rva = 0x162D9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIDEEJDPLCN"; using Fn = Fn_DIDEEJDPLCN; };
    ::System::Void DIDEEJDPLCN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENIGOEJCLL_DIDEEJDPLCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENIGOEJCLL_DIDEEJDPLCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKFFINIOJGG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CKFFINIOJGG { static constexpr ::std::uintptr_t rva = 0x162D9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKFFINIOJGG"; using Fn = Fn_CKFFINIOJGG; };
    ::System::Void CKFFINIOJGG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EENIGOEJCLL_CKFFINIOJGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EENIGOEJCLL_CKFFINIOJGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EENIGOEJCLL) == 0x48, "EENIGOEJCLL size mismatch");
static_assert(offsetof(EENIGOEJCLL, KJDHLNAFMKD) == 0x38, "EENIGOEJCLL.KJDHLNAFMKD offset mismatch");
static_assert(offsetof(EENIGOEJCLL, FADMFMCJAHA) == 0x40, "EENIGOEJCLL.FADMFMCJAHA offset mismatch");
UNITYSDK_DIAG_POP
