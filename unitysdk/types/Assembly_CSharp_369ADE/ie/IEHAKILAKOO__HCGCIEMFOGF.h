#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IEHAKILAKOO_HCGCIEMFOGF_CTOR_OFFSET UNITYSDK_OFFSET(0x179EDB60)
#define IEHAKILAKOO_HCGCIEMFOGF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x179EDB70)

namespace offsets {
struct IEHAKILAKOO__HCGCIEMFOGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86573u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCMAEHONEIM = 0x10u;
    static constexpr ::std::size_t kField_FPAEBLKDDHI = 0x18u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179EDB60u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x179EDB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEHAKILAKOO__HCGCIEMFOGF_TypeDefinitionIndex = 86573u;
#pragma pack(push, 1)
class IEHAKILAKOO__HCGCIEMFOGF : public ::Il2CppObject {
public:
    ::AHIKPCAPPHG__MPLNGLHHAOD* FCMAEHONEIM; // 0x10
    ::NCPAMCNCDEK__HLAFDJJLPBA* FPAEBLKDDHI; // 0x18
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABOFEACHGAL*, ::NCPAMCNCDEK__HLAFDJJLPBA*, ::AHIKPCAPPHG__MPLNGLHHAOD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179EDB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABOFEACHGAL* a1, ::NCPAMCNCDEK__HLAFDJJLPBA* a2, ::AHIKPCAPPHG__MPLNGLHHAOD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEHAKILAKOO_HCGCIEMFOGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFEACHGAL*, ::NCPAMCNCDEK__HLAFDJJLPBA*, ::AHIKPCAPPHG__MPLNGLHHAOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEHAKILAKOO_HCGCIEMFOGF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HCHNHBEKKDI* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x179EDB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::HCHNHBEKKDI* BPLPBPMEODA(::Il2CppObject* a1, ::Il2CppObject* a2, ::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEHAKILAKOO_HCGCIEMFOGF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HCHNHBEKKDI* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::DiceyDungeon::DiceyDungeonInventoryTabType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEHAKILAKOO_HCGCIEMFOGF_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEHAKILAKOO__HCGCIEMFOGF) == 0x28, "IEHAKILAKOO__HCGCIEMFOGF size mismatch");
static_assert(offsetof(IEHAKILAKOO__HCGCIEMFOGF, FCMAEHONEIM) == 0x10, "IEHAKILAKOO__HCGCIEMFOGF.FCMAEHONEIM offset mismatch");
static_assert(offsetof(IEHAKILAKOO__HCGCIEMFOGF, FPAEBLKDDHI) == 0x18, "IEHAKILAKOO__HCGCIEMFOGF.FPAEBLKDDHI offset mismatch");
static_assert(offsetof(IEHAKILAKOO__HCGCIEMFOGF, MPFFGNPIDOA) == 0x20, "IEHAKILAKOO__HCGCIEMFOGF.MPFFGNPIDOA offset mismatch");
UNITYSDK_DIAG_POP
