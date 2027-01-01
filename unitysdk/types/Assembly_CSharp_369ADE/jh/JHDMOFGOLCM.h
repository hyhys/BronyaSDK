#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ki/KIFCLJJAOFJ.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JHDMOFGOLCM_CTOR_OFFSET UNITYSDK_OFFSET(0xC0B0FF0)
#define JHDMOFGOLCM_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xC0B0310)
#define JHDMOFGOLCM_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xC0B04C0)
#define JHDMOFGOLCM_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xC0B0680)
#define JHDMOFGOLCM_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xC0B0790)
#define JHDMOFGOLCM_BGCBDDBJCEL_OFFSET UNITYSDK_OFFSET(0xC0B0900)
#define JHDMOFGOLCM_CHGHBOEABAK_OFFSET UNITYSDK_OFFSET(0xC0B0A00)
#define JHDMOFGOLCM_EPCBMBHBION_OFFSET UNITYSDK_OFFSET(0xC0B0B60)

namespace offsets {
struct JHDMOFGOLCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56031u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGDIPNLJGBB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0B0FF0u;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xC0B0310u;
    static constexpr int kSlot_NLBNJGKAMII = 9;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xC0B04C0u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xC0B0680u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xC0B0790u;
    static constexpr ::std::uintptr_t kRva_BGCBDDBJCEL = 0xC0B0900u;
    static constexpr ::std::uintptr_t kRva_CHGHBOEABAK = 0xC0B0A00u;
    static constexpr ::std::uintptr_t kRva_EPCBMBHBION = 0xC0B0B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHDMOFGOLCM_TypeDefinitionIndex = 56031u;
#pragma pack(push, 1)
class JHDMOFGOLCM : public ::KIFCLJJAOFJ {
public:
    ::Il2CppDictionary<::RPG::GameCore::RtBehaviorFlag, ::GKMKOMHLGDC*>* GGDIPNLJGBB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0B0FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHDMOFGOLCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHDMOFGOLCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xC0B0310u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHDMOFGOLCM_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHDMOFGOLCM_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_EGFCFCBHJJP = ::System::Int32 (*)(void*, ::RPG::GameCore::RtBehaviorFlag, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xC0B04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Int32 EGFCFCBHJJP(::RPG::GameCore::RtBehaviorFlag a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHDMOFGOLCM_EGFCFCBHJJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::RtBehaviorFlag, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHDMOFGOLCM_EGFCFCBHJJP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::RPG::GameCore::RtBehaviorFlag, ::System::Int32, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xC0B0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::RPG::GameCore::RtBehaviorFlag a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHDMOFGOLCM_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtBehaviorFlag, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHDMOFGOLCM_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::RPG::GameCore::RtBehaviorFlag, ::System::Int32, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xC0B0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::RPG::GameCore::RtBehaviorFlag a1, ::System::Int32 a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHDMOFGOLCM_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtBehaviorFlag, ::System::Int32, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHDMOFGOLCM_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BGCBDDBJCEL = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtBehaviorFlag, const ::MethodInfo*);
    struct Hook_BGCBDDBJCEL { static constexpr ::std::uintptr_t rva = 0xC0B0900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGCBDDBJCEL"; using Fn = Fn_BGCBDDBJCEL; };
    ::RPG::GameCore::FixPoint BGCBDDBJCEL(::RPG::GameCore::RtBehaviorFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHDMOFGOLCM_BGCBDDBJCEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::RtBehaviorFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHDMOFGOLCM_BGCBDDBJCEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHGHBOEABAK = ::RPG::GameCore::FixPoint (*)(void*, ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>*, ::Il2CppList<::RPG::GameCore::RtBehaviorFlag>*, const ::MethodInfo*);
    struct Hook_CHGHBOEABAK { static constexpr ::std::uintptr_t rva = 0xC0B0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHGHBOEABAK"; using Fn = Fn_CHGHBOEABAK; };
    ::RPG::GameCore::FixPoint CHGHBOEABAK(::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>* a1, ::Il2CppList<::RPG::GameCore::RtBehaviorFlag>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHDMOFGOLCM_CHGHBOEABAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>*, ::Il2CppList<::RPG::GameCore::RtBehaviorFlag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHDMOFGOLCM_CHGHBOEABAK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPCBMBHBION = ::RPG::GameCore::FixPoint (*)(void*, ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>*, ::Il2CppList<::RPG::GameCore::RtBehaviorFlag>*, const ::MethodInfo*);
    struct Hook_EPCBMBHBION { static constexpr ::std::uintptr_t rva = 0xC0B0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPCBMBHBION"; using Fn = Fn_EPCBMBHBION; };
    ::RPG::GameCore::FixPoint EPCBMBHBION(::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>* a1, ::Il2CppList<::RPG::GameCore::RtBehaviorFlag>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHDMOFGOLCM_EPCBMBHBION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>*, ::Il2CppList<::RPG::GameCore::RtBehaviorFlag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHDMOFGOLCM_EPCBMBHBION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHDMOFGOLCM) == 0x28, "JHDMOFGOLCM size mismatch");
static_assert(offsetof(JHDMOFGOLCM, GGDIPNLJGBB) == 0x20, "JHDMOFGOLCM.GGDIPNLJGBB offset mismatch");
UNITYSDK_DIAG_POP
