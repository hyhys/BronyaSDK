#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCBodySize.h"

#define KOJLADIPNKE_CCELMOKFJPG_CTOR_OFFSET UNITYSDK_OFFSET(0xC501700)
#define KOJLADIPNKE_CCELMOKFJPG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5024A0)
#define KOJLADIPNKE_CCELMOKFJPG_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xC502970)
#define KOJLADIPNKE_CCELMOKFJPG_CBJCJBMGBOL_OFFSET UNITYSDK_OFFSET(0xC502FD0)
#define KOJLADIPNKE_CCELMOKFJPG_MIFJNPKACOB_OFFSET UNITYSDK_OFFSET(0xC5027D0)

namespace offsets {
struct KOJLADIPNKE__CCELMOKFJPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72439u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GBHBBLONPCN = 0x10u;
    static constexpr ::std::size_t kField_EDHDDJKIFDO = 0x18u;
    static constexpr ::std::size_t kField_BIDLPGEABJL = 0x20u;
    static constexpr ::std::size_t kField_EHLGLBENHEJ = 0x28u;
    static constexpr ::std::size_t kField_LADEEJFDJOH = 0x30u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x38u;
    static constexpr ::std::size_t kField_LHDBMGGLFCA = 0x40u;
    static constexpr ::std::size_t kField_FNCMBFHKKCK = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC501700u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5024A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xC502970u;
    static constexpr ::std::uintptr_t kRva_CBJCJBMGBOL = 0xC502FD0u;
    static constexpr ::std::uintptr_t kRva_MIFJNPKACOB = 0xC5027D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOJLADIPNKE__CCELMOKFJPG_TypeDefinitionIndex = 72439u;
#pragma pack(push, 1)
class KOJLADIPNKE__CCELMOKFJPG : public ::Il2CppObject {
public:
    ::Il2CppObject* GBHBBLONPCN; // 0x10
    ::Il2CppObject* EDHDDJKIFDO; // 0x18
    ::Il2CppObject* BIDLPGEABJL; // 0x20
    ::Il2CppList<::System::String*>* EHLGLBENHEJ; // 0x28
    ::Il2CppObject* LADEEJFDJOH; // 0x30
    ::RPG::GameCore::LevelPedestrianV2MemberExtendFreeStyleConfig* EABKOHGCHFP; // 0x38
    ::Il2CppDictionary<::System::String*, ::KOJLADIPNKE__MDONIKFENBO*>* LHDBMGGLFCA; // 0x40
    ::RPG::GameCore::NPCBodySize FNCMBFHKKCK; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KOJLADIPNKE*, ::RPG::GameCore::LevelPedestrianV2ExtendFreeStyle*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC501700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KOJLADIPNKE* a1, ::RPG::GameCore::LevelPedestrianV2ExtendFreeStyle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJLADIPNKE_CCELMOKFJPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOJLADIPNKE*, ::RPG::GameCore::LevelPedestrianV2ExtendFreeStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJLADIPNKE_CCELMOKFJPG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5024A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJLADIPNKE_CCELMOKFJPG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJLADIPNKE_CCELMOKFJPG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::KFJIPJHCHJA*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xC502970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::KFJIPJHCHJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJLADIPNKE_CCELMOKFJPG_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFJIPJHCHJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJLADIPNKE_CCELMOKFJPG_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBJCJBMGBOL = ::System::String* (*)(void*, ::RPG::GameCore::LevelPedestrianV2MemberExtendFreeStyle*, const ::MethodInfo*);
    struct Hook_CBJCJBMGBOL { static constexpr ::std::uintptr_t rva = 0xC502FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBJCJBMGBOL"; using Fn = Fn_CBJCJBMGBOL; };
    ::System::String* CBJCJBMGBOL(::RPG::GameCore::LevelPedestrianV2MemberExtendFreeStyle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJLADIPNKE_CCELMOKFJPG_CBJCJBMGBOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::LevelPedestrianV2MemberExtendFreeStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJLADIPNKE_CCELMOKFJPG_CBJCJBMGBOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIFJNPKACOB = ::System::Boolean (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*);
    struct Hook_MIFJNPKACOB { static constexpr ::std::uintptr_t rva = 0xC5027D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIFJNPKACOB"; using Fn = Fn_MIFJNPKACOB; };
    ::System::Boolean MIFJNPKACOB(::LAJCPEFEOPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOJLADIPNKE_CCELMOKFJPG_MIFJNPKACOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LAJCPEFEOPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOJLADIPNKE_CCELMOKFJPG_MIFJNPKACOB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOJLADIPNKE__CCELMOKFJPG) == 0x50, "KOJLADIPNKE__CCELMOKFJPG size mismatch");
static_assert(offsetof(KOJLADIPNKE__CCELMOKFJPG, GBHBBLONPCN) == 0x10, "KOJLADIPNKE__CCELMOKFJPG.GBHBBLONPCN offset mismatch");
static_assert(offsetof(KOJLADIPNKE__CCELMOKFJPG, EDHDDJKIFDO) == 0x18, "KOJLADIPNKE__CCELMOKFJPG.EDHDDJKIFDO offset mismatch");
static_assert(offsetof(KOJLADIPNKE__CCELMOKFJPG, BIDLPGEABJL) == 0x20, "KOJLADIPNKE__CCELMOKFJPG.BIDLPGEABJL offset mismatch");
static_assert(offsetof(KOJLADIPNKE__CCELMOKFJPG, EHLGLBENHEJ) == 0x28, "KOJLADIPNKE__CCELMOKFJPG.EHLGLBENHEJ offset mismatch");
static_assert(offsetof(KOJLADIPNKE__CCELMOKFJPG, LADEEJFDJOH) == 0x30, "KOJLADIPNKE__CCELMOKFJPG.LADEEJFDJOH offset mismatch");
static_assert(offsetof(KOJLADIPNKE__CCELMOKFJPG, EABKOHGCHFP) == 0x38, "KOJLADIPNKE__CCELMOKFJPG.EABKOHGCHFP offset mismatch");
static_assert(offsetof(KOJLADIPNKE__CCELMOKFJPG, LHDBMGGLFCA) == 0x40, "KOJLADIPNKE__CCELMOKFJPG.LHDBMGGLFCA offset mismatch");
static_assert(offsetof(KOJLADIPNKE__CCELMOKFJPG, FNCMBFHKKCK) == 0x48, "KOJLADIPNKE__CCELMOKFJPG.FNCMBFHKKCK offset mismatch");
UNITYSDK_DIAG_POP
