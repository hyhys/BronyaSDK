#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKKFJLFMPFK_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCFDBD60)
#define OKKFJLFMPFK_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCFDBDA0)
#define OKKFJLFMPFK_U_U_C_CUTSCENEAUDIOBEGIN_B_30_0_OFFSET UNITYSDK_OFFSET(0xCFDBDB0)
#define OKKFJLFMPFK_U_U_C_INITCUTSCENEINFO_B_51_0_OFFSET UNITYSDK_OFFSET(0xCFDBDC0)

namespace offsets {
struct OKKFJLFMPFK__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58715u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_51_0 = 0x6BA20u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_30_0 = 0x6BA28u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6BA30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCFDBD60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFDBDA0u;
    static constexpr ::std::uintptr_t kRva_u_u_CutsceneAudioBegin_b_u_30_0 = 0xCFDBDB0u;
    static constexpr ::std::uintptr_t kRva_u_u_InitCutsceneInfo_b_u_51_0 = 0xCFDBDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKKFJLFMPFK__u_u_c_TypeDefinitionIndex = 58715u;
#pragma pack(push, 1)
class OKKFJLFMPFK__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_51_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OKKFJLFMPFK__u_u_c_TypeDefinitionIndex, 0x6BA20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_30_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OKKFJLFMPFK__u_u_c_TypeDefinitionIndex, 0x6BA28u));
    }
    [[nodiscard]] static ::OKKFJLFMPFK__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OKKFJLFMPFK__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OKKFJLFMPFK__u_u_c_TypeDefinitionIndex, 0x6BA30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCFDBD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKFJLFMPFK_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKFJLFMPFK_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFDBDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKFJLFMPFK_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKFJLFMPFK_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CutsceneAudioBegin_b_u_30_0 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_CutsceneAudioBegin_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0xCFDBDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CutsceneAudioBegin>b__30_0"; using Fn = Fn_u_u_CutsceneAudioBegin_b_u_30_0; };
    ::System::Void u_u_CutsceneAudioBegin_b_u_30_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKFJLFMPFK_U_U_C_CUTSCENEAUDIOBEGIN_B_30_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKFJLFMPFK_U_U_C_CUTSCENEAUDIOBEGIN_B_30_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_InitCutsceneInfo_b_u_51_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::CutSceneSFXItem*, ::RPG::GameCore::CutSceneSFXItem*, const ::MethodInfo*);
    struct Hook_u_u_InitCutsceneInfo_b_u_51_0 { static constexpr ::std::uintptr_t rva = 0xCFDBDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitCutsceneInfo>b__51_0"; using Fn = Fn_u_u_InitCutsceneInfo_b_u_51_0; };
    ::System::Int32 u_u_InitCutsceneInfo_b_u_51_0(::RPG::GameCore::CutSceneSFXItem* a1, ::RPG::GameCore::CutSceneSFXItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKFJLFMPFK_U_U_C_INITCUTSCENEINFO_B_51_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::CutSceneSFXItem*, ::RPG::GameCore::CutSceneSFXItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKFJLFMPFK_U_U_C_INITCUTSCENEINFO_B_51_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKKFJLFMPFK__u_u_c) == 0x10, "OKKFJLFMPFK__u_u_c size mismatch");
UNITYSDK_DIAG_POP
