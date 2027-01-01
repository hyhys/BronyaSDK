#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMAAPINLPDI_CTOR_OFFSET UNITYSDK_OFFSET(0xC1733D0)
#define JMAAPINLPDI_OAGDIHGBBOI_OFFSET UNITYSDK_OFFSET(0xC172C80)
#define JMAAPINLPDI_CHAKABNICEL_OFFSET UNITYSDK_OFFSET(0xC172CE0)
#define JMAAPINLPDI_AOFLGJGKMAK_OFFSET UNITYSDK_OFFSET(0xC172DB0)

namespace offsets {
struct JMAAPINLPDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81862u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IHJEMJOGEHG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1733D0u;
    static constexpr ::std::uintptr_t kRva_OAGDIHGBBOI = 0xC172C80u;
    static constexpr int kSlot_OAGDIHGBBOI = 5;
    static constexpr ::std::uintptr_t kRva_CHAKABNICEL = 0xC172CE0u;
    static constexpr int kSlot_CHAKABNICEL = 4;
    static constexpr ::std::uintptr_t kRva_AOFLGJGKMAK = 0xC172DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMAAPINLPDI_TypeDefinitionIndex = 81862u;
#pragma pack(push, 1)
class JMAAPINLPDI : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::JMAAPINLPDI__u_u_c_u_DisplayClass2_0;
    using m_SelectTarget_d_u_2 = ::JMAAPINLPDI__m_SelectTarget_d_u_2;
    ::IACBBGPHHJM* IHJEMJOGEHG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1733D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAAPINLPDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAAPINLPDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OAGDIHGBBOI = ::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*);
    struct Hook_OAGDIHGBBOI { static constexpr ::std::uintptr_t rva = 0xC172C80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OAGDIHGBBOI"; using Fn = Fn_OAGDIHGBBOI; };
    ::System::Void OAGDIHGBBOI(::ECIIEBFKNMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAAPINLPDI_OAGDIHGBBOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECIIEBFKNMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAAPINLPDI_OAGDIHGBBOI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OAGDIHGBBOI(::ECIIEBFKNMJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CHAKABNICEL = ::Il2CppObject* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_CHAKABNICEL { static constexpr ::std::uintptr_t rva = 0xC172CE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CHAKABNICEL"; using Fn = Fn_CHAKABNICEL; };
    ::Il2CppObject* CHAKABNICEL(::HAJDFCHFBGN* a1, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAAPINLPDI_CHAKABNICEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAAPINLPDI_CHAKABNICEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CHAKABNICEL(::HAJDFCHFBGN* a1, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_AOFLGJGKMAK = ::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::ChimeraDuelTeamSelectorType, const ::MethodInfo*);
    struct Hook_AOFLGJGKMAK { static constexpr ::std::uintptr_t rva = 0xC172DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOFLGJGKMAK"; using Fn = Fn_AOFLGJGKMAK; };
    ::Il2CppList<::KAKADGHNMFK*>* AOFLGJGKMAK(::HAJDFCHFBGN* a1, ::RPG::GameCore::ChimeraDuelTeamSelectorType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMAAPINLPDI_AOFLGJGKMAK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KAKADGHNMFK*>* (*)(void*, ::HAJDFCHFBGN*, ::RPG::GameCore::ChimeraDuelTeamSelectorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMAAPINLPDI_AOFLGJGKMAK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMAAPINLPDI) == 0x18, "JMAAPINLPDI size mismatch");
static_assert(offsetof(JMAAPINLPDI, IHJEMJOGEHG) == 0x10, "JMAAPINLPDI.IHJEMJOGEHG offset mismatch");
UNITYSDK_DIAG_POP
