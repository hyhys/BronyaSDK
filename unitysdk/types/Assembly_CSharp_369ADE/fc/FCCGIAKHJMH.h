#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCCGIAKHJMH_CCTOR_OFFSET UNITYSDK_OFFSET(0x170E6100)
#define FCCGIAKHJMH_ODPAPLIIDDD_OFFSET UNITYSDK_OFFSET(0x170E56F0)
#define FCCGIAKHJMH_PHFIONFIMEH_OFFSET UNITYSDK_OFFSET(0x170E5790)
#define FCCGIAKHJMH_FIMOFHJMJCB_OFFSET UNITYSDK_OFFSET(0x170E5A60)
#define FCCGIAKHJMH_NGIEBCMOPKM_OFFSET UNITYSDK_OFFSET(0x170E5CD0)
#define FCCGIAKHJMH_CKGMAJFCFLB_OFFSET UNITYSDK_OFFSET(0x170E5F20)

namespace offsets {
struct FCCGIAKHJMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72928u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PJMJBNAGAAP = 0x20130u;
    static constexpr ::std::uint32_t kStatic_GBPIBEILGLJ = 0x20138u;
    static constexpr ::std::uint32_t kStatic_GGKBDIMDCEL = 0x7B10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x170E6100u;
    static constexpr ::std::uintptr_t kRva_ODPAPLIIDDD = 0x170E56F0u;
    static constexpr ::std::uintptr_t kRva_PHFIONFIMEH = 0x170E5790u;
    static constexpr ::std::uintptr_t kRva_FIMOFHJMJCB = 0x170E5A60u;
    static constexpr ::std::uintptr_t kRva_NGIEBCMOPKM = 0x170E5CD0u;
    static constexpr ::std::uintptr_t kRva_CKGMAJFCFLB = 0x170E5F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCCGIAKHJMH_TypeDefinitionIndex = 72928u;
#pragma pack(push, 1)
class FCCGIAKHJMH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::EntityRuntimeReplaceArtPrefabConfig** StaticGet_PJMJBNAGAAP() noexcept {
        return reinterpret_cast<::RPG::GameCore::EntityRuntimeReplaceArtPrefabConfig**>(::Il2CppClass::GetStaticFieldFromIndex(FCCGIAKHJMH_TypeDefinitionIndex, 0x20130u));
    }
    [[nodiscard]] static ::RPG::GameCore::CharacterLodConfig** StaticGet_GBPIBEILGLJ() noexcept {
        return reinterpret_cast<::RPG::GameCore::CharacterLodConfig**>(::Il2CppClass::GetStaticFieldFromIndex(FCCGIAKHJMH_TypeDefinitionIndex, 0x20138u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GGKBDIMDCEL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FCCGIAKHJMH_TypeDefinitionIndex, 0x7B10u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x170E6100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCGIAKHJMH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCGIAKHJMH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ODPAPLIIDDD = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ODPAPLIIDDD { static constexpr ::std::uintptr_t rva = 0x170E56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODPAPLIIDDD"; using Fn = Fn_ODPAPLIIDDD; };
    static ::System::Void ODPAPLIIDDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCGIAKHJMH_ODPAPLIIDDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCGIAKHJMH_ODPAPLIIDDD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PHFIONFIMEH = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PHFIONFIMEH { static constexpr ::std::uintptr_t rva = 0x170E5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHFIONFIMEH"; using Fn = Fn_PHFIONFIMEH; };
    static ::System::String* PHFIONFIMEH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCGIAKHJMH_PHFIONFIMEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCGIAKHJMH_PHFIONFIMEH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FIMOFHJMJCB = ::Il2CppArray<::System::String*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FIMOFHJMJCB { static constexpr ::std::uintptr_t rva = 0x170E5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIMOFHJMJCB"; using Fn = Fn_FIMOFHJMJCB; };
    static ::Il2CppArray<::System::String*>* FIMOFHJMJCB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCGIAKHJMH_FIMOFHJMJCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCGIAKHJMH_FIMOFHJMJCB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NGIEBCMOPKM = ::RPG::GameCore::CharacterLodMaterialPropertyList* (*)(::RPG::GameCore::NPCBodySize, const ::MethodInfo*);
    struct Hook_NGIEBCMOPKM { static constexpr ::std::uintptr_t rva = 0x170E5CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGIEBCMOPKM"; using Fn = Fn_NGIEBCMOPKM; };
    static ::RPG::GameCore::CharacterLodMaterialPropertyList* NGIEBCMOPKM(::RPG::GameCore::NPCBodySize a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCGIAKHJMH_NGIEBCMOPKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterLodMaterialPropertyList* (*)(::RPG::GameCore::NPCBodySize, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCGIAKHJMH_NGIEBCMOPKM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CKGMAJFCFLB = ::RPG::GameCore::EntityLodLoadingArtData* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CKGMAJFCFLB { static constexpr ::std::uintptr_t rva = 0x170E5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKGMAJFCFLB"; using Fn = Fn_CKGMAJFCFLB; };
    static ::RPG::GameCore::EntityLodLoadingArtData* CKGMAJFCFLB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCCGIAKHJMH_CKGMAJFCFLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EntityLodLoadingArtData* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCCGIAKHJMH_CKGMAJFCFLB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCCGIAKHJMH) == 0x10, "FCCGIAKHJMH size mismatch");
UNITYSDK_DIAG_POP
