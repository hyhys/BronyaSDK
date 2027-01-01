#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPKBMMPHPGL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5284D0)
#define IPKBMMPHPGL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E50A150)
#define IPKBMMPHPGL_HKNFMBPILHL_OFFSET UNITYSDK_OFFSET(0x1E5277E0)
#define IPKBMMPHPGL_JALOJEDNDHP_OFFSET UNITYSDK_OFFSET(0x1E527E00)
#define IPKBMMPHPGL_DDMGAAHEBMI_OFFSET UNITYSDK_OFFSET(0x1E528260)

namespace offsets {
struct IPKBMMPHPGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43455u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5284D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E50A150u;
    static constexpr ::std::uintptr_t kRva_HKNFMBPILHL = 0x1E5277E0u;
    static constexpr ::std::uintptr_t kRva_JALOJEDNDHP = 0x1E527E00u;
    static constexpr ::std::uintptr_t kRva_DDMGAAHEBMI = 0x1E528260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPKBMMPHPGL_TypeDefinitionIndex = 43455u;
#pragma pack(push, 1)
class IPKBMMPHPGL : public ::Il2CppObject {
public:
    using u_u_c = ::IPKBMMPHPGL__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5284D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPKBMMPHPGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPKBMMPHPGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::POIONNNNCMJ* (*)(void*, ::KKGMHJNMOID*, ::FIBKHDABPHD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E50A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::POIONNNNCMJ* BPLPBPMEODA(::KKGMHJNMOID* a1, ::FIBKHDABPHD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPKBMMPHPGL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::POIONNNNCMJ* (*)(void*, ::KKGMHJNMOID*, ::FIBKHDABPHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPKBMMPHPGL_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKNFMBPILHL = ::JEBPFBNCALB* (*)(void*, ::RPG::Client::MechCraft::MechCraftConstraintConditionStatType, ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HKNFMBPILHL { static constexpr ::std::uintptr_t rva = 0x1E5277E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKNFMBPILHL"; using Fn = Fn_HKNFMBPILHL; };
    ::JEBPFBNCALB* HKNFMBPILHL(::RPG::Client::MechCraft::MechCraftConstraintConditionStatType a1, ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPKBMMPHPGL_HKNFMBPILHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEBPFBNCALB* (*)(void*, ::RPG::Client::MechCraft::MechCraftConstraintConditionStatType, ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPKBMMPHPGL_HKNFMBPILHL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JALOJEDNDHP = ::JEBPFBNCALB* (*)(void*, ::RPG::Client::MechCraft::MechCraftConstraintConditionStatType, ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType, ::Il2CppObject*, ::FIBKHDABPHD*, const ::MethodInfo*);
    struct Hook_JALOJEDNDHP { static constexpr ::std::uintptr_t rva = 0x1E527E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JALOJEDNDHP"; using Fn = Fn_JALOJEDNDHP; };
    ::JEBPFBNCALB* JALOJEDNDHP(::RPG::Client::MechCraft::MechCraftConstraintConditionStatType a1, ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType a2, ::Il2CppObject* a3, ::FIBKHDABPHD* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPKBMMPHPGL_JALOJEDNDHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEBPFBNCALB* (*)(void*, ::RPG::Client::MechCraft::MechCraftConstraintConditionStatType, ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType, ::Il2CppObject*, ::FIBKHDABPHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPKBMMPHPGL_JALOJEDNDHP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DDMGAAHEBMI = ::JEBPFBNCALB* (*)(void*, ::RPG::Client::MechCraft::MechCraftConstraintConditionStatType, ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DDMGAAHEBMI { static constexpr ::std::uintptr_t rva = 0x1E528260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDMGAAHEBMI"; using Fn = Fn_DDMGAAHEBMI; };
    ::JEBPFBNCALB* DDMGAAHEBMI(::RPG::Client::MechCraft::MechCraftConstraintConditionStatType a1, ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPKBMMPHPGL_DDMGAAHEBMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEBPFBNCALB* (*)(void*, ::RPG::Client::MechCraft::MechCraftConstraintConditionStatType, ::RPG::Client::MechCraft::MechCraftConstraintConditionPredicateType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPKBMMPHPGL_DDMGAAHEBMI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPKBMMPHPGL) == 0x10, "IPKBMMPHPGL size mismatch");
UNITYSDK_DIAG_POP
